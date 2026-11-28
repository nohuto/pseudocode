/*
 * XREFs of sub_18045BBE4 @ 0x18045BBE4
 * Callers:
 *     sub_18045BEBC @ 0x18045BEBC (sub_18045BEBC.c)
 *     sub_18045C120 @ 0x18045C120 (sub_18045C120.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045BBE4(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
  if ( (int)result < 0 )
  {
    if ( (_WORD)a2 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)a1 + 56LL))(
               a1,
               a2 & 0xFFFF0000,
               a3,
               a4);
  }
  return result;
}
