/*
 * XREFs of NtfsCommonDispatchCallout @ 0x1C0111C50
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsCommonDispatchCallout(_DWORD *Parameter)
{
  Parameter[8] = (*((__int64 (__fastcall **)(_QWORD, _QWORD))Parameter + 2))(
                   *(_QWORD *)Parameter,
                   *((_QWORD *)Parameter + 1));
}
