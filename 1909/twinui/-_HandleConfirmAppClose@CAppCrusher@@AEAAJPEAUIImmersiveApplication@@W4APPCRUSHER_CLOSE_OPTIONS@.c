/*
 * XREFs of ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180010B18
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18000F9D0 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000BBA4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Deskt.c)
 *     ?_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x180010BD4 (-_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18012DA98 (-_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z @ 0x18012DB90 (-_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z.c)
 */

__int64 __fastcall CAppCrusher::_HandleConfirmAppClose(
        CAppCrusher *a1,
        struct IImmersiveApplication *a2,
        __int64 a3,
        unsigned int a4)
{
  char v5; // di
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v13; // ebp
  int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // [rsp+20h] [rbp-38h]
  _DWORD v17[10]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v19; // [rsp+70h] [rbp+18h] BYREF

  v5 = a3;
  if ( (a3 & 8) == 0 )
  {
    v8 = 0;
    if ( CAppCrusher::_HasConfirmAppCloseCapability(a1, a2) )
    {
      wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsageToService(
        v10,
        v9,
        v11);
      if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64, GUID *, int *))(*(_QWORD *)a2 + 144LL))(
             a2,
             1LL,
             &GUID_cd2d3dc4_03e6_49c5_9acf_ad01ab648e99,
             &v19) < 0
        || !v19 )
      {
        if ( (v5 & 4) != 0
          || (*(int (__fastcall **)(struct IImmersiveApplication *, _DWORD *))(*(_QWORD *)a2 + 352LL))(a2, v17) < 0
          || !v17[0] )
        {
          return v8;
        }
        v14 = CAppCrusher::_NotifyApplicationViaCloseRequest(a1, a2);
        if ( v14 >= 0 )
          return (unsigned int)-2147483638;
        v15 = 1134LL;
        goto LABEL_17;
      }
      v13 = v5 & 4;
      v14 = CAppCrusher::_NotifyApplicationViaWindowService(
              (struct IUnknown *)a1,
              (struct IUnknown *)a2,
              v13 == 0,
              (v5 & 2) == 0,
              a4);
      if ( v14 < 0 )
      {
        v15 = 1121LL;
LABEL_17:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v15,
          (unsigned int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
          (const char *)(unsigned int)v14,
          v16);
        return v8;
      }
      return v13 == 0 ? 0x8000000A : 0;
    }
    return v8;
  }
  if ( (a3 & 4) == 0 )
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x434,
      (unsigned int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (const char *)0x80070057LL,
      v16);
    return v8;
  }
  wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsageToService(
    (__int64)a1,
    (__int64)a2,
    a3);
  return 0LL;
}
