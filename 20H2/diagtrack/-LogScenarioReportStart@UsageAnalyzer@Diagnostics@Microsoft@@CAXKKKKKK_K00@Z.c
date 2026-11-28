/*
 * XREFs of ?LogScenarioReportStart@UsageAnalyzer@Diagnostics@Microsoft@@CAXKKKKKK_K00@Z @ 0x180251DF0
 * Callers:
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180154198 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333AEBU?$_tlgWrapperByVal@$07@@44@Z @ 0x18000CFE0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal@$07@@U2@U2@@-$_tlgWriteTemp.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportStart(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        unsigned __int64 a9)
{
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r10d
  int v13; // r11d
  unsigned int v14; // [rsp+70h] [rbp-1h] BYREF
  unsigned int v15; // [rsp+74h] [rbp+3h] BYREF
  int v16; // [rsp+78h] [rbp+7h] BYREF
  int v17; // [rsp+7Ch] [rbp+Bh] BYREF
  int v18; // [rsp+80h] [rbp+Fh] BYREF
  int v19; // [rsp+84h] [rbp+13h] BYREF
  unsigned __int64 v20; // [rsp+88h] [rbp+17h] BYREF
  unsigned __int64 v21; // [rsp+90h] [rbp+1Fh] BYREF
  unsigned __int64 v22; // [rsp+98h] [rbp+27h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400000000LL) )
  {
    v20 = a9;
    v21 = a8;
    v22 = a7;
    v14 = a6;
    v15 = a5;
    v16 = v11;
    v17 = v10;
    v18 = v12;
    v19 = v13;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v9,
      byte_18033371C,
      v10,
      v11,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20);
  }
}
