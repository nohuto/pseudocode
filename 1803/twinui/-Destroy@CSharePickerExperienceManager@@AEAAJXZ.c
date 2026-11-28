/*
 * XREFs of ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801A173C
 * Callers:
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801A33D0 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x18004377C (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180127C90 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x1801A1C70 (-Hide@CSharePickerExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::Destroy(CSharePickerExperienceManager *this)
{
  int v2; // edi
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CSharePickerExperienceManager::Hide(this);
  if ( v2 < 0 )
  {
    v3 = 443LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = CSingleViewShellExperience::DestroyView((CSharePickerExperienceManager *)((char *)this + 360));
  if ( v2 < 0 )
  {
    v3 = 444LL;
    goto LABEL_3;
  }
  SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)this + 120));
  SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)this + 240));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 76);
  return 0LL;
}
