/*
 * XREFs of sub_180300FDC @ 0x180300FDC
 * Callers:
 *     sub_18030D010 @ 0x18030D010 (sub_18030D010.c)
 *     sub_180311510 @ 0x180311510 (sub_180311510.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180300FDC(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_1806DBC98) )
      return a1;
  }
  return v1;
}
