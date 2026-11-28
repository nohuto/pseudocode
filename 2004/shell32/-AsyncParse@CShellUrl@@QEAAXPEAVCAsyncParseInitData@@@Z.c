/*
 * XREFs of ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x18033C9D4
 * Callers:
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x18033E830 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 * Callees:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800E13E0 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x180103190 (-Release@CShellUrl@@UEAAKXZ.c)
 *     SetDefaultShellPath @ 0x180109410 (SetDefaultShellPath.c)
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
