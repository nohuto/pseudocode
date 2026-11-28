/*
 * XREFs of ShellConstructMessageStringW @ 0x180474C04
 * Callers:
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803B758C (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 *     ?_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z @ 0x18040B6FC (-_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z.c)
 * Callees:
 *     ConstructMessageStringW @ 0x180474AD4 (ConstructMessageStringW.c)
 */

wchar_t *ShellConstructMessageStringW(HINSTANCE__ *hInst, const wchar_t *pszMsg, ...)
{
  char *ArgList; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, pszMsg);
  va_copy(ArgList, va);
  return ConstructMessageStringW(hInst, pszMsg, &ArgList);
}
