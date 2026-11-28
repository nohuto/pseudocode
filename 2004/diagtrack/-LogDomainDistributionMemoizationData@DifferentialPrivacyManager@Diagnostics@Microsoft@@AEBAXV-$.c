/*
 * XREFs of ?LogDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUDomainDistributionMemoizationData@23@@Z @ 0x180233E30
 * Callers:
 *     ?DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x180233A70 (-DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x180233FD4 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@444AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000CDCC (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@U2@U2@U-$_tlgWrapperByVal@$00@@@-$_tlgW.c)
 */

void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::LogDomainDistributionMemoizationData(__int64 a1)
{
  __int64 v1; // r8
  __int64 *v2; // r9
  __int64 v3; // rcx
  __int64 v4; // [rsp+50h] [rbp-30h] BYREF
  __int64 v5; // [rsp+58h] [rbp-28h] BYREF
  __int64 v6; // [rsp+60h] [rbp-20h] BYREF
  __int64 v7; // [rsp+68h] [rbp-18h] BYREF
  __int16 v8; // [rsp+70h] [rbp-10h]
  __int64 v9; // [rsp+90h] [rbp+10h] BYREF
  __int64 v10; // [rsp+A8h] [rbp+28h] BYREF

  v9 = a1;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
  {
    v3 = v2[1];
    LOBYTE(v9) = *(_BYTE *)(v1 + 24);
    LOWORD(v3) = 2 * v3;
    v10 = *(_QWORD *)(v1 + 16);
    v4 = *(_QWORD *)v1;
    v5 = *(_QWORD *)(v1 + 32);
    v6 = *(_QWORD *)(v1 + 8);
    v7 = *v2;
    v8 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v3,
      byte_18033049A,
      v1,
      (__int64)v2,
      &v7,
      (__int64)&v6,
      (__int64)&v5,
      (__int64)&v4,
      (__int64)&v10,
      (__int64)&v9);
  }
}
