/*
 * XREFs of NtfsPerformSurpriseRemoval @ 0x1C0236908
 * Callers:
 *     NtfsCommonPnp @ 0x1C0161DFC (NtfsCommonPnp.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C00093B4 (NtfsTelemetryGuard.c)
 *     McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer @ 0x1C002B6C4 (McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1C01585A4 (NtfsRepairGetVolumeId.c)
 *     NtfsFlushVolume @ 0x1C01609D8 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01698BC (NtfsPerformDismountOnVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0194024 (NtfsFillVcbVolumeGuid.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C0256CEC (NtfsTelemetrySurpriseRemoveEvent.c)
 */

void __fastcall NtfsPerformSurpriseRemoval(__int64 a1, __int64 a2)
{
  int v4; // r15d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int16 v8; // di
  __int64 v9; // r12
  unsigned __int16 v10; // di
  __int128 *ActivityIdThread; // rax
  __int128 v12; // xmm0
  PVOID v13; // r14
  __int64 v14; // [rsp+20h] [rbp-59h]
  _BYTE v15[8]; // [rsp+60h] [rbp-19h] BYREF
  PVOID P[2]; // [rsp+68h] [rbp-11h] BYREF
  const GUID *v17; // [rsp+78h] [rbp-1h]
  __int128 v18; // [rsp+80h] [rbp+7h] BYREF

  if ( NtfsTelemetryGuard(0x200u) )
    NtfsTelemetrySurpriseRemoveEvent(a2);
  v4 = *(_DWORD *)(a2 + 276);
  NtfsFlushVolume(a1, a2, v4 != 0 ? 6 : 14);
  if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
  {
    v7 = *(_QWORD *)(a2 + 248);
    v15[0] = 0;
    v8 = 0;
    v9 = 0LL;
    v18 = 0LL;
    *(_OWORD *)P = 0LL;
    if ( v7 )
    {
      v10 = *(_WORD *)(v7 + 6);
      if ( v10 > 0x40u || (v10 & 1) != 0 )
        v10 = 0;
      v8 = v10 >> 1;
      v9 = v7 + 32;
    }
    if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v6, v5)) != 0LL )
    {
      v12 = *ActivityIdThread;
      v17 = (const GUID *)&v18;
      v18 = v12;
    }
    else
    {
      v17 = 0LL;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a2, 0, (__int64)P, v15);
    v13 = P[1];
    if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) != 0 )
    {
      LOWORD(v14) = *(_WORD *)(a2 + 7896) >> 1;
      McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer(
        LOWORD(P[0]) >> 1,
        &SURPRISE_REMOVE_WITH_DAX_MAPPING,
        v17,
        a2,
        v14,
        *(_QWORD *)(a2 + 7904),
        a2 + 7832,
        LOWORD(P[0]) >> 1,
        P[1],
        v8,
        v9);
    }
    if ( v15[0] )
      ExFreePoolWithTag(v13, 0);
  }
  if ( !v4 )
    NtfsPerformDismountOnVcb(a1, a2, 1, 0, 0LL);
}
