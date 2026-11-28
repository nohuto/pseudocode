/*
 * XREFs of ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180008CFC
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x1800096B0 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000685C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Deskt.c)
 *     ?_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x18000934C (-_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1800B5274 (-_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z @ 0x1800B5364 (-_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z.c)
 */

__int64 __fastcall CAppCrusher::_HandleConfirmAppClose(CAppCrusher *a1, struct IImmersiveApplication *a2, __int64 a3)
{
  char v3; // di
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v11; // ebp
  int v12; // eax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v16; // [rsp+60h] [rbp+18h] BYREF
  int v17; // [rsp+68h] [rbp+20h] BYREF

  v3 = a3;
  if ( (a3 & 8) == 0 )
  {
    v6 = 0;
    if ( CAppCrusher::_HasConfirmAppCloseCapability(a1, a2) )
    {
      wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsageToService(v8, v7, v9);
      if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64, GUID *, int *))(*(_QWORD *)a2 + 144LL))(
             a2,
             1LL,
             &GUID_cd2d3dc4_03e6_49c5_9acf_ad01ab648e99,
             &v16) < 0
        || !v16 )
      {
        if ( (v3 & 4) != 0
          || (*(int (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)a2 + 352LL))(a2, &v17) < 0
          || !v17 )
        {
          return v6;
        }
        v12 = CAppCrusher::_NotifyApplicationViaCloseRequest(a1, a2);
        if ( v12 >= 0 )
          return (unsigned int)-2147483638;
        v13 = 1085LL;
        goto LABEL_17;
      }
      v11 = v3 & 4;
      v12 = CAppCrusher::_NotifyApplicationViaWindowService(
              (struct IUnknown *)a1,
              (struct IUnknown *)a2,
              v11 == 0,
              (v3 & 2) == 0);
      if ( v12 < 0 )
      {
        v13 = 1072LL;
LABEL_17:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v13,
          (unsigned int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
          (const char *)(unsigned int)v12,
          v14);
        return v6;
      }
      return v11 == 0 ? 0x8000000A : 0;
    }
    return v6;
  }
  if ( (a3 & 4) == 0 )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x403,
      (unsigned int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (const char *)0x80070057LL,
      v14);
    return v6;
  }
  wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsageToService(
    (__int64)a1,
    (__int64)a2,
    a3);
  return 0LL;
}
