/*
 * XREFs of sub_1400605B4 @ 0x1400605B4
 * Callers:
 *     sub_14005E3C8 @ 0x14005E3C8 (sub_14005E3C8.c)
 *     sub_14005E53C @ 0x14005E53C (sub_14005E53C.c)
 *     sub_14005F488 @ 0x14005F488 (sub_14005F488.c)
 * Callees:
 *     sub_14005FB3C @ 0x14005FB3C (sub_14005FB3C.c)
 *     sub_1400648A8 @ 0x1400648A8 (sub_1400648A8.c)
 *     sub_140064AD0 @ 0x140064AD0 (sub_140064AD0.c)
 */

void __fastcall sub_1400605B4(__int64 a1, _DWORD *a2, int a3, _BYTE *a4, LPCWSTR lpSubKey, LPCWSTR lpValue)
{
  WCHAR *v6; // rax
  int v9; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 pcbData; // [rsp+50h] [rbp+8h] BYREF

  pcbData = a1;
  v6 = (WCHAR *)lpSubKey;
  lpSubKey = 0LL;
  *a4 = 0;
  *(_BYTE *)v6 = 1;
  sub_140064AD0(&lpSubKey, 0LL);
  v9 = sub_14005FB3C(
         (__int64)L"OOBEHealth",
         (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
         &lpSubKey);
  if ( v9 >= 0 )
  {
    LODWORD(pcbData) = a3 + 4;
    if ( RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 8u, 0LL, a2, (LPDWORD)&pcbData)
      || (unsigned int)pcbData <= 4
      || *(_BYTE *)a2 != 12 )
    {
      *a2 = 0;
      *(_BYTE *)a2 = 12;
    }
  }
  else
  {
    sub_1400648A8(retaddr, 1008LL, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", (unsigned int)v9);
  }
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
}
