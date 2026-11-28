/*
 * XREFs of ?StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0K@Z @ 0x18032CE0C
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18032F150 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000E3C0 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E320 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x18004FA8C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6AXXZ@Z @ 0x18005622C (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800C04EC (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapSz@G@@@Z @ 0x18032A904 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapSz@G@@@-$_tlgWriteTe.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoStopProjectingActivity::StartActivity(
        ProjectionManagerTelemetry::_DoStopProjectingActivity *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        int a4)
{
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _DWORD *v10; // rsi
  DWORD CurrentThreadId; // eax
  int v12; // ebx
  const wchar_t *v13; // rcx
  const GUID *v14; // rax
  __int64 v15; // [rsp+50h] [rbp-38h] BYREF
  __int64 v16; // [rsp+58h] [rbp-30h] BYREF
  __int64 v17; // [rsp+60h] [rbp-28h] BYREF
  __int64 v18; // [rsp+68h] [rbp-20h] BYREF
  __int64 v19; // [rsp+90h] [rbp+8h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v9 = wil::details::static_lazy<ProjectionManagerLogging>::get(
         v8,
         _lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
  v10 = (_DWORD *)v9[1];
  if ( *v10 > 5u && tlgKeywordOn(v9[1], 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    if ( a4 )
    {
      v12 = a4 - 1;
      if ( v12 )
      {
        if ( v12 == 1 )
          v13 = L"PresenterClosed";
        else
          v13 = (const wchar_t *)L"Unknown";
      }
      else
      {
        v13 = L"ProjectedViewClosed";
      }
    }
    else
    {
      v13 = L"AppCallingAPI";
    }
    v18 = 0LL;
    v15 = (__int64)v13;
    v16 = (__int64)a3;
    v17 = (__int64)a2;
    LODWORD(v19) = CurrentThreadId;
    v14 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
      (__int64)v10,
      (unsigned __int8 *)dword_1804DCE49,
      (const GUID *)(*((_QWORD *)this + 6) + 8LL),
      v14,
      (__int64)&v18,
      (__int64)&v19,
      (__int64)&v17,
      (__int64)&v16,
      (const WCHAR **)&v15);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ProjectionManagerTelemetry::_DoStopProjectingActivity *)((char *)this + 8));
}
