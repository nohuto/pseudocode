/*
 * XREFs of ?LogNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUNumericMeanMemoizationData@23@@Z @ 0x1801D6B5C
 * Callers:
 *     ?DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801D62D0 (-DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1801D71F0 (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void Microsoft::Diagnostics::DifferentialPrivacyManager::LogNumericMeanMemoizationData()
{
  const GUID *v0; // r8
  const GUID *v1; // r9
  __int64 *v2; // r10
  __int64 v3; // r11
  __int64 v4; // rcx
  char pData[32]; // [rsp+30h] [rbp-69h] BYREF
  _DWORD *v6; // [rsp+50h] [rbp-49h]
  __int64 v7; // [rsp+58h] [rbp-41h]
  __int64 v8; // [rsp+60h] [rbp-39h]
  _DWORD v9[2]; // [rsp+68h] [rbp-31h] BYREF
  const GUID *v10; // [rsp+70h] [rbp-29h]
  __int64 v11; // [rsp+78h] [rbp-21h]
  const GUID *v12; // [rsp+80h] [rbp-19h]
  __int64 v13; // [rsp+88h] [rbp-11h]
  unsigned __int8 *Data4; // [rsp+90h] [rbp-9h]
  __int64 v15; // [rsp+98h] [rbp-1h]
  const GUID *v16; // [rsp+A0h] [rbp+7h]
  __int64 v17; // [rsp+A8h] [rbp+Fh]
  char *v18; // [rsp+B0h] [rbp+17h]
  __int64 v19; // [rsp+B8h] [rbp+1Fh]
  unsigned __int8 *v20; // [rsp+C0h] [rbp+27h]
  __int64 v21; // [rsp+C8h] [rbp+2Fh]
  unsigned __int8 *v22; // [rsp+D0h] [rbp+37h]
  __int64 v23; // [rsp+D8h] [rbp+3Fh]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
    {
      v4 = v2[1];
      v6 = v9;
      v8 = *v2;
      v7 = 2LL;
      v9[0] = 2 * v4;
      v10 = v1 + 1;
      v12 = v1 + 2;
      Data4 = v1->Data4;
      v18 = (char *)&v1->Data1 + 1;
      v20 = v1[1].Data4;
      v22 = &v1[1].Data4[4];
      v9[1] = 0;
      v11 = 8LL;
      v13 = 8LL;
      v15 = 8LL;
      v16 = v1;
      v17 = 1LL;
      v19 = 1LL;
      v21 = v3;
      v23 = v3;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E25E2, v0, v1, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
