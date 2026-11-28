/*
 * XREFs of ?IsSkyDriveAvailable@@YA_NXZ @ 0x1802AF374
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x1802B34B4 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
bool IsSkyDriveAvailable(void)
{
  bool v0; // bl
  HKEY v1; // rcx
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  int pvData; // [rsp+58h] [rbp+10h] BYREF
  HKEY hkey; // [rsp+60h] [rbp+18h]

  v0 = 0;
  hkey = 0LL;
  if ( (int)SHRegGetCLSIDKey(&unk_1804C1670, L"ShellFolder", 1LL) >= 0 )
  {
    pcbData = 4;
    if ( SHQueryValueExW(hkey, L"Attributes", 0LL, 0LL, &pvData, &pcbData) >= 0 )
      v0 = (pvData & 0x100000) == 0;
  }
  v1 = hkey;
  hkey = 0LL;
  if ( v1 )
    RegCloseKey(v1);
  return v0;
}
