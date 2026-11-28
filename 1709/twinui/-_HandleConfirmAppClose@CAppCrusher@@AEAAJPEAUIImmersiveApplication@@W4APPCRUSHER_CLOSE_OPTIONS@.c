/*
 * XREFs of ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x1800132A0
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180013B00 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000F254 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Deskt.c)
 *     ?_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x180013758 (-_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1801797F4 (-_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z @ 0x1801798E4 (-_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z.c)
 */

__int64 __fastcall CAppCrusher::_HandleConfirmAppClose(
        CAppCrusher *this,
        IImmersiveApplication *pImmApp,
        unsigned __int64 acCloseOptions)
{
  char v3; // di
  unsigned int v6; // ebx
  wil::ReportingKind v7; // edx
  bool v8; // cl
  unsigned __int64 v9; // r8
  int v11; // ebp
  HRESULT v12; // eax
  unsigned int v13; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  int fWindowServiceAvailable; // [rsp+60h] [rbp+18h] BYREF
  int fAppCanHandleCloseRequest; // [rsp+68h] [rbp+20h] BYREF

  v3 = acCloseOptions;
  if ( (acCloseOptions & 8) == 0 )
  {
    v6 = 0;
    if ( CAppCrusher::_HasConfirmAppCloseCapability(this, pImmApp) )
    {
      wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsageToService(v8, v7, v9);
      if ( pImmApp->IsServiceAvailable(
             pImmApp,
             IAQSO_FIRST_PACKAGED,
             &GUID_cd2d3dc4_03e6_49c5_9acf_ad01ab648e99,
             &fWindowServiceAvailable) < 0
        || !fWindowServiceAvailable )
      {
        if ( (v3 & 4) != 0
          || pImmApp->GetCanHandleCloseRequest(pImmApp, &fAppCanHandleCloseRequest) < 0
          || !fAppCanHandleCloseRequest )
        {
          return v6;
        }
        v12 = CAppCrusher::_NotifyApplicationViaCloseRequest(this, pImmApp);
        if ( v12 >= 0 )
          return (unsigned int)-2147483638;
        v13 = 1127;
        goto LABEL_17;
      }
      v11 = v3 & 4;
      v12 = CAppCrusher::_NotifyApplicationViaWindowService(this, pImmApp, v11 == 0, (v3 & 2) == 0);
      if ( v12 < 0 )
      {
        v13 = 1114;
LABEL_17:
        wil::details::in1diag3::_Log_Hr(retaddr, v13, "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp", v12);
        return v6;
      }
      return v11 == 0 ? 0x8000000A : 0;
    }
    return v6;
  }
  if ( (acCloseOptions & 4) == 0 )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(retaddr, 0x42Du, "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp", -2147024809);
    return v6;
  }
  wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)pImmApp,
    acCloseOptions);
  return 0LL;
}
