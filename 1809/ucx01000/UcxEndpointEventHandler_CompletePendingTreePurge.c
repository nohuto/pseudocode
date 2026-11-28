/*
 * XREFs of UcxEndpointEventHandler_CompletePendingTreePurge @ 0x1C00173E0
 * Callers:
 *     UcxEndpointStateEntryFunc_CompletingPendingTreePurge @ 0x1C0017710 (UcxEndpointStateEntryFunc_CompletingPendingTreePurge.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointEventHandler_CompletePendingTreePurge(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 1168), 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      *(_QWORD *)(v1 + 1160),
      0LL);
    *(_QWORD *)(v1 + 1160) = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1232))(
      WdfDriverGlobals,
      *(_QWORD *)(v1 + 320));
  }
  return 0LL;
}
