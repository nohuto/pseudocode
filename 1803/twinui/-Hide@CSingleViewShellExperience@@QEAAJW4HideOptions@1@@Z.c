/*
 * XREFs of ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x1801B5D54
 * Callers:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x18004377C (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?s_PinnedTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180198E50 (-s_PinnedTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801A616C (-CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UEAAJXZ @ 0x1801B0880 (-OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UEAAJXZ.c)
 *     ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x1801E80B0 (-HideViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801B4700 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector_ea_1801B4700.c)
 *     ??1Hide@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x1801B4ECC (--1Hide@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x1801B5844 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1801B6374 (-Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManage.c)
 *     ?StartActivity@Hide@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z @ 0x1801B8700 (-StartActivity@Hide@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801B9088 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x1801B92BC (-Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x1801BB278 (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x1801BB2B4 (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801BCC24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSingleViewShellExperience::Hide(
        __int64 a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  ExperienceManagerUtils *v3; // rcx
  unsigned int v4; // r14d
  HWND v5; // r15
  unsigned int v6; // esi
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v8; // rbx
  int v9; // ecx
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  int v13; // eax
  _QWORD v15[40]; // [rsp+50h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v3 = *(ExperienceManagerUtils **)(a1 + 24);
  v4 = 0;
  if ( v3 )
    v5 = ExperienceManagerUtils::WindowFromViewWrapper(v3, a2);
  else
    v5 = 0LL;
  v6 = *(_DWORD *)(a1 + 40);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v8 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"Hide");
  v15[0] = &SingleViewExperienceTelemetry::Hide::`vftable';
  SingleViewExperienceTelemetry::Hide::StartActivity(
    (SingleViewExperienceTelemetry::Hide *)v15,
    v8,
    StringRawBuffer,
    v6,
    v5);
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation((CSingleViewShellExperience *)a1);
  v9 = *(_DWORD *)(a1 + 40);
  if ( !v9 )
  {
    if ( *(_DWORD *)(a1 + 64) != 1 )
    {
LABEL_17:
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v15);
      v11 = 0;
      goto LABEL_18;
    }
LABEL_16:
    *(_QWORD *)(a1 + 64) = 0LL;
    goto LABEL_17;
  }
  if ( v9 == 1 )
    goto LABEL_16;
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 48LL))(*(_QWORD *)(a1 + 88), a1);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      962LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v10);
LABEL_18:
    v4 = v11;
    goto LABEL_19;
  }
  if ( *(_QWORD *)(a1 + 24) && *(_DWORD *)(a1 + 40) == 2 )
  {
    *(_DWORD *)(a1 + 40) = 1;
    v12 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 48LL))(*(_QWORD *)(a1 + 80));
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        977LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v12);
    v13 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(a1 + 72, *(_QWORD *)(a1 + 24), 1LL);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        978LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v13);
  }
  SingleViewExperienceTelemetry::Hide::Stop((SingleViewExperienceTelemetry::Hide *)v15, *(_DWORD *)(a1 + 40));
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 80LL))(*(_QWORD *)(a1 + 88), a1);
LABEL_19:
  SingleViewExperienceTelemetry::Hide::~Hide((SingleViewExperienceTelemetry::Hide *)v15);
  CSingleViewShellExperience::UnboostPriority(a1, 1LL);
  CSingleViewShellExperience::UnboostDiskIo((CSingleViewShellExperience *)a1);
  return v4;
}
