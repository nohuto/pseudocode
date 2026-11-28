/*
 * XREFs of UtcEventTranscriptApi_IsSampledIn @ 0x18017EA20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x180059600 (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059C78 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@QEAAJU_GUID@@PEAU4@PEBGPEAK23PEA_KPEAH@Z @ 0x1800BB140 (-EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@QEAAJU_GUID@@PEAU4@PEBGPEAK23PEA_KPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcEventTranscriptApi_IsSampledIn(
        __int64 a1,
        struct _GUID *a2,
        struct _GUID *a3,
        const unsigned __int16 *a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        unsigned int *a7,
        unsigned __int64 *a8,
        int *a9)
{
  Microsoft::Diagnostics::UtcApiManager *v12; // rcx
  int IsSampledIn; // eax
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 result; // rax
  _BYTE v17[4]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v18; // [rsp+58h] [rbp-20h]
  struct _GUID v19; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v18 = -2LL;
  try
  {
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
      (Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v17,
      0x493E0u);
    v19 = *a2;
    IsSampledIn = Microsoft::Diagnostics::UtcApiManager::EtmIsSampledIn(v12, &v19, a3, a4, a5, a6, a7, a8, a9);
    v14 = IsSampledIn;
    if ( IsSampledIn < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x197,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)IsSampledIn);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v17);
    result = v14;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x197,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v15);
  }
  return result;
}
