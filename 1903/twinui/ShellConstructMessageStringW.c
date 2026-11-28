/*
 * XREFs of ShellConstructMessageStringW @ 0x18041618C
 * Callers:
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18038C6C4 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 *     ?_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z @ 0x1803E38E4 (-_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z.c)
 * Callees:
 *     ConstructMessageStringW @ 0x18041602C (ConstructMessageStringW.c)
 */

wchar_t *ShellConstructMessageStringW(HINSTANCE__ *hInst, const wchar_t *pszMsg, ...)
{
  char *ArgList; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, pszMsg);
  va_copy(ArgList, va);
  return ConstructMessageStringW(hInst, pszMsg, &ArgList);
}
