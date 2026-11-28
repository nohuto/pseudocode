/*
 * XREFs of ?LogNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUNumericMeanMemoizationData@23@@Z @ 0x18017B4BC
 * Callers:
 *     ?DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18017AC60 (-DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x18017BAEC (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::LogNumericMeanMemoizationData(
        __int64 a1,
        _QWORD *a2)
{
  const WCHAR *v2; // rax
  __int64 v3; // r10
  __int64 v4; // r11
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v9; // [rsp+60h] [rbp-29h]
  __int64 v10; // [rsp+68h] [rbp-21h]
  __int64 v11; // [rsp+70h] [rbp-19h]
  __int64 v12; // [rsp+78h] [rbp-11h]
  __int64 v13; // [rsp+80h] [rbp-9h]
  __int64 v14; // [rsp+88h] [rbp-1h]
  __int64 v15; // [rsp+90h] [rbp+7h]
  __int64 v16; // [rsp+98h] [rbp+Fh]
  __int64 v17; // [rsp+A0h] [rbp+17h]
  __int64 v18; // [rsp+A8h] [rbp+1Fh]
  __int64 v19; // [rsp+B0h] [rbp+27h]
  __int64 v20; // [rsp+B8h] [rbp+2Fh]
  __int64 v21; // [rsp+C0h] [rbp+37h]
  __int64 v22; // [rsp+C8h] [rbp+3Fh]

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
  {
    v2 = (const WCHAR *)std::wstring::c_str(a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, v2);
    v10 = 8LL;
    v11 = v3 + 32;
    v9 = v3 + 16;
    v13 = v3 + 8;
    v17 = v3 + 1;
    v19 = v3 + 24;
    v21 = v3 + 28;
    v12 = 8LL;
    v14 = 8LL;
    v15 = v3;
    v16 = 1LL;
    v18 = 1LL;
    v20 = v4;
    v22 = v4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180237E9D, v5, v6, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
