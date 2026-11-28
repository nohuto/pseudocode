/*
 * XREFs of sub_14006D96C @ 0x14006D96C
 * Callers:
 *     sub_140010850 @ 0x140010850 (sub_140010850.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14006D96C(__int64 a1)
{
  unsigned __int32 v1; // ebx
  BYTE Data[8]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int32 v4; // [rsp+38h] [rbp-10h]
  HKEY hKey; // [rsp+60h] [rbp+18h] BYREF

  *(_DWORD *)Data = 0;
  hKey = 0LL;
  v1 = RegOpenKeyExW(
         *(HKEY *)(a1 + 224),
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20006u,
         &hKey);
  v4 = v1;
  if ( !v1 )
  {
    v1 = RegSetValueExW(hKey, L"FirstLogon", 0, 4u, Data, 4u);
    v4 = v1;
    if ( v1 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x42u, (__int64)&unk_14008B1C8, v1);
      }
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v1;
}
