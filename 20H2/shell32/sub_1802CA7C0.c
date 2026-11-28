/*
 * XREFs of sub_1802CA7C0 @ 0x1802CA7C0
 * Callers:
 *     sub_180131870 @ 0x180131870 (sub_180131870.c)
 *     sub_180131880 @ 0x180131880 (sub_180131880.c)
 *     sub_1802CA5F0 @ 0x1802CA5F0 (sub_1802CA5F0.c)
 *     sub_1802CA810 @ 0x1802CA810 (sub_1802CA810.c)
 *     sub_1803E6790 @ 0x1803E6790 (sub_1803E6790.c)
 *     sub_1803E7A00 @ 0x1803E7A00 (sub_1803E7A00.c)
 * Callees:
 *     sub_18011D88C @ 0x18011D88C (sub_18011D88C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CA7C0(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v2; // r10
  unsigned int v3; // ebx

  v1 = sub_18011D88C((volatile signed __int32 *)(a1 + 68));
  v3 = v1;
  if ( (*(_BYTE *)(v2 + 88) & 4) == 0 && v1 == 2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return v3;
}
