/*
 * XREFs of sub_18011D8E0 @ 0x18011D8E0
 * Callers:
 *     sub_18001AB40 @ 0x18001AB40 (sub_18001AB40.c)
 *     sub_18001DB0C @ 0x18001DB0C (sub_18001DB0C.c)
 *     sub_18050F278 @ 0x18050F278 (sub_18050F278.c)
 *     sub_1805172D8 @ 0x1805172D8 (sub_1805172D8.c)
 *     sub_18051A354 @ 0x18051A354 (sub_18051A354.c)
 *     sub_18051FABC @ 0x18051FABC (sub_18051FABC.c)
 *     sub_1805564D0 @ 0x1805564D0 (sub_1805564D0.c)
 *     sub_1805566F4 @ 0x1805566F4 (sub_1805566F4.c)
 *     sub_180556818 @ 0x180556818 (sub_180556818.c)
 *     sub_18056C1A0 @ 0x18056C1A0 (sub_18056C1A0.c)
 *     sub_180573F64 @ 0x180573F64 (sub_180573F64.c)
 *     sub_180574984 @ 0x180574984 (sub_180574984.c)
 *     sub_180586EB4 @ 0x180586EB4 (sub_180586EB4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18011D8E0(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
