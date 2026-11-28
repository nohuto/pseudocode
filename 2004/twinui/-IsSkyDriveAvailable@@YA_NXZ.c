/*
 * XREFs of ?IsSkyDriveAvailable@@YA_NXZ @ 0x1803065E4
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18030B3A4 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

bool IsSkyDriveAvailable(void)
{
  bool v0; // bl
  HKEY v1; // rcx
  DWORD pcbData; // [rsp+40h] [rbp+8h] BYREF
  int pvData; // [rsp+48h] [rbp+10h] BYREF
  HKEY hkey; // [rsp+50h] [rbp+18h]

  hkey = 0LL;
  v0 = 0;
  if ( (int)SHRegGetCLSIDKey(&unk_1804FF2A8, L"ShellFolder", 1LL) >= 0 )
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
