/*
 * XREFs of ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180080734
 * Callers:
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18000C5C8 (-SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180080D80 (-OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV-$ComPtr@UIViewWrapper@ViewManagerInte.c)
 *     ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180245230 (-OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180249438 (-SetZBand@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024C3E0 (-OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z @ 0x1802516FC (-MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180251E40 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?OnViewUncloaked@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180287110 (-OnViewUncloaked@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetWindowBand@DesktopSingleViewShellExperiencePersonality@@UEAAJW4ZBID@@@Z @ 0x180081860 (-SetWindowBand@DesktopSingleViewShellExperiencePersonality@@UEAAJW4ZBID@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSingleViewShellExperience::SetWindowBand(CSingleViewShellExperience *this, __int64 zbid)
{
  DesktopSingleViewShellExperiencePersonality *Myptr; // rcx
  HRESULT (__fastcall *SetWindowBand)(struct DesktopSingleViewShellExperiencePersonality *, ZBID); // rax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Myptr = (DesktopSingleViewShellExperiencePersonality *)this->m_personality._Myptr;
  SetWindowBand = Myptr->SetWindowBand;
  if ( SetWindowBand == DesktopSingleViewShellExperiencePersonality::SetWindowBand )
    v4 = DesktopSingleViewShellExperiencePersonality::SetWindowBand(Myptr, (ZBID)zbid);
  else
    v4 = SetWindowBand(Myptr, (ZBID)zbid);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1F2u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v4);
  return v5;
}
