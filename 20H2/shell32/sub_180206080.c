/*
 * XREFs of sub_180206080 @ 0x180206080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180206080(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = a1 + 152;
  sub_1800444F8((__int64 *)(a1 + 152));
  result = 0LL;
  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)a2 + 80LL))(a2, &unk_180627D58, v2);
  return result;
}
