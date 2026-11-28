/*
 * XREFs of ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x18000D8FC
 * Callers:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180080770 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180080B24 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x18000D610 (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x18000D800 (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?ResetViews@CSingleViewShellExperience@@AEAAXXZ @ 0x18000D988 (-ResetViews@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::OnViewDestroyedBase(CSingleViewShellExperience *this)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  void *retaddr; // [rsp+48h] [rbp+0h]

  this->_launchPriorityBoostCount = 1;
  CSingleViewShellExperience::UnboostPriority(this, Launch);
  CSingleViewShellExperience::UnboostPriority(this, LaunchWithTile);
  CSingleViewShellExperience::UnboostDiskIo(this);
  this->_importanceOptions = None;
  this->_viewState = Visible;
  this->_pendingViewAction = None;
  this->_pendingViewShowFlags = None;
  v2 = this->_eventHandler->OnViewDestroyed(this->_eventHandler, this);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x219u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v2);
  CSingleViewShellExperience::ResetViews(this);
  return v3;
}
