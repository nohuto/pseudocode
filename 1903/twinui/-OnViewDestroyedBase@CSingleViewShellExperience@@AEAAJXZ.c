/*
 * XREFs of ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x1802274E0
 * Callers:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800487C4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x1800669A0 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x1800082DC (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ResetViews@CSingleViewShellExperience@@AEAAXXZ @ 0x180227670 (-ResetViews@CSingleViewShellExperience@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::OnViewDestroyedBase(CSingleViewShellExperience *this)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  void *retaddr; // [rsp+48h] [rbp+0h]

  CSingleViewShellExperience::UnboostPriority(this, Launch);
  CSingleViewShellExperience::UnboostPriority(this, LaunchWithTile);
  this->_importanceOptions = None;
  this->_viewState = Visible;
  this->_pendingViewAction = None;
  this->_pendingViewShowFlags = None;
  v2 = this->_eventHandler->OnViewDestroyed(this->_eventHandler, this);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x21Fu,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v2);
  CSingleViewShellExperience::ResetViews(this);
  return v3;
}
