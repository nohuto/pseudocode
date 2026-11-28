/*
 * XREFs of ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18000FE04
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180010320 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000BF34 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Deskt.c)
 *     ?_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x18000FEC0 (-_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18012CCF8 (-_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z @ 0x18012CDF0 (-_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z.c)
 */

__int64 __fastcall CAppCrusher::_HandleConfirmAppClose(
        CAppCrusher *this,
        IImmersiveApplication *pImmApp,
        unsigned __int64 acCloseOptions,
        unsigned int telemetryCookie)
{
  char v5; // di
  unsigned int v8; // ebx
  wil::ReportingKind v9; // edx
  bool v10; // cl
  unsigned __int64 v11; // r8
  int v13; // ebp
  HRESULT v14; // eax
  unsigned int v15; // edx
  int fAppCanHandleCloseRequest[10]; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  int fWindowServiceAvailable; // [rsp+70h] [rbp+18h] BYREF

  v5 = acCloseOptions;
  if ( (acCloseOptions & 8) == 0 )
  {
    v8 = 0;
    if ( CAppCrusher::_HasConfirmAppCloseCapability(this, pImmApp) )
    {
      wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsageToService(
        v10,
        v9,
        v11);
      if ( pImmApp->IsServiceAvailable(
             pImmApp,
             IAQSO_FIRST_PACKAGED,
             &GUID_cd2d3dc4_03e6_49c5_9acf_ad01ab648e99,
             &fWindowServiceAvailable) < 0
        || !fWindowServiceAvailable )
      {
        if ( (v5 & 4) != 0
          || pImmApp->GetCanHandleCloseRequest(pImmApp, fAppCanHandleCloseRequest) < 0
          || !fAppCanHandleCloseRequest[0] )
        {
          return v8;
        }
        v14 = CAppCrusher::_NotifyApplicationViaCloseRequest(this, pImmApp);
        if ( v14 >= 0 )
          return (unsigned int)-2147483638;
        v15 = 1134;
        goto LABEL_17;
      }
      v13 = v5 & 4;
      v14 = CAppCrusher::_NotifyApplicationViaWindowService(this, pImmApp, v13 == 0, (v5 & 2) == 0, telemetryCookie);
      if ( v14 < 0 )
      {
        v15 = 1121;
LABEL_17:
        wil::details::in1diag3::_Log_Hr(retaddr, v15, "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp", v14);
        return v8;
      }
      return v13 == 0 ? 0x8000000A : 0;
    }
    return v8;
  }
  if ( (acCloseOptions & 4) == 0 )
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(retaddr, 0x434u, "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp", -2147024809);
    return v8;
  }
  wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)pImmApp,
    acCloseOptions);
  return 0LL;
}
