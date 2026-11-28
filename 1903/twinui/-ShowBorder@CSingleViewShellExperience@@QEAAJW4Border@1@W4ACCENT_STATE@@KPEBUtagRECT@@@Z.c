/*
 * XREFs of ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x1802278D0
 * Callers:
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802106A0 (-OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18021A880 (-OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x18021BABC (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180222610 (-OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x180223324 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?OnViewUncloaking@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18027B140 (-OnViewUncloaking@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSingleViewShellExperience::ShowBorder(
        CSingleViewShellExperience *this,
        __int64 border,
        __int64 accentState,
        unsigned int a4)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !this->_viewWrapper.ptr_ )
    return 0LL;
  v5 = this->m_personality.__ptr_.__value_->ShowBorder(
         this->m_personality.__ptr_.__value_,
         (CSingleViewShellExperience::Border)border,
         (ACCENT_STATE)accentState,
         0,
         0LL);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1F5u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v5);
  return v6;
}
