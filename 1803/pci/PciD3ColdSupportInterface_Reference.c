/*
 * XREFs of PciD3ColdSupportInterface_Reference @ 0x1C0006100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall PciD3ColdSupportInterface_Reference(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = *(__int64 (__fastcall **)(_QWORD))(a1 + 1240);
  if ( result )
    result = (__int64 (__fastcall *)(_QWORD))result(*(_QWORD *)(a1 + 1232));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 1384));
  return result;
}
