/*
 * XREFs of ?LogNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUNumericMeanMemoizationData@23@@Z @ 0x1802353E0
 * Callers:
 *     ?DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x180234F60 (-DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x18023594C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$03@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@44AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$03@@6@Z @ 0x18000CD0C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@U2@U-$_tlgWrapperByVal@$00@@U3@U-$_tlgW.c)
 */

void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::LogNumericMeanMemoizationData(__int64 a1)
{
  __int64 v1; // r8
  __int64 *v2; // r9
  __int64 v3; // rcx
  int v4; // [rsp+60h] [rbp+27h] BYREF
  int v5; // [rsp+64h] [rbp+2Bh] BYREF
  __int64 v6; // [rsp+68h] [rbp+2Fh] BYREF
  __int64 v7; // [rsp+70h] [rbp+37h] BYREF
  __int64 v8; // [rsp+78h] [rbp+3Fh] BYREF
  __int64 v9; // [rsp+80h] [rbp+47h] BYREF
  __int16 v10; // [rsp+88h] [rbp+4Fh]
  __int64 v11; // [rsp+A0h] [rbp+67h] BYREF
  char v12; // [rsp+B8h] [rbp+7Fh] BYREF

  v11 = a1;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
  {
    v3 = v2[1];
    v4 = *(_DWORD *)(v1 + 28);
    LOWORD(v3) = 2 * v3;
    v5 = *(_DWORD *)(v1 + 24);
    LOBYTE(v11) = *(_BYTE *)(v1 + 1);
    v12 = *(_BYTE *)v1;
    v6 = *(_QWORD *)(v1 + 8);
    v7 = *(_QWORD *)(v1 + 32);
    v8 = *(_QWORD *)(v1 + 16);
    v9 = *v2;
    v10 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v3,
      byte_18032EFC7,
      v1,
      (__int64)v2,
      &v9,
      (__int64)&v8,
      (__int64)&v7,
      (__int64)&v6,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v5,
      (__int64)&v4);
  }
}
