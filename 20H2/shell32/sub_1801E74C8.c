/*
 * XREFs of sub_1801E74C8 @ 0x1801E74C8
 * Callers:
 *     sub_1801E40D0 @ 0x1801E40D0 (sub_1801E40D0.c)
 *     sub_1801E7C00 @ 0x1801E7C00 (sub_1801E7C00.c)
 *     sub_1801E8140 @ 0x1801E8140 (sub_1801E8140.c)
 *     sub_1801E9070 @ 0x1801E9070 (sub_1801E9070.c)
 *     sub_1801E90A0 @ 0x1801E90A0 (sub_1801E90A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E74C8(_BYTE *a1)
{
  __int64 result; // rax

  if ( !a1[180] )
    result = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 32LL))(a1);
  a1[180] = 1;
  return result;
}
