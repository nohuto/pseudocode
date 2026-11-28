/*
 * XREFs of ??1?$ComPtr@VCTargetFileRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x1802043F4
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDevicesFlowExperienceManager_IInspectable_IServiceProvider___&_unsigned_short_const_(&)[49]__::_1_::dtor$2 @ 0x1802041FD (_Microsoft--WRL--Details--MakeAndInitialize_CDevicesFlowExperienceManager_IInspecta_ea_1802041FD.c)
 *     _CDevicesFlowExperienceManager::s_TimerCallback_::_1_::dtor$0 @ 0x18020566B (_CDevicesFlowExperienceManager--s_TimerCallback_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_CTargetFileRequest_Microsoft::WRL::WeakRef_&__::_1_::dtor$0 @ 0x180329FCA (_Microsoft--WRL--Details--Make_CTargetFileRequest_Microsoft--WRL--WeakRef_-__--_1_--dtor$0.c)
 *     _CFileSavePickerUIBase::OnSaveFileRequested_::_1_::dtor$0 @ 0x18032BC2C (_CFileSavePickerUIBase--OnSaveFileRequested_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180204DB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMod_ea_180204DB0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CTargetFileRequest>::~ComPtr<CTargetFileRequest>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
