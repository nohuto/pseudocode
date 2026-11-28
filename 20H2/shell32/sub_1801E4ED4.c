/*
 * XREFs of sub_1801E4ED4 @ 0x1801E4ED4
 * Callers:
 *     sub_1801E25F4 @ 0x1801E25F4 (sub_1801E25F4.c)
 *     sub_18020EA48 @ 0x18020EA48 (sub_18020EA48.c)
 *     sub_180269CD0 @ 0x180269CD0 (sub_180269CD0.c)
 *     sub_18026E6E8 @ 0x18026E6E8 (sub_18026E6E8.c)
 *     sub_18026E940 @ 0x18026E940 (sub_18026E940.c)
 *     sub_18031C794 @ 0x18031C794 (sub_18031C794.c)
 *     sub_18032B188 @ 0x18032B188 (sub_18032B188.c)
 *     sub_18032B248 @ 0x18032B248 (sub_18032B248.c)
 *     sub_180337140 @ 0x180337140 (sub_180337140.c)
 *     sub_1803C1C40 @ 0x1803C1C40 (sub_1803C1C40.c)
 *     sub_1803DA410 @ 0x1803DA410 (sub_1803DA410.c)
 *     sub_1803DA518 @ 0x1803DA518 (sub_1803DA518.c)
 *     sub_1803DA620 @ 0x1803DA620 (sub_1803DA620.c)
 *     sub_1803DA738 @ 0x1803DA738 (sub_1803DA738.c)
 *     sub_1803DA7D8 @ 0x1803DA7D8 (sub_1803DA7D8.c)
 *     sub_1803DA8BC @ 0x1803DA8BC (sub_1803DA8BC.c)
 *     sub_1803DAA38 @ 0x1803DAA38 (sub_1803DAA38.c)
 *     sub_1803DAB10 @ 0x1803DAB10 (sub_1803DAB10.c)
 *     sub_1803DABF8 @ 0x1803DABF8 (sub_1803DABF8.c)
 *     sub_1803DACE0 @ 0x1803DACE0 (sub_1803DACE0.c)
 *     sub_1803DAD90 @ 0x1803DAD90 (sub_1803DAD90.c)
 *     sub_1803DBFDC @ 0x1803DBFDC (sub_1803DBFDC.c)
 *     sub_1803DC1AC @ 0x1803DC1AC (sub_1803DC1AC.c)
 *     sub_1803E86DC @ 0x1803E86DC (sub_1803E86DC.c)
 *     sub_1803E87AC @ 0x1803E87AC (sub_1803E87AC.c)
 *     sub_1803E883C @ 0x1803E883C (sub_1803E883C.c)
 *     sub_1803E890C @ 0x1803E890C (sub_1803E890C.c)
 *     sub_1803F6E2C @ 0x1803F6E2C (sub_1803F6E2C.c)
 *     sub_1803F700C @ 0x1803F700C (sub_1803F700C.c)
 *     sub_180402698 @ 0x180402698 (sub_180402698.c)
 *     sub_180470320 @ 0x180470320 (sub_180470320.c)
 *     sub_1804704E0 @ 0x1804704E0 (sub_1804704E0.c)
 *     sub_180530FB8 @ 0x180530FB8 (sub_180530FB8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E4ED4(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
