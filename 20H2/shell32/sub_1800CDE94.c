/*
 * XREFs of sub_1800CDE94 @ 0x1800CDE94
 * Callers:
 *     sub_180122784 @ 0x180122784 (sub_180122784.c)
 *     sub_18012AF8C @ 0x18012AF8C (sub_18012AF8C.c)
 *     sub_1802A0148 @ 0x1802A0148 (sub_1802A0148.c)
 *     sub_1802A3D80 @ 0x1802A3D80 (sub_1802A3D80.c)
 *     sub_1802A3F50 @ 0x1802A3F50 (sub_1802A3F50.c)
 *     sub_18055CAF0 @ 0x18055CAF0 (sub_18055CAF0.c)
 *     sub_18055DD20 @ 0x18055DD20 (sub_18055DD20.c)
 *     sub_18055DD70 @ 0x18055DD70 (sub_18055DD70.c)
 *     sub_18055DE10 @ 0x18055DE10 (sub_18055DE10.c)
 *     sub_18055DE60 @ 0x18055DE60 (sub_18055DE60.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_1800CDE94(RTL_SRWLOCK *a1, RTL_SRWLOCK **a2)
{
  AcquireSRWLockExclusive(a1);
  *a2 = a1;
  return a2;
}
