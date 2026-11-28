/*
 * XREFs of sub_180214830 @ 0x180214830
 * Callers:
 *     sub_180211B04 @ 0x180211B04 (sub_180211B04.c)
 *     sub_1802AA1E4 @ 0x1802AA1E4 (sub_1802AA1E4.c)
 *     sub_18031F5D8 @ 0x18031F5D8 (sub_18031F5D8.c)
 *     sub_18031FF30 @ 0x18031FF30 (sub_18031FF30.c)
 *     sub_180320910 @ 0x180320910 (sub_180320910.c)
 *     sub_180320D00 @ 0x180320D00 (sub_180320D00.c)
 *     sub_1803221D8 @ 0x1803221D8 (sub_1803221D8.c)
 *     sub_180323118 @ 0x180323118 (sub_180323118.c)
 *     sub_180323400 @ 0x180323400 (sub_180323400.c)
 *     sub_18032348C @ 0x18032348C (sub_18032348C.c)
 *     sub_180323C5C @ 0x180323C5C (sub_180323C5C.c)
 *     sub_180449150 @ 0x180449150 (sub_180449150.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180214830(__int64 a1)
{
  if ( a1 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 16));
    CoTaskMemFree(*(LPVOID *)(a1 + 24));
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
