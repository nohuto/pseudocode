/*
 * XREFs of ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18015A2C8
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180036494 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180005530 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x1800B04FC (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     wil::scope_exit__lambda_dfb6fa06fe8773b537f79941b4d84add___ @ 0x1800C73DC (wil--scope_exit__lambda_dfb6fa06fe8773b537f79941b4d84add___.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18015A3E4 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     wil::details::lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___::_lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___ @ 0x18015AA44 (wil--details--lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___--_lambda_call__lambda_f66c.c)
 *     wil::details::lambda_call__lambda_dfb6fa06fe8773b537f79941b4d84add___::release @ 0x1801ECFF0 (wil--details--lambda_call__lambda_dfb6fa06fe8773b537f79941b4d84add___--release.c)
 *     ?PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025F4E4 (-PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  PrivacyDataType *v2; // rax
  int v3; // eax
  unsigned int v4; // edi
  const char *v5; // r9
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _BYTE v12[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v14; // [rsp+58h] [rbp+10h] BYREF
  int v15; // [rsp+60h] [rbp+18h] BYREF

  v2 = PrivacyDataType::PrivacyDataType((PrivacyDataType *)&v14, (__int64)this);
  wil::scope_exit__lambda_dfb6fa06fe8773b537f79941b4d84add___((__int64)v12, v2);
  try
  {
    v3 = Microsoft::Diagnostics::EventTranscriptManager::InitializeStore(this);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v7 = Microsoft::Diagnostics::EventTranscriptManager::PrepareStatements(this);
      v8 = v7;
      if ( v7 >= 0 )
      {
        if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
        {
          v14 = *((_DWORD *)this + 381);
          v15 = *((_DWORD *)this + 380);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v9,
            byte_18033006C,
            v10,
            v11,
            (__int64)&v15,
            (__int64)&v14);
        }
        wil::details::lambda_call__lambda_dfb6fa06fe8773b537f79941b4d84add___::release(v12);
        wil::details::lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___::_lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___(v12);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x82F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v7);
        wil::details::lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___::_lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___(v12);
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x82E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v3);
      wil::details::lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___::_lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___(v12);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x83A,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v5);
  }
  return result;
}
