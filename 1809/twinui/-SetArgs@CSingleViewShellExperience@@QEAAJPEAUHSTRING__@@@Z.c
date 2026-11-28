/*
 * XREFs of ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18020DEE0
 * Callers:
 *     ?Initialize@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1801F0A70 (-Initialize@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x1801F2AD0 (-Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1801F8F48 (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FB764 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180202AA0 (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?ShowViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x18025FAD0 (-ShowViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180055EC8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CSingleViewShellExperience::SetArgs(HSTRING *this, HSTRING a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v2 = Microsoft::WRL::Wrappers::HString::Set(this, &v6);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3D9,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
