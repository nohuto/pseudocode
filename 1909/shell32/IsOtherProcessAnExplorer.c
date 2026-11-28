/*
 * XREFs of IsOtherProcessAnExplorer @ 0x1801F6968
 * Callers:
 *     ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z @ 0x180379410 (-v_AllowVerb@CTaskbandPin@@MEAAHI@Z.c)
 * Callees:
 *     ?IsShellExecutablePath@@YA_NPEBG@Z @ 0x1800422C4 (-IsShellExecutablePath@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall IsOtherProcessAnExplorer(void *a1)
{
  unsigned int v1; // ebx
  DWORD dwSize[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR ExeName[264]; // [rsp+30h] [rbp-228h] BYREF

  dwSize[0] = 260;
  v1 = 0;
  if ( QueryFullProcessImageNameW(a1, 0, ExeName, dwSize) )
    return IsShellExecutablePath(ExeName) != 0;
  return v1;
}
