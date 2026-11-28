/*
 * XREFs of sub_180100C28 @ 0x180100C28
 * Callers:
 *     sub_180002EB4 @ 0x180002EB4 (sub_180002EB4.c)
 *     sub_180100B04 @ 0x180100B04 (sub_180100B04.c)
 *     sub_18022AB6C @ 0x18022AB6C (sub_18022AB6C.c)
 * Callees:
 *     sub_180100C8C @ 0x180100C8C (sub_180100C8C.c)
 */

__int64 __fastcall sub_180100C28(__int64 a1, WCHAR *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (int)sub_180100C8C(a1, 0LL, a2, 260LL) >= 0 )
  {
    StrTrimW(a2, &word_1805F68C8);
    PathUnquoteSpacesW(a2);
    return 1;
  }
  return v3;
}
