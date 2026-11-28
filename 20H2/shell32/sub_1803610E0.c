/*
 * XREFs of sub_1803610E0 @ 0x1803610E0
 * Callers:
 *     sub_18035FA30 @ 0x18035FA30 (sub_18035FA30.c)
 *     sub_1803660A0 @ 0x1803660A0 (sub_1803660A0.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 */

WCHAR *__fastcall sub_1803610E0(__int64 a1)
{
  WCHAR *v1; // rbx

  v1 = (WCHAR *)(a1 + 564);
  if ( !*(_WORD *)(a1 + 564) )
    SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(a1 + 24), v1, 0x104u, 2);
  return v1;
}
