/*
 * XREFs of sub_140012340 @ 0x140012340
 * Callers:
 *     sub_14000160C @ 0x14000160C (sub_14000160C.c)
 *     sub_14000A1D0 @ 0x14000A1D0 (sub_14000A1D0.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_14001A350 @ 0x14001A350 (sub_14001A350.c)
 *     sub_140064150 @ 0x140064150 (sub_140064150.c)
 *     sub_140073998 @ 0x140073998 (sub_140073998.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140012340(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  LSTATUS v6; // ecx
  __int64 result; // rax
  DWORD Type; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+34h] [rbp-24h]
  BYTE Data[4]; // [rsp+38h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-18h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+20h] BYREF

  hKey = 0LL;
  Type = 0;
  *(_DWORD *)Data = 0;
  cbData = 4;
  if ( !*(_QWORD *)(a1 + 80) )
  {
    v6 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
           0,
           0x20019u,
           &hKey);
    v9 = v6;
    if ( v6 )
      goto LABEL_9;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 80), (signed __int64)hKey, 0LL) )
      RegCloseKey(hKey);
  }
  v6 = RegQueryValueExW(*(HKEY *)(a1 + 80), a2, 0LL, &Type, Data, &cbData);
  v9 = v6;
  if ( !v6 && (cbData != 4 || Type != 4) )
  {
    v6 = 87;
    v9 = 87;
  }
LABEL_9:
  result = *(unsigned int *)Data;
  if ( v6 )
    return a3;
  return result;
}
