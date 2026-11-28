/*
 * XREFs of ??0CShellUrl@@QAE@XZ @ 0x698E4493
 * Callers:
 *     ?_Init@CACLIShellFolder@@AAEJXZ @ 0x698E4436 (-_Init@CACLIShellFolder@@AAEJXZ.c)
 *     ?StartAsyncPathParse@CShellUrl@@UAGJPAUHWND__@@PBGKPAUICancelMethodCalls@@@Z @ 0x69B454F0 (-StartAsyncPathParse@CShellUrl@@UAGJPAUHWND__@@PBGKPAUICancelMethodCalls@@@Z.c)
 *     _CShellUrl_CreateInstance@12 @ 0x69B470C0 (_CShellUrl_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CShellUrl *__thiscall CShellUrl::CShellUrl(CShellUrl *this)
{
  CShellUrl *result; // eax

  *(_DWORD *)this = &CShellUrl::`vftable';
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 16) = 0;
  result = this;
  *((_DWORD *)this + 1) = 1;
  return result;
}
