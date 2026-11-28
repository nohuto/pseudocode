/*
 * XREFs of PciD3ColdSupportInterface_GetLastTransitionStatus @ 0x1C0017160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall PciD3ColdSupportInterface_GetLastTransitionStatus(__int64 a1, _DWORD *a2))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = *(__int64 (__fastcall **)(_QWORD))(a1 + 1336);
  if ( result )
    return (__int64 (__fastcall *)(_QWORD))result(*(_QWORD *)(a1 + 1280));
  *a2 = 0;
  return result;
}
