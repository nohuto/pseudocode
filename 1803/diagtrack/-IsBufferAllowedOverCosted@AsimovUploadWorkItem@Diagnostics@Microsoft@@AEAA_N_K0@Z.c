/*
 * XREFs of ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x18006474C
 * Callers:
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x180063734 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180064858 (-IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@.c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1800695C8 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::IsBufferAllowedOverCosted(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  char v5; // bl
  bool CanUpload; // al
  const GUID *v7; // r9
  bool v8; // [rsp+30h] [rbp-9h] BYREF
  bool IsCostDeferredDataOldEnoughToGoOverCosted; // [rsp+31h] [rbp-8h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp+7h] BYREF
  bool *p_IsCostDeferredDataOldEnoughToGoOverCosted; // [rsp+60h] [rbp+27h]
  __int64 v12; // [rsp+68h] [rbp+2Fh]
  bool *v13; // [rsp+70h] [rbp+37h]
  __int64 v14; // [rsp+78h] [rbp+3Fh]

  if ( *(_BYTE *)this == 2 )
    return 1;
  v5 = 1;
  if ( *(_BYTE *)this != 1 )
    return 0;
  IsCostDeferredDataOldEnoughToGoOverCosted = Microsoft::Diagnostics::AsimovUploadWorkItem::IsCostDeferredDataOldEnoughToGoOverCosted(
                                                this,
                                                a2);
  CanUpload = Microsoft::Diagnostics::BandwidthMonitor::CanUpload(
                *((Microsoft::Diagnostics::BandwidthMonitor **)xmmword_1802D6858 + 253),
                a3);
  v8 = CanUpload;
  if ( (unsigned int)hProvider > 4
    && (qword_1802D0100 & 0x400001000LL) != 0
    && (qword_1802D0108 & 0x400001000LL) == qword_1802D0108 )
  {
    v12 = 1LL;
    p_IsCostDeferredDataOldEnoughToGoOverCosted = &IsCostDeferredDataOldEnoughToGoOverCosted;
    v13 = &v8;
    v14 = 1LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_18022B4D1,
      (LPCGUID)0x400001000LL,
      v7,
      4u,
      (EVENT_DATA_DESCRIPTOR *)pData);
    CanUpload = v8;
  }
  if ( !IsCostDeferredDataOldEnoughToGoOverCosted || !CanUpload )
    return 0;
  return v5;
}
