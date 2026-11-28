/*
 * XREFs of sub_180301194 @ 0x180301194
 * Callers:
 *     sub_18031086C @ 0x18031086C (sub_18031086C.c)
 *     sub_180310D58 @ 0x180310D58 (sub_180310D58.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180301194(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_1806DBCB8) )
      return a1;
  }
  return v1;
}
