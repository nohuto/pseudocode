/*
 * XREFs of ??1?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAA@XZ @ 0x1802C7054
 * Callers:
 *     _ModalWindowExperienceManager::OnPositionChanged_::_1_::dtor$2 @ 0x1800E2312 (_ModalWindowExperienceManager--OnPositionChanged_--_1_--dtor$2.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_ModalExperienceDialog_ModalExperienceDialog_ModalWindowExperienceManager___std::shared_ptr_ViewInfoAuto__&_enum_ModalExperienceDialogConfigFlags_&__::_1_::dtor$2 @ 0x1802C4DDA (_Microsoft--WRL--Details--MakeAndInitialize_ModalExperienceDialog_ModalExperienceDi_ea_1802C4DDA.c)
 *     _ViewInfo::ViewInfo_::_1_::dtor$3 @ 0x1802C6DC4 (_ViewInfo--ViewInfo_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$21 @ 0x1802D55B3 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$21.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802CD2C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$Ch_ea_1802CD2C0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ModalExperienceDialog>::~ComPtr<ModalExperienceDialog>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
