/*
 * XREFs of sub_1801F155C @ 0x1801F155C
 * Callers:
 *     sub_1801E6984 @ 0x1801E6984 (sub_1801E6984.c)
 *     sub_18042BAC0 @ 0x18042BAC0 (sub_18042BAC0.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801F155C(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_1800DE7B0((__int64 *)a3);
  *(_DWORD *)(a3 + 8) = -1;
  *(_QWORD *)a3 = a1;
  if ( a1 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  *(_DWORD *)(a3 + 8) = a2;
  return result;
}
