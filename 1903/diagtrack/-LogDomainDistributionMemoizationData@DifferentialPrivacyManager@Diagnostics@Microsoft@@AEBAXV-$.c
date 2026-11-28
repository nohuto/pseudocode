/*
 * XREFs of ?LogDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUDomainDistributionMemoizationData@23@@Z @ 0x1801D6A64
 * Callers:
 *     ?DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801D62D0 (-DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x1801D6C74 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void Microsoft::Diagnostics::DifferentialPrivacyManager::LogDomainDistributionMemoizationData()
{
  __int64 v0; // rdx
  const GUID *v1; // r9
  __int64 *v2; // r10
  __int64 v3; // rcx
  char pData[32]; // [rsp+30h] [rbp-49h] BYREF
  _DWORD *v5; // [rsp+50h] [rbp-29h]
  __int64 v6; // [rsp+58h] [rbp-21h]
  __int64 v7; // [rsp+60h] [rbp-19h]
  _DWORD v8[2]; // [rsp+68h] [rbp-11h] BYREF
  unsigned __int8 *Data4; // [rsp+70h] [rbp-9h]
  __int64 v10; // [rsp+78h] [rbp-1h]
  const GUID *v11; // [rsp+80h] [rbp+7h]
  __int64 v12; // [rsp+88h] [rbp+Fh]
  const GUID *v13; // [rsp+90h] [rbp+17h]
  __int64 v14; // [rsp+98h] [rbp+1Fh]
  const GUID *v15; // [rsp+A0h] [rbp+27h]
  __int64 v16; // [rsp+A8h] [rbp+2Fh]
  unsigned __int8 *v17; // [rsp+B0h] [rbp+37h]
  __int64 v18; // [rsp+B8h] [rbp+3Fh]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
    {
      v3 = v2[1];
      v5 = v8;
      v7 = *v2;
      v6 = 2LL;
      v8[0] = 2 * v3;
      Data4 = v1->Data4;
      v11 = v1 + 2;
      v15 = v1 + 1;
      v17 = v1[1].Data4;
      v8[1] = 0;
      v10 = 8LL;
      v12 = 8LL;
      v13 = v1;
      v14 = 8LL;
      v16 = 8LL;
      v18 = v0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E2387, 0LL, v1, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
