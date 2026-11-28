/*
 * XREFs of sub_1400118A0 @ 0x1400118A0
 * Callers:
 *     sub_140010850 @ 0x140010850 (sub_140010850.c)
 *     sub_1400113D0 @ 0x1400113D0 (sub_1400113D0.c)
 *     sub_140011500 @ 0x140011500 (sub_140011500.c)
 *     sub_140011B40 @ 0x140011B40 (sub_140011B40.c)
 *     sub_140012260 @ 0x140012260 (sub_140012260.c)
 *     sub_140030930 @ 0x140030930 (sub_140030930.c)
 *     sub_140053DD4 @ 0x140053DD4 (sub_140053DD4.c)
 *     sub_14006BA18 @ 0x14006BA18 (sub_14006BA18.c)
 *     sub_14006CF40 @ 0x14006CF40 (sub_14006CF40.c)
 *     sub_14006D308 @ 0x14006D308 (sub_14006D308.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1400118A0(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4, BYTE *lpData)
{
  unsigned __int32 v7; // edi
  DWORD cbData; // [rsp+34h] [rbp-24h] BYREF
  DWORD Type; // [rsp+38h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-18h] BYREF

  hKey = 0LL;
  Type = 0;
  cbData = 4;
  v7 = RegOpenKeyExW(*(HKEY *)(a1 + 224), a2, 0, 0x20019u, &hKey);
  if ( !v7 )
  {
    v7 = RegQueryValueExW(hKey, a3, 0LL, &Type, lpData, &cbData);
    if ( !v7 && Type != 4 )
      v7 = 2;
  }
  if ( v7 )
    *(_DWORD *)lpData = a4;
  if ( hKey )
    RegCloseKey(hKey);
  return v7;
}
