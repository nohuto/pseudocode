/*
 * XREFs of ?IsSkyDriveAvailable@@YA_NXZ @ 0x180337A98
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18033BCFC (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsSkyDriveAvailable()
{
  bool v0; // bl
  HKEY__ *obj; // rcx
  unsigned int cbValue; // [rsp+50h] [rbp+8h] BYREF
  unsigned int dwValue; // [rsp+58h] [rbp+10h] BYREF
  CAutoHandle<HKEY__ *> hkey; // [rsp+60h] [rbp+18h]

  v0 = 0;
  hkey._obj = 0LL;
  if ( (int)SHRegGetCLSIDKey(&CLSID_SkyDriveRegFolder, L"ShellFolder", 1LL) >= 0 )
  {
    cbValue = 4;
    if ( SHQueryValueExW(hkey._obj, L"Attributes", 0LL, 0LL, &dwValue, &cbValue) >= 0 )
      v0 = (dwValue & 0x100000) == 0;
  }
  obj = hkey._obj;
  hkey._obj = 0LL;
  if ( obj )
    RegCloseKey(obj);
  return v0;
}
