/*
 * XREFs of sub_18047CBC4 @ 0x18047CBC4
 * Callers:
 *     sub_18047D480 @ 0x18047D480 (sub_18047D480.c)
 *     sub_18047D5FC @ 0x18047D5FC (sub_18047D5FC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047CBC4(__int64 a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  const WCHAR *v4; // rdx

  v3 = 0;
  v4 = *(const WCHAR **)(a1 + 64);
  if ( !v4 || StrCmpIW(a2, v4) )
    return 1;
  return v3;
}
