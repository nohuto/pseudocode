/*
 * XREFs of ?DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x18021FC5C
 * Callers:
 *     ?OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180204BF0 (-OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?s_TimerCallback@CDevicesFlowExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802055E0 (-s_TimerCallback@CDevicesFlowExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x18008C2F8 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::DestroyFlyout(
        CharmsBarStyleFlyoutExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CSingleViewShellExperience::DestroyView((CharmsBarStyleFlyoutExperienceManager *)((char *)this + 72), a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C4,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
