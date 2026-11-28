/*
 * XREFs of sub_180314708 @ 0x180314708
 * Callers:
 *     sub_18031954C @ 0x18031954C (sub_18031954C.c)
 * Callees:
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 */

ULONG __fastcall sub_180314708(unsigned int *a1)
{
  ULONG result; // eax

  if ( !*((_BYTE *)a1 + 2082) && *((_QWORD *)a1 + 11) && (qword_1806DA480 & 1) != 0 )
  {
    *((_BYTE *)a1 + 2082) = 1;
    if ( (qword_1806DA480 & 1) != 0 )
      return sub_1802019B4((__int64)a1, &stru_180622580, *a1);
  }
  return result;
}
