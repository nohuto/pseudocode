/*
 * XREFs of ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x18030A200
 * Callers:
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x18030BFF0 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 * Callees:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800D7520 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     SetDefaultShellPath @ 0x1800FD330 (SetDefaultShellPath.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1801005D0 (-Release@CShellUrl@@UEAAKXZ.c)
 */

void __fastcall CShellUrl::AsyncParse(CShellUrl *this, struct CAsyncParseInitData *a2)
{
  UINT v4; // eax
  unsigned int v5; // edx

  SetDefaultShellPath((__int64)this);
  *((_DWORD *)this + 24) = CShellUrl::ParseFromOutsideSource(this, *((char **)a2 + 1), *((_DWORD *)a2 + 6));
  v4 = RegisterWindowMessageA("AC_ParseComplete");
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( !PostMessageW(*(HWND *)a2, v4, (WPARAM)this, 0LL) )
      CShellUrl::Release(this, v5);
  }
}
