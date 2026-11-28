/*
 * XREFs of sub_1800044BC @ 0x1800044BC
 * Callers:
 *     sub_1800042DC @ 0x1800042DC (sub_1800042DC.c)
 * Callees:
 *     sub_1800562F0 @ 0x1800562F0 (sub_1800562F0.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 */

__int64 __fastcall sub_1800044BC(HKEY a1, const WCHAR *a2, int a3, _WORD *a4, int a5)
{
  int v7; // ebx
  HKEY hKey; // [rsp+58h] [rbp+20h]

  *a4 = 0;
  v7 = sub_1800562F0(a1, a2);
  if ( v7 >= 0 )
  {
    v7 = sub_1800B0A1C((_DWORD)hKey, 0, a3, 2, (__int64)a4, a5);
    RegCloseKey(hKey);
  }
  return (unsigned int)v7;
}
