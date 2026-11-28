/*
 * XREFs of IsNamedWindow @ 0x1804277C0
 * Callers:
 *     ?s_EnumWindowsBringToForeground@CUdfFormatter@@CAHPEAUHWND__@@_J@Z @ 0x180427650 (-s_EnumWindowsBringToForeground@CUdfFormatter@@CAHPEAUHWND__@@_J@Z.c)
 *     ?FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x1804ADCC0 (-FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z.c)
 *     _lambda_746b23bd0c4888c8726ea16c707fdfad_::operator() @ 0x18050ED58 (_lambda_746b23bd0c4888c8726ea16c707fdfad_--operator().c)
 *     ?UpdatePersonalizationWindowsProc@@YAHPEAUHWND__@@_J@Z @ 0x18056AA10 (-UpdatePersonalizationWindowsProc@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall IsNamedWindow(HWND a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  WCHAR ClassName[64]; // [rsp+20h] [rbp-98h] BYREF

  v3 = 0;
  if ( GetClassNameW(a1, ClassName, 64) )
    LOBYTE(v3) = StrCmpICW(ClassName, a2) == 0;
  return v3;
}
