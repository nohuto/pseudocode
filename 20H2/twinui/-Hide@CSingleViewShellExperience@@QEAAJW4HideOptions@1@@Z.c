/*
 * XREFs of ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180011984
 * Callers:
 *     ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x1800146D0 (-HideViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x18009C10C (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?HideFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1801ED600 (-HideFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x1801EDC50 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x1801EDD60 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x1801EE6D0 (-SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z.c)
 *     ?s_PinnedTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801EF880 (-s_PinnedTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F6F18 (-CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UEAAJXZ @ 0x18020E1A0 (-OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ??$?0PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG1$$QEAIAEBQEAUHWND__@@@Z @ 0x180011ABC (--$-0PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@AEAA@U-$integral_constant@D$0A.c)
 *     ??1Hide@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x180011B6C (--1Hide@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x180011B98 (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180011BB8 (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x180011C68 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18004FE64 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x180070F84 (-Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManage.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180212988 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x18021600C (-Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSingleViewShellExperience::Hide(
        __int64 a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  ExperienceManagerUtils *v3; // rcx
  unsigned int v4; // edi
  HWND v5; // rax
  int v6; // edx
  int v7; // ecx
  int v8; // esi
  int v10; // eax
  int v11; // eax
  int v12; // [rsp+28h] [rbp-E0h]
  int v13[2]; // [rsp+38h] [rbp-D0h] BYREF
  HWND v14; // [rsp+40h] [rbp-C8h] BYREF
  PCWSTR StringRawBuffer; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v16[3]; // [rsp+50h] [rbp-B8h] BYREF
  char v17; // [rsp+68h] [rbp-A0h]
  _BYTE v18[320]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v16[1] = -2LL;
  v16[2] = a1;
  v17 = 1;
  v3 = *(ExperienceManagerUtils **)(a1 + 24);
  v4 = 0;
  if ( v3 )
    v5 = ExperienceManagerUtils::WindowFromViewWrapper(v3, a2);
  else
    v5 = 0LL;
  v14 = v5;
  v13[0] = *(_DWORD *)(a1 + 40);
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v16[0] = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  SingleViewExperienceTelemetry::Hide::Hide(
    (unsigned int)v18,
    v6,
    (unsigned int)v16,
    (unsigned int)&StringRawBuffer,
    (__int64)v13,
    (__int64)&v14);
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation((CSingleViewShellExperience *)a1);
  v7 = *(_DWORD *)(a1 + 40);
  if ( !v7 )
  {
    if ( *(_DWORD *)(a1 + 64) != 1 )
    {
LABEL_5:
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v18);
      v8 = 0;
LABEL_6:
      v4 = v8;
      goto LABEL_7;
    }
LABEL_8:
    *(_QWORD *)(a1 + 64) = 0LL;
    goto LABEL_5;
  }
  if ( v7 == 1 )
    goto LABEL_8;
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 48LL))(*(_QWORD *)(a1 + 88), a1);
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x406,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v10,
      v12);
    goto LABEL_6;
  }
  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( *(_DWORD *)(a1 + 40) == 2 )
    {
      *(_DWORD *)(a1 + 40) = 1;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 48LL))(*(_QWORD *)(a1 + 80));
      v11 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(a1 + 72, *(_QWORD *)(a1 + 24), 1LL);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x41F,
          (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v11,
          v12);
    }
  }
  SingleViewExperienceTelemetry::Hide::Stop((SingleViewExperienceTelemetry::Hide *)v18, *(_DWORD *)(a1 + 40));
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 80LL))(*(_QWORD *)(a1 + 88), a1);
LABEL_7:
  SingleViewExperienceTelemetry::Hide::~Hide((SingleViewExperienceTelemetry::Hide *)v18);
  CSingleViewShellExperience::UnboostPriority(a1, 1LL);
  CSingleViewShellExperience::UnboostDiskIo((CSingleViewShellExperience *)a1);
  return v4;
}
