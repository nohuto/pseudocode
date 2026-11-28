/*
 * XREFs of ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x180214D40
 * Callers:
 *     ?OnApplicationViewChanged@CSharePickerExperienceManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180213740 (-OnApplicationViewChanged@CSharePickerExperienceManager@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802137A0 (-OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__.c)
 *     ?OnMessage@CSharePickerExperienceManager@@UEAAJI_K_J@Z @ 0x180213A20 (-OnMessage@CSharePickerExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnSetForegroundFailed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180213A90 (-OnSetForegroundFailed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1802145F0 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x1802147B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180212994 (--$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x1802130FC (-Destroy@CSharePickerExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePickerExperienceManager::TryDismissShareExperience(CSharePickerExperienceManager *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Share::IShareExperienceCallbacks> shareExperienceCallbacks; // [rsp+40h] [rbp+8h] BYREF

  shareExperienceCallbacks.ptr_ = 0LL;
  v2 = Microsoft::WRL::WeakRef::As<Windows::Internal::Shell::Share::IShareExperienceCallbacks>(
         &this->m_shareExperienceCallbacks,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Share::IShareExperienceCallbacks> >)&shareExperienceCallbacks);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( shareExperienceCallbacks.ptr_
      && (v2 = shareExperienceCallbacks.ptr_->OnShareExperienceDismissed(shareExperienceCallbacks.ptr_), v3 = v2, v2 < 0) )
    {
      v4 = 426;
    }
    else
    {
      v2 = CSharePickerExperienceManager::Destroy(this);
      v3 = v2;
      if ( v2 >= 0 )
      {
        v3 = 0;
        goto LABEL_10;
      }
      v4 = 429;
    }
  }
  else
  {
    v4 = 422;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    v2);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shareExperienceCallbacks);
  return v3;
}
