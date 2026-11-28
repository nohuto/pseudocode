/*
 * XREFs of ?EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@QEAAJU_GUID@@PEAU4@PEBGPEAK23PEA_KPEAH@Z @ 0x1800BB140
 * Callers:
 *     UtcEventTranscriptApi_IsSampledIn @ 0x18017EA20 (UtcEventTranscriptApi_IsSampledIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJU_GUID@@PEAU4@PEBGPEAK23PEA_KPEAH@Z @ 0x1800BE2A0 (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJU_GUID@@PEAU4@PEBGPEAK23PEA_KPEAH@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EtmIsSampledIn(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct _GUID *a2,
        struct _GUID *a3,
        const unsigned __int16 *a4,
        unsigned int *a5,
        const unsigned __int16 *a6,
        unsigned int *a7,
        unsigned __int64 *a8,
        int *a9)
{
  Microsoft::Diagnostics::UtcApiManager *v12; // rcx
  int IsSampledInImpl; // ebx
  __int64 v14; // rdx
  struct _GUID v16; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  IsSampledInImpl = RpcClientCapabilityCheck(L"telemetryData");
  if ( IsSampledInImpl < 0 )
  {
    v14 = 3152LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)IsSampledInImpl);
    return (unsigned int)IsSampledInImpl;
  }
  v16 = *a2;
  IsSampledInImpl = Microsoft::Diagnostics::UtcApiManager::IsSampledInImpl(v12, &v16, a3, a4, a5, a6, a7, a8, a9);
  if ( IsSampledInImpl < 0 )
  {
    v14 = 3153LL;
    goto LABEL_5;
  }
  return (unsigned int)IsSampledInImpl;
}
