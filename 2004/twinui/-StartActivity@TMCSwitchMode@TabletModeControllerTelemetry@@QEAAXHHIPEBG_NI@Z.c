/*
 * XREFs of ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z @ 0x18005B33C
 * Callers:
 *     ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x180025A68 (--$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeCont.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U2@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3444AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x180001008 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U2@U2@U2@U-$_tlgWrapSz@G@@U-$_tlgW.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E1C8 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x18004F92C (_tlgKeywordOn.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18005BBA8 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18005BC50 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x1800B5A88 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x180112C88 (-_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 */

void __fastcall TabletModeControllerTelemetry::TMCSwitchMode::StartActivity(
        TabletModeControllerTelemetry::TMCSwitchMode *this,
        int a2,
        int a3,
        int a4,
        LPCWSTR pszPath,
        bool a6,
        unsigned int a7)
{
  __int64 v11; // rcx
  __int64 v12; // rax
  _DWORD *v13; // rsi
  DWORD CurrentThreadId; // ebx
  const unsigned __int16 *v15; // rdx
  const unsigned __int16 *v16; // rax
  __int64 v17; // r8
  bool v18; // zf
  int v19; // ecx
  unsigned int v20; // [rsp+70h] [rbp-11h] BYREF
  int v21; // [rsp+74h] [rbp-Dh] BYREF
  int v22; // [rsp+78h] [rbp-9h] BYREF
  int v23; // [rsp+7Ch] [rbp-5h] BYREF
  DWORD v24; // [rsp+80h] [rbp-1h] BYREF
  __int64 v25; // [rsp+88h] [rbp+7h] BYREF
  __int64 v26; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v27; // [rsp+98h] [rbp+17h] BYREF
  __int64 v28; // [rsp+D0h] [rbp+4Fh] BYREF

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v12 = wil::details::static_lazy<WindowManagementLogging>::get(
          v11,
          _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  v13 = *(_DWORD **)(v12 + 8);
  if ( *v13 > 5u && tlgKeywordOn(*(_QWORD *)(v12 + 8), 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v20 = a7;
    LOBYTE(v28) = a6;
    v16 = SQM::CensorAppID(pszPath, v15);
    v17 = *((_QWORD *)this + 6);
    v27 = 0LL;
    v21 = a4;
    v22 = a3;
    v23 = a2;
    v26 = 0x2000000LL;
    v24 = CurrentThreadId;
    v18 = *(_BYTE *)(v17 + 4) == 0;
    v25 = (__int64)v16;
    if ( v18 || _tlgGuidIsZero((const struct _GUID *)(v17 + 24)) )
      v19 = 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      (int)v13,
      (int)&dword_1804E2927,
      v17 + 8,
      v19,
      (__int64)&v27,
      (__int64)&v24,
      (__int64)&v26,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (const WCHAR **)&v25,
      (__int64)&v28,
      (__int64)&v20);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((TabletModeControllerTelemetry::TMCSwitchMode *)((char *)this + 8));
}
