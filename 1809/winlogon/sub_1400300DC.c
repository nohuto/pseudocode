/*
 * XREFs of sub_1400300DC @ 0x1400300DC
 * Callers:
 *     sub_14000976C @ 0x14000976C (sub_14000976C.c)
 *     sub_140010FA0 @ 0x140010FA0 (sub_140010FA0.c)
 * Callees:
 *     <none>
 */

__int64 sub_1400300DC()
{
  unsigned int v0; // ebx
  DWORD cbData; // [rsp+40h] [rbp+8h] BYREF
  unsigned int Data; // [rsp+48h] [rbp+10h] BYREF
  DWORD Type; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  v0 = 30000;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI",
          0,
          0x20019u,
          &hKey) )
  {
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"IdleTimeout", 0LL, &Type, (LPBYTE)&Data, &cbData) )
      v0 = Data;
    RegCloseKey(hKey);
  }
  return v0;
}
