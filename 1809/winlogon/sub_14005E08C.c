/*
 * XREFs of sub_14005E08C @ 0x14005E08C
 * Callers:
 *     sub_140031500 @ 0x140031500 (sub_140031500.c)
 * Callees:
 *     sub_14005E3C8 @ 0x14005E3C8 (sub_14005E3C8.c)
 *     sub_14005E53C @ 0x14005E53C (sub_14005E53C.c)
 *     sub_14005F488 @ 0x14005F488 (sub_14005F488.c)
 *     sub_14005FB3C @ 0x14005FB3C (sub_14005FB3C.c)
 *     sub_1400648A8 @ 0x1400648A8 (sub_1400648A8.c)
 *     sub_140064AD0 @ 0x140064AD0 (sub_140064AD0.c)
 */

void __fastcall sub_14005E08C(int a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v5; // [rsp+40h] [rbp-10h] BYREF
  LPCWSTR lpSubKey; // [rsp+48h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]
  int v8; // [rsp+68h] [rbp+18h] BYREF
  int pvData; // [rsp+70h] [rbp+20h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+28h] BYREF

  lpSubKey = 0LL;
  sub_140064AD0(&lpSubKey, 0LL);
  v2 = sub_14005FB3C(
         L"OOBECompletedForOOBEHealth",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\OOBECompletedForOOBEHealth",
         &lpSubKey);
  if ( v2 >= 0 )
  {
    pvData = 0;
    pcbData = 4;
    RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, L"AnyoneReadOOBECompleted", 0x20000010u, 0LL, &pvData, &pcbData);
    if ( !pvData )
    {
      v5 = a1;
      LOBYTE(v8) = a1 < 0;
      sub_14005E53C(&byte_1400AA6F0);
      v8 = dword_1400AA750 + 1;
      sub_14005E3C8(v3, &dword_1400AA750, &v8);
      if ( a1 < 0 )
        sub_14005E3C8(v4, &unk_1400AA74C, &v5);
      sub_14005F488(&byte_1400AA6F0);
    }
  }
  else
  {
    sub_1400648A8(retaddr, 1196LL, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", (unsigned int)v2);
  }
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
}
