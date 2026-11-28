/*
 * XREFs of sub_180250104 @ 0x180250104
 * Callers:
 *     sub_18024F850 @ 0x18024F850 (sub_18024F850.c)
 *     sub_18024FC04 @ 0x18024FC04 (sub_18024FC04.c)
 *     sub_18025B814 @ 0x18025B814 (sub_18025B814.c)
 *     sub_18025C560 @ 0x18025C560 (sub_18025C560.c)
 *     sub_18025C660 @ 0x18025C660 (sub_18025C660.c)
 *     sub_18025CD28 @ 0x18025CD28 (sub_18025CD28.c)
 *     sub_180262504 @ 0x180262504 (sub_180262504.c)
 *     sub_180262808 @ 0x180262808 (sub_180262808.c)
 * Callees:
 *     sub_18024F8D0 @ 0x18024F8D0 (sub_18024F8D0.c)
 */

__int64 __fastcall sub_180250104(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v1 && a1 )
    sub_18024F8D0((LPVOID *)a1);
  return v1;
}
