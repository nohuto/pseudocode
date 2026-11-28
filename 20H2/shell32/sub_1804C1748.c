/*
 * XREFs of sub_1804C1748 @ 0x1804C1748
 * Callers:
 *     sub_1804C17F0 @ 0x1804C17F0 (sub_1804C17F0.c)
 * Callees:
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 */

LSTATUS __fastcall sub_1804C1748(_WORD *a1, unsigned int *a2, char a3)
{
  bool v4; // zf
  const WCHAR *v6; // r8
  LSTATUS result; // eax
  __int64 v8; // rcx

  v4 = (a3 & 2) == 0;
  v6 = L"Edit";
  if ( v4 )
    v6 = L"Display";
  result = sub_1800B0A1C(HKEY_CURRENT_USER, L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme", v6, 2u, a1, *a2);
  if ( result >= 0 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a1[v8] );
    *a2 = v8;
  }
  return result;
}
