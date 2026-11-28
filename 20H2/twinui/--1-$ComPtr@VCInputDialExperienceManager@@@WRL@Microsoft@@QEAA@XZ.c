/*
 * XREFs of ??1?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18024B918
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CInputDialExperienceManager_IInspectable_IServiceProvider___&__::_1_::dtor$2 @ 0x1800DCA55 (_Microsoft--WRL--Details--MakeAndInitialize_CInputDialExperienceManager_IInspectabl_ea_1800DCA55.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$12 @ 0x1800DCE28 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$12.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CInputDialExperienceManager>::~ComPtr<CInputDialExperienceManager>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(a1);
}
