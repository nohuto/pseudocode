/*
 * XREFs of sub_180407174 @ 0x180407174
 * Callers:
 *     sub_1804060D0 @ 0x1804060D0 (sub_1804060D0.c)
 *     sub_1804086D0 @ 0x1804086D0 (sub_1804086D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180407EE0 @ 0x180407EE0 (sub_180407EE0.c)
 */

__int64 __fastcall sub_180407174(__int64 a1, _OWORD *a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax

  result = sub_180407EE0(a1, a4);
  if ( (_DWORD)result )
    return (*(__int64 (__fastcall **)(__int64, _OWORD *, __int64, _QWORD))(*(_QWORD *)a1 + 104LL))(a1, a2, a3, a4);
  *a2 = 0LL;
  return result;
}
