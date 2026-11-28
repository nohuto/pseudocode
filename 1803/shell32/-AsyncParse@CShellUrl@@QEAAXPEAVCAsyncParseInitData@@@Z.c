/*
 * XREFs of ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x1802A7A74
 * Callers:
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x1802A9570 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 * Callees:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800ADC00 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1800ADEB0 (-Release@CShellUrl@@UEAAKXZ.c)
 *     SetDefaultShellPath @ 0x1800CB450 (SetDefaultShellPath.c)
 */

void __fastcall CShellUrl::AsyncParse(CShellUrl *this, struct CAsyncParseInitData *a2)
{
  UINT v4; // eax

  SetDefaultShellPath(this);
  *((_DWORD *)this + 24) = CShellUrl::ParseFromOutsideSource(this, *((char **)a2 + 1), *((_DWORD *)a2 + 6));
  v4 = RegisterWindowMessageA("AC_ParseComplete");
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( !PostMessageW(*(HWND *)a2, v4, (WPARAM)this, 0LL) )
      CShellUrl::Release(this);
  }
}
