/*
 * XREFs of sub_1C000EA50 @ 0x1C000EA50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1C000EA50(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = *(__int64 (__fastcall **)(_QWORD))(a1 + 1312);
  if ( result )
    result = (__int64 (__fastcall *)(_QWORD))result(*(_QWORD *)(a1 + 1296));
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 1464));
  return result;
}
