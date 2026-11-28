/*
 * XREFs of sub_180406EC0 @ 0x180406EC0
 * Callers:
 *     sub_180408070 @ 0x180408070 (sub_180408070.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180407EE0 @ 0x180407EE0 (sub_180407EE0.c)
 */

__int64 __fastcall sub_180406EC0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax

  result = sub_180407EE0(a1, a4);
  if ( (_DWORD)result )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 96LL))(a1, a2, a3, a4);
  return result;
}
