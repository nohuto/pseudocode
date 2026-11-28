/*
 * XREFs of sub_140011A60 @ 0x140011A60
 * Callers:
 *     sub_14000160C @ 0x14000160C (sub_14000160C.c)
 *     sub_140007E98 @ 0x140007E98 (sub_140007E98.c)
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_140010850 @ 0x140010850 (sub_140010850.c)
 *     sub_1400114AC @ 0x1400114AC (sub_1400114AC.c)
 *     sub_1400115D0 @ 0x1400115D0 (sub_1400115D0.c)
 *     sub_140011980 @ 0x140011980 (sub_140011980.c)
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     sub_140022830 @ 0x140022830 (sub_140022830.c)
 *     sub_14002FC20 @ 0x14002FC20 (sub_14002FC20.c)
 *     sub_140031FD4 @ 0x140031FD4 (sub_140031FD4.c)
 *     sub_14005D5E8 @ 0x14005D5E8 (sub_14005D5E8.c)
 *     sub_140062760 @ 0x140062760 (sub_140062760.c)
 *     sub_140064E7C @ 0x140064E7C (sub_140064E7C.c)
 *     sub_140064F70 @ 0x140064F70 (sub_140064F70.c)
 *     sub_140072444 @ 0x140072444 (sub_140072444.c)
 *     sub_140072CB4 @ 0x140072CB4 (sub_140072CB4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140011A60(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4, LPBYTE lpData)
{
  unsigned __int32 v7; // edi
  LPBYTE v8; // rsi
  DWORD Type; // [rsp+34h] [rbp-24h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+64h] [rbp+Ch]
  int v14; // [rsp+78h] [rbp+20h]

  v14 = a4;
  v13 = HIDWORD(a1);
  hKey = 0LL;
  Type = 0;
  cbData = 4;
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 0x20019u, &hKey);
  v8 = lpData;
  if ( !v7 )
  {
    v7 = RegQueryValueExW(hKey, a3, 0LL, &Type, lpData, &cbData);
    if ( !v7 && Type != 4 )
      v7 = 2;
  }
  if ( v7 )
    *(_DWORD *)v8 = a4;
  if ( hKey )
    RegCloseKey(hKey);
  return v7;
}
