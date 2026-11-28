/*
 * XREFs of sub_1400500A0 @ 0x1400500A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1400518E4 @ 0x1400518E4 (sub_1400518E4.c)
 */

__int64 __fastcall sub_1400500A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( *(_BYTE *)a4 )
    sub_1400518E4((LPCRITICAL_SECTION)(a4 + 96), (PSRWLOCK)(a4 + 32));
  return 0LL;
}
