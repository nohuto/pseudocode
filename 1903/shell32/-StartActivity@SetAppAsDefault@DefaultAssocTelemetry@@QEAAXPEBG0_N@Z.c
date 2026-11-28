/*
 * XREFs of ?StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z @ 0x180112B58
 * Callers:
 *     ??$Start@AEAPEBGAEAPEBGAEA_N@SetAppAsDefault@DefaultAssocTelemetry@@SA?AV01@AEAPEBG0AEA_N@Z @ 0x180111474 (--$Start@AEAPEBGAEAPEBGAEA_N@SetAppAsDefault@DefaultAssocTelemetry@@SA-AV01@AEAPEBG0AEA_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180039690 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     ?Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800A7F08 (-Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1801A742C (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801A7614 (-zInternalStart@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 */

void __fastcall DefaultAssocTelemetry::SetAppAsDefault::StartActivity(
        DefaultAssocTelemetry::SetAppAsDefault *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4)
{
  __int64 v8; // rcx
  const struct _TlgProvider_t *v9; // rax
  const struct _TlgProvider_t *v10; // rdi
  __int64 v11; // r8
  const GUID *v12; // rcx
  char v13; // [rsp+30h] [rbp-59h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-55h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-49h] BYREF
  void *v16; // [rsp+60h] [rbp-29h]
  int v17; // [rsp+68h] [rbp-21h]
  int v18; // [rsp+6Ch] [rbp-1Dh]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-19h]
  int v20; // [rsp+78h] [rbp-11h]
  int v21; // [rsp+7Ch] [rbp-Dh]
  _BYTE v22[16]; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v23[16]; // [rsp+90h] [rbp+7h] BYREF
  char *v24; // [rsp+A0h] [rbp+17h]
  int v25; // [rsp+A8h] [rbp+1Fh]
  int v26; // [rsp+ACh] [rbp+23h]

  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v9 = DefaultAssocLogging::Provider(v8);
  v10 = v9;
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(v9, 0x400000000000uLL) )
  {
    v18 = 0;
    v16 = &`DefaultAssocTelemetry::SetAppAsDefault::StartActivity'::`4'::_TlgActivityPrivacyTag;
    v17 = 8;
    v21 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v20 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, a3);
    v26 = 0;
    v24 = &v13;
    v13 = a4;
    v25 = 1;
    v11 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v11 + 4) || _TlgGuidIsZero((const struct _GUID *)(v11 + 24)) )
      v12 = 0LL;
    TlgWrite(v10, &unk_1805E8429, (LPCGUID)(v11 + 8), v12, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DefaultAssocTelemetry::SetAppAsDefault *)((char *)this + 8));
}
