/*
 * XREFs of sub_1801C31EC @ 0x1801C31EC
 * Callers:
 *     sub_18013E439 @ 0x18013E439 (sub_18013E439.c)
 *     sub_1802A3960 @ 0x1802A3960 (sub_1802A3960.c)
 *     sub_1802A3AE0 @ 0x1802A3AE0 (sub_1802A3AE0.c)
 *     sub_1804BD810 @ 0x1804BD810 (sub_1804BD810.c)
 *     sub_18055CC98 @ 0x18055CC98 (sub_18055CC98.c)
 *     sub_18055D820 @ 0x18055D820 (sub_18055D820.c)
 *     sub_18055D870 @ 0x18055D870 (sub_18055D870.c)
 *     sub_18055D8E0 @ 0x18055D8E0 (sub_18055D8E0.c)
 *     sub_18055D930 @ 0x18055D930 (sub_18055D930.c)
 *     sub_18055D980 @ 0x18055D980 (sub_18055D980.c)
 *     sub_18055DA50 @ 0x18055DA50 (sub_18055DA50.c)
 *     sub_18055DAA0 @ 0x18055DAA0 (sub_18055DAA0.c)
 *     sub_18055DB00 @ 0x18055DB00 (sub_18055DB00.c)
 *     sub_18055DC70 @ 0x18055DC70 (sub_18055DC70.c)
 *     sub_18055DCC0 @ 0x18055DCC0 (sub_18055DCC0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801C31EC(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockShared(v1);
}
