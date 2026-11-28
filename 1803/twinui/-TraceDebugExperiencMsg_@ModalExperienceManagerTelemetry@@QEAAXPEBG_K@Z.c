/*
 * XREFs of ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x180246BE4
 * Callers:
 *     ??$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAEA_J@Z @ 0x18023B778 (--$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAE.c)
 *     ??$TraceDebugExperiencMsg@AEAY0BI@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BI@$$CBGAEA_J@Z @ 0x18023B7B4 (--$TraceDebugExperiencMsg@AEAY0BI@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BI@$$CBGAE.c)
 *     _lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator() @ 0x18023DF70 (_lambda_1115e176c607a0bebf41f1a5ea7c0d74_--operator().c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x18023F998 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z @ 0x1802423B0 (-OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z.c)
 *     ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x180243E80 (-ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18024A518 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x18024BA98 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18024C108 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(
        ModalExperienceManagerTelemetry *this,
        const WCHAR *a2,
        __int64 a3)
{
  TraceLoggingHProvider v4; // r10
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v6[16]; // [rsp+60h] [rbp-38h] BYREF
  __int64 *v7; // [rsp+70h] [rbp-28h]
  int v8; // [rsp+78h] [rbp-20h]
  int v9; // [rsp+7Ch] [rbp-1Ch]
  __int64 v10; // [rsp+B0h] [rbp+18h] BYREF

  v10 = a3;
  if ( **(_DWORD **)(wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                       this,
                       lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)
                   + 8) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, a2);
    v7 = &v10;
    v8 = 8;
    v9 = 0;
    TlgWrite(v4, &unk_18048F884, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
