/*
 * XREFs of sub_1802CDE50 @ 0x1802CDE50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CDE50(_BYTE *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1[16] )
    return (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 24LL))(a1);
  return result;
}
