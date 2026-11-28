/*
 * XREFs of ??1?$ComPtr@VCTargetFileRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x1802A44A8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDevicesFlowExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64_unsigned_short_const_(&___ptr64)[49]__::_1_::dtor$2 @ 0x180195FE5 (_Microsoft--WRL--Details--MakeAndInitialize_CDevicesFlowExperienceManager_IInspecta_ea_180195FE5.c)
 *     _CDevicesFlowExperienceManager::DisplaySettingsChange_::_1_::dtor$0 @ 0x18019660D (_CDevicesFlowExperienceManager--DisplaySettingsChange_--_1_--dtor$0.c)
 *     _CDevicesFlowExperienceManager::s_TimerCallback_::_1_::dtor$0 @ 0x1801972EB (_CDevicesFlowExperienceManager--s_TimerCallback_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_CTargetFileRequest_Microsoft::WRL::WeakRef_&___ptr64__::_1_::dtor$0 @ 0x1802A3290 (_Microsoft--WRL--Details--Make_CTargetFileRequest_Microsoft--WRL--WeakRef_-___ptr64__--_1_--dtor.c)
 *     _CFileSavePickerUIBase::OnSaveFileRequested_::_1_::dtor$0 @ 0x1802A531D (_CFileSavePickerUIBase--OnSaveFileRequested_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802A5760 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMod_ea_1802A5760.c)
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
