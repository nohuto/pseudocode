/*
 * XREFs of ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x180061D68
 * Callers:
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x1800603D4 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180061E6C (-IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@.c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1800679FC (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::IsBufferAllowedOverCosted(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  char v5; // bl
  const GUID *v6; // r9
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  bool CanUpload; // [rsp+30h] [rbp-9h] BYREF
  bool IsCostDeferredDataOldEnoughToGoOverCosted; // [rsp+31h] [rbp-8h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp+7h] BYREF
  bool *p_IsCostDeferredDataOldEnoughToGoOverCosted; // [rsp+60h] [rbp+27h]
  __int64 v13; // [rsp+68h] [rbp+2Fh]
  bool *p_CanUpload; // [rsp+70h] [rbp+37h]
  __int64 v15; // [rsp+78h] [rbp+3Fh]

  if ( *(_BYTE *)this == 2 )
    return 1;
  v5 = 1;
  if ( *(_BYTE *)this != 1 )
    return 0;
  IsCostDeferredDataOldEnoughToGoOverCosted = Microsoft::Diagnostics::AsimovUploadWorkItem::IsCostDeferredDataOldEnoughToGoOverCosted(
                                                this,
                                                a2);
  CanUpload = Microsoft::Diagnostics::BandwidthMonitor::CanUpload(
                *((Microsoft::Diagnostics::BandwidthMonitor **)xmmword_1803812B0 + 56),
                a3);
  LOBYTE(v6) = CanUpload;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400001000uLL) )
  {
    v13 = 1LL;
    p_IsCostDeferredDataOldEnoughToGoOverCosted = &IsCostDeferredDataOldEnoughToGoOverCosted;
    p_CanUpload = &CanUpload;
    v15 = 1LL;
    TlgWrite(v7, &unk_1802D33AC, v8, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    LOBYTE(v6) = CanUpload;
  }
  if ( !IsCostDeferredDataOldEnoughToGoOverCosted || !(_BYTE)v6 )
    return 0;
  return v5;
}
