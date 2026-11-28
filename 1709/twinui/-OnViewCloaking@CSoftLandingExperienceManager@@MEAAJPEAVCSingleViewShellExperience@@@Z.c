/*
 * XREFs of ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802482C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180249438 (-SetZBand@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QEAAJPEAUHWND__@@@Z @ 0x180263600 (-SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnViewCloaking(
        CSoftLandingExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator *ptr; // rcx
  HRESULT v4; // eax
  HRESULT v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( ((unsigned __int8 (__fastcall *)(Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator *, void *))this->_hostExperiencePriorityManipulator.ptr_->AddRef)(
         this->_hostExperiencePriorityManipulator.ptr_,
         &`DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique) )
  {
    ptr = this->_hostExperiencePriorityManipulator.ptr_;
  }
  else
  {
    ptr = 0LL;
  }
  v4 = DesktopSingleViewShellExperiencePersonality::SetWindowOwner(
         (DesktopSingleViewShellExperiencePersonality *)ptr,
         0LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x408u,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v4);
  v5 = CSoftLandingExperienceManager::SetZBand((CSoftLandingExperienceManager *)((char *)this - 88));
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x409u,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v5);
  return 0LL;
}
