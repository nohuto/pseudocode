/*
 * XREFs of sub_18002B898 @ 0x18002B898
 * Callers:
 *     sub_180021B20 @ 0x180021B20 (sub_180021B20.c)
 *     sub_18002A14C @ 0x18002A14C (sub_18002A14C.c)
 *     sub_18040FF70 @ 0x18040FF70 (sub_18040FF70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002B898(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_1806DA058) )
      return a1;
  }
  return v1;
}
