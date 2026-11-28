/*
 * XREFs of NtfsPerformSurpriseRemoval @ 0x1C0234FF8
 * Callers:
 *     NtfsCommonPnp @ 0x1C0161D5C (NtfsCommonPnp.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0016DE8 (NtfsTelemetryGuard.c)
 *     McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer @ 0x1C002B0F4 (McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1C010C4A4 (NtfsRepairGetVolumeId.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0194C04 (NtfsFillVcbVolumeGuid.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C02553DC (NtfsTelemetrySurpriseRemoveEvent.c)
 */

void __fastcall NtfsPerformSurpriseRemoval(__int64 a1, __int64 a2)
{
  int v4; // r15d
  __int64 v5; // rcx
  __int64 v6; // rax
  __int16 v7; // di
  __int64 v8; // r12
  unsigned __int16 v9; // di
  __int128 *ActivityIdThread; // rax
  __int128 v11; // xmm0
  PVOID v12; // r14
  __int64 v13; // [rsp+20h] [rbp-59h]
  _BYTE v14[8]; // [rsp+60h] [rbp-19h] BYREF
  PVOID P[2]; // [rsp+68h] [rbp-11h] BYREF
  const GUID *v16; // [rsp+78h] [rbp-1h]
  __int128 v17; // [rsp+80h] [rbp+7h] BYREF

  if ( NtfsTelemetryGuard(0x200u) )
    NtfsTelemetrySurpriseRemoveEvent(a2);
  v4 = *(_DWORD *)(a2 + 276);
  NtfsFlushVolume(a1, a2, v4 != 0 ? 6 : 14);
  if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 248);
    v14[0] = 0;
    v7 = 0;
    v8 = 0LL;
    v17 = 0LL;
    *(_OWORD *)P = 0LL;
    if ( v6 )
    {
      v9 = *(_WORD *)(v6 + 6);
      if ( v9 > 0x40u || (v9 & 1) != 0 )
        v9 = 0;
      v7 = v9 >> 1;
      v8 = v6 + 32;
    }
    if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v5)) != 0LL )
    {
      v11 = *ActivityIdThread;
      v16 = (const GUID *)&v17;
      v17 = v11;
    }
    else
    {
      v16 = 0LL;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a2, 0, (__int64)P, v14);
    v12 = P[1];
    if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) != 0 )
    {
      LOWORD(v13) = *(_WORD *)(a2 + 7896) >> 1;
      McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer(
        LOWORD(P[0]) >> 1,
        &SURPRISE_REMOVE_WITH_DAX_MAPPING,
        v16,
        a2,
        v13,
        *(_QWORD *)(a2 + 7904),
        a2 + 7832,
        LOWORD(P[0]) >> 1,
        P[1],
        v7,
        v8);
    }
    if ( v14[0] )
      ExFreePoolWithTag(v12, 0);
  }
  if ( !v4 )
    NtfsPerformDismountOnVcb(a1, a2, 1, 0, 0LL);
}
