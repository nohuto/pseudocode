/*
 * XREFs of DAD_DragLeave @ 0x1802552F0
 * Callers:
 *     ?post_pgo_initialization@@YAHXZ_0 @ 0x18026A720 (-post_pgo_initialization@@YAHXZ_0.c)
 *     sub_18026A770 @ 0x18026A770 (sub_18026A770.c)
 *     sub_1805663A0 @ 0x1805663A0 (sub_1805663A0.c)
 *     sub_1805665A0 @ 0x1805665A0 (sub_1805665A0.c)
 * Callees:
 *     sub_180250D90 @ 0x180250D90 (sub_180250D90.c)
 */

BOOL __stdcall DAD_DragLeave()
{
  BOOL v0; // ebx

  v0 = 0;
  if ( qword_1806D6918 )
    return (int)sub_180250D90((__int64)qword_1806D6918 + 8) >= 0;
  return v0;
}
