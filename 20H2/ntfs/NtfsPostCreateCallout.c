/*
 * XREFs of NtfsPostCreateCallout @ 0x1C0206490
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsPostCreateCallout(_QWORD *Parameter)
{
  __int64 v2; // rcx

  v2 = Parameter[2];
  *((_DWORD *)Parameter + 8) = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD))qword_1C00963C0)(
                                 *(_QWORD *)v2,
                                 *(_QWORD *)(v2 + 8),
                                 Parameter[1],
                                 *(_QWORD *)(v2 + 24),
                                 *(_DWORD *)(v2 + 32),
                                 *(_DWORD *)(v2 + 36),
                                 *(_QWORD *)(v2 + 40),
                                 *(_QWORD *)(v2 + 48),
                                 *(_QWORD *)(v2 + 56));
}
