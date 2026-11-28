/*
 * XREFs of sub_1800298B0 @ 0x1800298B0
 * Callers:
 *     sub_1800297B0 @ 0x1800297B0 (sub_1800297B0.c)
 *     sub_18041E984 @ 0x18041E984 (sub_18041E984.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800298B0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_1806DA378) )
      return a1;
  }
  return v1;
}
