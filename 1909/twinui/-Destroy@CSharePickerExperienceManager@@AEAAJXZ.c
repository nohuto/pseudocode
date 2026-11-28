/*
 * XREFs of ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x180216F9C
 * Callers:
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x180218C00 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x18008C2F8 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180197BC4 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x1802173F0 (-Hide@CSharePickerExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::Destroy(CSharePickerExperienceManager *this)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // rdx
  int v3; // edi
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CSharePickerExperienceManager::Hide(this);
  if ( v3 < 0 )
  {
    v4 = 435LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = CSingleViewShellExperience::DestroyView((CSharePickerExperienceManager *)((char *)this + 376), v2);
  if ( v3 < 0 )
  {
    v4 = 436LL;
    goto LABEL_3;
  }
  SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)this + 120));
  SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)this + 248));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 77);
  return 0LL;
}
