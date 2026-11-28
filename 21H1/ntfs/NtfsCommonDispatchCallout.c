/*
 * XREFs of NtfsCommonDispatchCallout @ 0x1C015C0B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsCommonDispatchCallout(_DWORD *Parameter)
{
  Parameter[8] = (*((__int64 (__fastcall **)(_QWORD, _QWORD))Parameter + 2))(
                   *(_QWORD *)Parameter,
                   *((_QWORD *)Parameter + 1));
}
