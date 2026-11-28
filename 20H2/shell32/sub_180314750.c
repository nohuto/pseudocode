/*
 * XREFs of sub_180314750 @ 0x180314750
 * Callers:
 *     sub_18031954C @ 0x18031954C (sub_18031954C.c)
 * Callees:
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 */

ULONG __fastcall sub_180314750(unsigned int *a1)
{
  ULONG result; // eax

  if ( (qword_1806DA480 & 1) != 0 )
    return sub_1802019B4((__int64)a1, &stru_180622850, *a1);
  return result;
}
