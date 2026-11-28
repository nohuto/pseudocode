/*
 * XREFs of ??1?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180276F38
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CInputDialExperienceManager_IInspectable_IServiceProvider___&__::_1_::dtor$2 @ 0x1800D97D7 (_Microsoft--WRL--Details--MakeAndInitialize_CInputDialExperienceManager_IInspectabl_ea_1800D97D7.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$12 @ 0x1800D9908 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$12.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CInputDialExperienceManager>::~ComPtr<CInputDialExperienceManager>(
        Microsoft::WRL::ComPtr<CInputDialExperienceManager> *this)
{
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(this);
}
