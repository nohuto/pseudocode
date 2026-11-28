/*
 * XREFs of sub_18055FD5C @ 0x18055FD5C
 * Callers:
 *     sub_18040E7BC @ 0x18040E7BC (sub_18040E7BC.c)
 *     sub_18055FDCC @ 0x18055FDCC (sub_18055FDCC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055FDCC @ 0x18055FDCC (sub_18055FDCC.c)
 */

__int64 __fastcall sub_18055FD5C(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax

  v2 = 0LL;
  if ( a1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 80LL))(v5, a2) )
      return a1;
    else
      return sub_18055FDCC(a1, a2);
  }
  return v2;
}
