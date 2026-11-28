/*
 * XREFs of ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x18025D6A8
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x180065B58 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180039690 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800E5760 (-zInternalStart@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x1800E588C (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180113364 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 */

void __fastcall DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(
        DefaultAssocTelemetry::UserAssocVerifyHash *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *pwsz)
{
  __int64 v9; // rcx
  LPVOID v10; // rax
  const struct _TlgProvider_t *v11; // rdi
  const GUID *v12; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-81h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-71h] BYREF
  __int64 *v15; // [rsp+60h] [rbp-51h]
  int v16; // [rsp+68h] [rbp-49h]
  int v17; // [rsp+6Ch] [rbp-45h]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-41h]
  int v19; // [rsp+78h] [rbp-39h]
  int v20; // [rsp+7Ch] [rbp-35h]
  _BYTE v21[16]; // [rsp+80h] [rbp-31h] BYREF
  _BYTE v22[16]; // [rsp+90h] [rbp-21h] BYREF
  _BYTE v23[16]; // [rsp+A0h] [rbp-11h] BYREF
  _BYTE v24[16]; // [rsp+B0h] [rbp-1h] BYREF

  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v10 = wil::details::static_lazy<DefaultAssocLogging>::get(
          v9,
          (void (__cdecl *)())lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_);
  v11 = (const struct _TlgProvider_t *)*((_QWORD *)v10 + 1);
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v10 + 1), 0x400000000000uLL) )
  {
    v17 = 0;
    v15 = &`FileExplorerTelemetry::DragDrop::StartActivity'::`4'::_TlgActivityPrivacyTag;
    v16 = 8;
    v20 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v19 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, a4);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, pwsz);
    v12 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v11, &unk_1805ED687, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v12, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DefaultAssocTelemetry::UserAssocVerifyHash *)((char *)this + 8));
}
