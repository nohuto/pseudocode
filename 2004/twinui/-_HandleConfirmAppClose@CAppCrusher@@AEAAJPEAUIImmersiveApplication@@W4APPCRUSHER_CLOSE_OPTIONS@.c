/*
 * XREFs of ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180019CC4
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18001A2D0 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001529C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop@@@.c)
 *     ?_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x180019D8C (-_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18012C968 (-_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z @ 0x18012CA7C (-_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z.c)
 */

__int64 __fastcall CAppCrusher::_HandleConfirmAppClose(
        IUnknown *a1,
        struct IImmersiveApplication *a2,
        __int64 a3,
        unsigned int a4)
{
  char v5; // di
  unsigned int v8; // ebx
  __int64 v9; // r8
  int v11; // ebp
  int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // [rsp+20h] [rbp-38h]
  _DWORD v15[10]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v17; // [rsp+70h] [rbp+18h] BYREF

  v5 = a3;
  if ( (a3 & 8) == 0 )
  {
    v8 = 0;
    if ( CAppCrusher::_HasConfirmAppCloseCapability((CAppCrusher *)a1, a2) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::GetImpl'::`2'::impl,
        1u,
        v9);
      if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64, GUID *, int *))(*(_QWORD *)a2 + 144LL))(
             a2,
             1LL,
             &GUID_cd2d3dc4_03e6_49c5_9acf_ad01ab648e99,
             &v17) < 0
        || !v17 )
      {
        if ( (v5 & 4) != 0
          || (*(int (__fastcall **)(struct IImmersiveApplication *, _DWORD *))(*(_QWORD *)a2 + 352LL))(a2, v15) < 0
          || !v15[0] )
        {
          return v8;
        }
        v12 = CAppCrusher::_NotifyApplicationViaCloseRequest(a1, a2);
        if ( v12 >= 0 )
          return (unsigned int)-2147483638;
        v13 = 1134LL;
        goto LABEL_17;
      }
      v11 = v5 & 4;
      v12 = CAppCrusher::_NotifyApplicationViaWindowService(a1, (struct IUnknown *)a2, v11 == 0, (v5 & 2) == 0, a4);
      if ( v12 < 0 )
      {
        v13 = 1121LL;
LABEL_17:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v13,
          (unsigned int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
          (const char *)(unsigned int)v12,
          v14);
        return v8;
      }
      return v11 == 0 ? 0x8000000A : 0;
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
      v14);
    return v8;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::GetImpl'::`2'::impl,
    1u,
    a3);
  return 0LL;
}
