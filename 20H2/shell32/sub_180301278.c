/*
 * XREFs of sub_180301278 @ 0x180301278
 * Callers:
 *     sub_18046633C @ 0x18046633C (sub_18046633C.c)
 *     sub_18046D7C4 @ 0x18046D7C4 (sub_18046D7C4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180301278(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_1806DBCD8) )
      return a1;
  }
  return v1;
}
