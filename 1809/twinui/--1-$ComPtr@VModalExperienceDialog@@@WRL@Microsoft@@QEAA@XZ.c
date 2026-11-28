/*
 * XREFs of ??1?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAA@XZ @ 0x1802AB984
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_ModalExperienceDialog_ModalExperienceDialog_ModalWindowExperienceManager_____ptr64_std::shared_ptr_ViewInfoAuto__&___ptr64_enum_ModalExperienceDialogConfigFlags_&___ptr64__::_1_::dtor$2 @ 0x1802A98D1 (_Microsoft--WRL--Details--MakeAndInitialize_ModalExperienceDialog_ModalExperienceDi_ea_1802A98D1.c)
 *     _ViewInfo::ViewInfo_::_1_::dtor$3 @ 0x1802AB760 (_ViewInfo--ViewInfo_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::OnPositionChanged_::_1_::dtor$2 @ 0x1802B0BC4 (_ModalWindowExperienceManager--OnPositionChanged_--_1_--dtor$2.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$20 @ 0x1802B8AED (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$20.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ModalExperienceDialog>::~ComPtr<ModalExperienceDialog>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(a1);
}
