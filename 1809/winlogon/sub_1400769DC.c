/*
 * XREFs of sub_1400769DC @ 0x1400769DC
 * Callers:
 *     sub_140028E2C @ 0x140028E2C (sub_140028E2C.c)
 * Callees:
 *     sub_140009BF0 @ 0x140009BF0 (sub_140009BF0.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     sub_140076CB0 @ 0x140076CB0 (sub_140076CB0.c)
 */

BYTE *sub_1400769DC()
{
  BYTE *v0; // rbx
  LSTATUS v1; // edi
  BYTE *v2; // rax
  DWORD cbData; // [rsp+60h] [rbp+8h] BYREF
  DWORD Type; // [rsp+68h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  v0 = 0LL;
  hKey = 0LL;
  Type = 0;
  cbData = 0;
  v1 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20019u,
         &hKey);
  if ( !v1 )
  {
    v1 = RegQueryValueExW(hKey, L"mpnotify", 0LL, &Type, 0LL, &cbData);
    if ( !v1 )
    {
      v0 = (BYTE *)sub_140009BF0(cbData);
      if ( v0 )
      {
        v1 = RegQueryValueExW(hKey, L"mpnotify", 0LL, &Type, v0, &cbData);
        if ( !v1 && (Type != 1 || cbData < 2 || *(_WORD *)&v0[2 * ((unsigned __int64)cbData >> 1) - 2]) )
          v1 = 2;
      }
    }
  }
  if ( v1 )
  {
    if ( v0 )
      sub_140038BF0(v0);
    v2 = (BYTE *)sub_140009BF0(0x1AuLL);
    v0 = v2;
    if ( v2 )
      sub_140076CB0(v2, 13LL, L"mpnotify.exe");
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v0;
}
