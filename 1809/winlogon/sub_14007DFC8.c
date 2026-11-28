/*
 * XREFs of sub_14007DFC8 @ 0x14007DFC8
 * Callers:
 *     sub_14007E100 @ 0x14007E100 (sub_14007E100.c)
 *     sub_14007E2B4 @ 0x14007E2B4 (sub_14007E2B4.c)
 * Callees:
 *     sub_14007DDD8 @ 0x14007DDD8 (sub_14007DDD8.c)
 *     sub_14007E244 @ 0x14007E244 (sub_14007E244.c)
 *     sub_140080E0C @ 0x140080E0C (sub_140080E0C.c)
 */

__int64 __fastcall sub_14007DFC8(LPCWSTR lpValueName, LPBYTE lpData, DWORD a3, DWORD *a4)
{
  unsigned __int32 v8; // edi
  DWORD v9; // ebx
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF
  DWORD Type; // [rsp+70h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+80h] [rbp+18h] BYREF

  if ( !lpValueName )
    sub_140080E0C();
  cbData = 2 * a3;
  v8 = sub_14007E244(0x20019u, &hKey);
  if ( !v8 )
  {
    v8 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    if ( !v8 )
    {
      v9 = cbData >> 1;
      if ( Type != 1 )
        sub_140080E0C();
      if ( !v9 || v9 > a3 )
        sub_140080E0C();
      if ( *(_WORD *)&lpData[2 * v9 - 2] )
        sub_140080E0C();
      if ( a4 )
        *a4 = v9;
    }
    sub_14007DDD8(hKey);
  }
  return v8;
}
