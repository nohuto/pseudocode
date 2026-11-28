/*
 * XREFs of sub_18008B370 @ 0x18008B370
 * Callers:
 *     sub_18001EFF8 @ 0x18001EFF8 (sub_18001EFF8.c)
 *     sub_18008B1CC @ 0x18008B1CC (sub_18008B1CC.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     sub_180104514 @ 0x180104514 (sub_180104514.c)
 *     sub_180108A24 @ 0x180108A24 (sub_180108A24.c)
 *     SHELL32_258 @ 0x18010BE00 (SHELL32_258.c)
 *     sub_18010D4E0 @ 0x18010D4E0 (sub_18010D4E0.c)
 *     sub_1802ABD58 @ 0x1802ABD58 (sub_1802ABD58.c)
 *     sub_18030E580 @ 0x18030E580 (sub_18030E580.c)
 *     sub_18033FEF0 @ 0x18033FEF0 (sub_18033FEF0.c)
 *     sub_1803D734C @ 0x1803D734C (sub_1803D734C.c)
 *     sub_1804177B0 @ 0x1804177B0 (sub_1804177B0.c)
 *     sub_1804A1884 @ 0x1804A1884 (sub_1804A1884.c)
 *     sub_1804F32EC @ 0x1804F32EC (sub_1804F32EC.c)
 *     sub_1804F33DC @ 0x1804F33DC (sub_1804F33DC.c)
 *     sub_180538844 @ 0x180538844 (sub_180538844.c)
 *     sub_18055A69C @ 0x18055A69C (sub_18055A69C.c)
 *     sub_18055A8A0 @ 0x18055A8A0 (sub_18055A8A0.c)
 *     sub_18055AABC @ 0x18055AABC (sub_18055AABC.c)
 *     sub_18055B208 @ 0x18055B208 (sub_18055B208.c)
 * Callees:
 *     sub_18008B3E4 @ 0x18008B3E4 (sub_18008B3E4.c)
 */

BOOL __fastcall sub_18008B370(ULONG_PTR *a1)
{
  HANDLE v2; // rcx

  *a1 = 0LL;
  v2 = hActCtx;
  if ( hActCtx != (HANDLE)-1LL )
    goto LABEL_2;
  if ( !qword_1806D73B0 )
    return 1;
  if ( qword_1806D73B0 != (HMODULE)-1LL )
  {
    sub_18008B3E4();
    v2 = hActCtx;
    if ( hActCtx != (HANDLE)-1LL )
    {
LABEL_2:
      *a1 = 0LL;
      return ActivateActCtx(v2, a1);
    }
    return 1;
  }
  return 0;
}
