/*
 * XREFs of NtfsPerformSurpriseRemoval @ 0x1C020DFD0
 * Callers:
 *     NtfsCommonPnp @ 0x1C0176ED0 (NtfsCommonPnp.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C001EAFC (NtfsTelemetryGuard.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C0029D44 (McTemplateK0phzr1jhzr4hzr6.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C015238C (NtfsPerformDismountOnVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C015D698 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C01607EC (NtfsFillVcbVolumeGuid.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C022AF20 (NtfsTelemetrySurpriseRemoveEvent.c)
 */

void __fastcall NtfsPerformSurpriseRemoval(_QWORD *Context1, __int64 a2)
{
  int v4; // r15d
  __int64 v5; // rcx
  __int16 v6; // di
  __int64 v7; // r12
  __int64 v8; // rax
  unsigned __int16 v9; // di
  __int128 *ActivityIdThread; // rax
  __int128 v11; // xmm0
  PVOID v12; // r14
  __int64 v13; // [rsp+20h] [rbp-59h]
  _BYTE v14[8]; // [rsp+60h] [rbp-19h] BYREF
  __int64 v15; // [rsp+68h] [rbp-11h] BYREF
  PVOID P; // [rsp+70h] [rbp-9h]
  const GUID *v17; // [rsp+78h] [rbp-1h]
  __int128 v18; // [rsp+80h] [rbp+7h] BYREF

  if ( NtfsTelemetryGuard(0x200u) )
    NtfsTelemetrySurpriseRemoveEvent(a2);
  v4 = *(_DWORD *)(a2 + 276);
  NtfsFlushVolume(Context1, a2, v4 != 0 ? 6 : 14);
  if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
  {
    v14[0] = 0;
    v17 = 0LL;
    v6 = 0;
    v18 = 0uLL;
    v7 = 0LL;
    v15 = 0LL;
    P = 0LL;
    v8 = *(_QWORD *)(a2 + 248);
    if ( v8 )
    {
      v9 = *(_WORD *)(v8 + 6);
      if ( v9 > 0x40u || (v9 & 1) != 0 )
        v9 = 0;
      v6 = v9 >> 1;
      v7 = v8 + 32;
    }
    if ( Context1 && (ActivityIdThread = (__int128 *)Context1[14]) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v5)) != 0LL )
    {
      v11 = *ActivityIdThread;
      v17 = (const GUID *)&v18;
      v18 = v11;
    }
    NtfsFillVcbVolumeGuid((__int64)Context1);
    NtfsRepairGetVolumeId((__int64)Context1, a2, 0, (__int64)&v15, v14);
    v12 = P;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LOWORD(v13) = *(_WORD *)(a2 + 7776) >> 1;
      McTemplateK0phzr1jhzr4hzr6(
        (struct _MCGEN_TRACE_CONTEXT *)((unsigned __int16)v15 >> 1),
        &SURPRISE_REMOVE_WITH_DAX_MAPPING,
        v17,
        a2,
        v13,
        *(_QWORD *)(a2 + 7784),
        a2 + 7712,
        (unsigned __int16)v15 >> 1,
        P,
        v6,
        v7);
    }
    if ( v14[0] )
      ExFreePoolWithTag(v12, 0);
  }
  if ( !v4 )
    NtfsPerformDismountOnVcb(Context1, a2, 1, 0, 0LL);
}
