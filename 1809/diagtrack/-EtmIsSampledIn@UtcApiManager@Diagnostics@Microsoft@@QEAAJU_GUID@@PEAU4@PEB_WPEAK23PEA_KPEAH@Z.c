/*
 * XREFs of ?EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@QEAAJU_GUID@@PEAU4@PEB_WPEAK23PEA_KPEAH@Z @ 0x1800E04C0
 * Callers:
 *     UtcEventTranscriptApi_IsSampledIn @ 0x1801D3BE0 (UtcEventTranscriptApi_IsSampledIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckRpcCallerCapability@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DCEE0 (-CheckRpcCallerCapability@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$ch.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJU_GUID@@PEAU4@PEB_WPEAK23PEA_KPEAH@Z @ 0x1800E4940 (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJU_GUID@@PEAU4@PEB_WPEAK23PEA_KPEAH@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EtmIsSampledIn(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct _GUID *a2,
        struct _GUID *a3,
        const wchar_t *a4,
        unsigned int *a5,
        const wchar_t *a6,
        unsigned int *a7,
        unsigned __int64 *a8,
        int *a9)
{
  Microsoft::Diagnostics::UtcApiManager *v12; // rcx
  int IsSampledInImpl; // ebx
  __int64 v14; // rdx
  struct _GUID v16; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v16 = *(struct _GUID *)&Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  IsSampledInImpl = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerCapability((__int64)this, (__m128i *)&v16);
  if ( IsSampledInImpl < 0 )
  {
    v14 = 3190LL;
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
    v14 = 3191LL;
    goto LABEL_5;
  }
  return (unsigned int)IsSampledInImpl;
}
