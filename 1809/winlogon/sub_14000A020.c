/*
 * XREFs of sub_14000A020 @ 0x14000A020
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_14000A020(__int64 a1, char a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 32LL))(a1, 0LL);
  if ( a2 )
    __fastfail(7u);
  return result;
}
