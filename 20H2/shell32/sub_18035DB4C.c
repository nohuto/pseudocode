/*
 * XREFs of sub_18035DB4C @ 0x18035DB4C
 * Callers:
 *     sub_1800F327C @ 0x1800F327C (sub_1800F327C.c)
 *     sub_18035EF34 @ 0x18035EF34 (sub_18035EF34.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035DB4C(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_1806DA028) )
      return a1;
  }
  return v1;
}
