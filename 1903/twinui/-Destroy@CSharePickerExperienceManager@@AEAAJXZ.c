/*
 * XREFs of ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x1802130FC
 * Callers:
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x180214D40 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800487C4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180199304 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x180213550 (-Hide@CSharePickerExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::Destroy(CSharePickerExperienceManager *this)
{
  CSingleViewShellExperience::HideOptions v2; // edx
  HRESULT v3; // edi
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CSharePickerExperienceManager::Hide(this);
  if ( v3 < 0 )
  {
    v4 = 435;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v3);
    return (unsigned int)v3;
  }
  v3 = CSingleViewShellExperience::DestroyView(&this->m_viewExperience, v2);
  if ( v3 < 0 )
  {
    v4 = 436;
    goto LABEL_3;
  }
  SmartCookie::Unregister(&this->m_applicationViewChangesRegistrationCookie);
  SmartCookie::Unregister(&this->m_messageServiceCookie);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_lifetime);
  return 0LL;
}
