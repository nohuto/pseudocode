/*
 * XREFs of NtfsPerformSurpriseRemoval @ 0x1C01DA49C
 * Callers:
 *     NtfsCommonPnp @ 0x1C01204D0 (NtfsCommonPnp.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C00247FC (McTemplateK0phzr1jhzr4hzr6.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C013E654 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0141344 (NtfsFillVcbVolumeGuid.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C01F84EC (NtfsTelemetrySurpriseRemoveEvent.c)
 */

void __fastcall NtfsPerformSurpriseRemoval(__int64 a1, __int64 a2)
{
  int v4; // r12d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int16 v8; // di
  __int64 v9; // r15
  unsigned __int16 v10; // di
  __int128 *ActivityIdThread; // rax
  __int128 v12; // xmm0
  PVOID v13; // r14
  __int64 v14; // [rsp+20h] [rbp-59h]
  _BYTE v15[8]; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int16 v16; // [rsp+68h] [rbp-11h] BYREF
  PVOID P; // [rsp+70h] [rbp-9h]
  __int128 *v18; // [rsp+78h] [rbp-1h]
  __int128 v19; // [rsp+80h] [rbp+7h] BYREF

  if ( NtfsTelemetryGuard(0x200u) )
    NtfsTelemetrySurpriseRemoveEvent(a2);
  v4 = *(_DWORD *)(a2 + 268);
  NtfsFlushVolume((_DWORD *)a1, a2, v4 != 0 ? 6 : 14);
  if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
  {
    v7 = *(_QWORD *)(a2 + 240);
    v8 = 0;
    v15[0] = 0;
    v9 = 0LL;
    if ( v7 )
    {
      v10 = *(_WORD *)(v7 + 6);
      if ( v10 > 0x40u || (v10 & 1) != 0 )
        v10 = 0;
      v8 = v10 >> 1;
      v9 = v7 + 32;
    }
    if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v6, v5)) != 0LL )
    {
      v12 = *ActivityIdThread;
      v18 = &v19;
      v19 = v12;
    }
    else
    {
      v18 = 0LL;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&v16, v15);
    v13 = P;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LOWORD(v14) = *(_WORD *)(a2 + 7496) >> 1;
      McTemplateK0phzr1jhzr4hzr6(
        v16 >> 1,
        (__int64)&SURPRISE_REMOVE_WITH_DAX_MAPPING,
        (__int64)v18,
        a2,
        v14,
        *(_QWORD *)(a2 + 7504),
        a2 + 7432,
        v16 >> 1,
        P,
        v8,
        v9);
    }
    if ( v15[0] )
      ExFreePoolWithTag(v13, 0);
  }
  if ( !v4 )
    NtfsPerformDismountOnVcb(a1, a2, 1, 0, 0LL);
}
