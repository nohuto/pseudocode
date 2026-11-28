/*
 * XREFs of sub_140070114 @ 0x140070114
 * Callers:
 *     sub_140038900 @ 0x140038900 (sub_140038900.c)
 * Callees:
 *     sub_14005E53C @ 0x14005E53C (sub_14005E53C.c)
 *     sub_14005F488 @ 0x14005F488 (sub_14005F488.c)
 *     sub_14005FB3C @ 0x14005FB3C (sub_14005FB3C.c)
 *     sub_1400648A8 @ 0x1400648A8 (sub_1400648A8.c)
 *     sub_140064AD0 @ 0x140064AD0 (sub_140064AD0.c)
 *     sub_140070304 @ 0x140070304 (sub_140070304.c)
 *     sub_140072BA4 @ 0x140072BA4 (sub_140072BA4.c)
 */

void __fastcall sub_140070114(char a1)
{
  signed int v1; // eax
  __int64 retaddr; // [rsp+48h] [rbp+8h]
  char v3; // [rsp+50h] [rbp+10h] BYREF
  int pvData; // [rsp+58h] [rbp+18h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+20h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp+28h] BYREF

  v3 = a1;
  lpSubKey = 0LL;
  sub_140064AD0((void **)&lpSubKey, 0LL);
  v1 = sub_14005FB3C(
         (__int64)L"OOBECompletedForOOBEHealth",
         (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\OOBECompletedForOOBEHealth",
         &lpSubKey);
  if ( v1 >= 0 )
  {
    pvData = 0;
    pcbData = 4;
    RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, L"AnyoneReadOOBECompleted", 0x20000010u, 0LL, &pvData, &pcbData);
    if ( !pvData )
    {
      v3 = 1;
      sub_14005E53C(&byte_1400AA7C0, byte_1400AA7D9, &v3);
      sub_14005F488((__int64)&byte_1400AA7C0);
      sub_140070304();
      sub_140072BA4();
    }
  }
  else
  {
    sub_1400648A8(retaddr, 1196, (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v1);
  }
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
}
