/*
 * XREFs of NtfsPerformSurpriseRemoval @ 0x1C01FBA58
 * Callers:
 *     NtfsCommonPnp @ 0x1C016F4BC (NtfsCommonPnp.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0012178 (NtfsTelemetryGuard.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C00276EC (McTemplateK0phzr1jhzr4hzr6.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C016098C (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0163960 (NtfsFillVcbVolumeGuid.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C0220538 (NtfsTelemetrySurpriseRemoveEvent.c)
 */

void __fastcall NtfsPerformSurpriseRemoval(_QWORD *Context1, __int64 a2)
{
  int v4; // r12d
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int16 v7; // di
  __int64 v8; // r15
  unsigned __int16 v9; // di
  __int128 *ActivityIdThread; // rax
  __int128 v11; // xmm0
  __int64 v12; // r9
  PVOID v13; // r14
  _BYTE v14[8]; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int16 v15; // [rsp+68h] [rbp-11h] BYREF
  PVOID P; // [rsp+70h] [rbp-9h]
  const GUID *v17; // [rsp+78h] [rbp-1h]
  __int128 v18; // [rsp+80h] [rbp+7h] BYREF

  if ( NtfsTelemetryGuard(0x200u) )
    NtfsTelemetrySurpriseRemoveEvent(a2);
  v4 = *(_DWORD *)(a2 + 268);
  NtfsFlushVolume(Context1, a2, v4 != 0 ? 6 : 14);
  if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 240);
    v7 = 0;
    v14[0] = 0;
    v8 = 0LL;
    if ( v6 )
    {
      v9 = *(_WORD *)(v6 + 6);
      if ( v9 > 0x40u || (v9 & 1) != 0 )
        v9 = 0;
      v7 = v9 >> 1;
      v8 = v6 + 32;
    }
    if ( Context1 && (ActivityIdThread = (__int128 *)Context1[10]) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v5)) != 0LL )
    {
      v11 = *ActivityIdThread;
      v17 = (const GUID *)&v18;
      v18 = v11;
    }
    else
    {
      v17 = 0LL;
    }
    NtfsFillVcbVolumeGuid((__int64)Context1);
    NtfsRepairGetVolumeId((__int64)Context1, a2, 0, (__int64)&v15, v14);
    v13 = P;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      McTemplateK0phzr1jhzr4hzr6(
        (struct _MCGEN_TRACE_CONTEXT *)(v15 >> 1),
        &SURPRISE_REMOVE_WITH_DAX_MAPPING,
        v17,
        v12,
        *(_WORD *)(a2 + 7776) >> 1,
        *(_QWORD *)(a2 + 7784),
        a2 + 7712,
        v15 >> 1,
        (__int64)P,
        v7,
        v8);
    if ( v14[0] )
      ExFreePoolWithTag(v13, 0);
  }
  if ( !v4 )
    NtfsPerformDismountOnVcb(Context1, a2, 1, 0, 0LL);
}
