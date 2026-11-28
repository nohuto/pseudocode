/*
 * XREFs of sub_180403150 @ 0x180403150
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804051DC @ 0x1804051DC (sub_1804051DC.c)
 */

__int64 __fastcall sub_180403150(__int64 a1, const WCHAR *a2)
{
  int v4; // r8d

  v4 = sub_1804051DC();
  if ( v4 >= 0 )
    return CompareStringOrdinal(*(LPCWCH *)(a1 + 56), -1, a2, -1, 1) != 2;
  return (unsigned int)v4;
}
