/*
 * XREFs of ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z @ 0x180126C14
 * Callers:
 *     _GetActivationError @ 0x1801279EC (_GetActivationError.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsAppLockerErrorAndCustomSupportStringSuccessfullyRead(int a1)
{
  bool v1; // bl
  DWORD cbData; // [rsp+40h] [rbp+8h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  cbData = 4168;
  if ( a1 == -2147023636
    && !RegCreateKeyW(HKEY_LOCAL_MACHINE, L"Software\\Policies\\Microsoft\\Windows\\Explorer", &phkResult) )
  {
    v1 = RegQueryValueExW(phkResult, L"AdminInfoUrl", 0LL, 0LL, &byte_18059D2C0, &cbData) == 0;
    RegCloseKey(phkResult);
  }
  return v1;
}
