/*
 * XREFs of sub_1800438F4 @ 0x1800438F4
 * Callers:
 *     sub_180043870 @ 0x180043870 (sub_180043870.c)
 *     sub_1804ED17C @ 0x1804ED17C (sub_1804ED17C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800438F4(__int64 a1, HKEY a2, int a3)
{
  HKEY *phkResult; // rsi
  HKEY v5; // rcx
  signed int v6; // ebx
  REGSAM v9; // r9d
  LSTATUS v10; // eax

  phkResult = (HKEY *)(a1 + 1208);
  v5 = *(HKEY *)(a1 + 1208);
  v6 = 0;
  if ( v5 )
  {
    RegCloseKey(v5);
    *(_DWORD *)(a1 + 1216) = 0;
    *phkResult = 0LL;
  }
  if ( a2 )
  {
    *(_DWORD *)(a1 + 1216) = a3;
    v9 = 131097;
    if ( a3 )
      v9 = 131103;
    v10 = RegOpenKeyExW(a2, 0LL, 0, v9, phkResult);
    v6 = v10;
    if ( v10 > 0 )
      v6 = (unsigned __int16)v10 | 0x80070000;
    if ( v6 >= 0 )
      *(_DWORD *)(a1 + 1220) = 1;
  }
  return (unsigned int)v6;
}
