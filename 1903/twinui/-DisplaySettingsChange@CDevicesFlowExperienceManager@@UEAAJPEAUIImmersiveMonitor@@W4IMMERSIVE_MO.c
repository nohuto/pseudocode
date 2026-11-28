/*
 * XREFs of ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180206E70
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bbbe14e8d5fabaa6a6083332744b4cb5___ @ 0x180206900 (Windows--Internal--ComTaskPool--QueueTask__lambda_bbbe14e8d5fabaa6a6083332744b4cb5___.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180207400 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMod_ea_180207400.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicesFlowExperienceManager::DisplaySettingsChange(
        CDevicesFlowExperienceManager *this,
        IImmersiveMonitor *__formal,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  CDevicesFlowExperienceManager *v3; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v5; // rtt
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  CDevicesFlowExperienceManager::DisplaySettingsChange::__l5::<lambda_bbbe14e8d5fabaa6a6083332744b4cb5> apartment; // [rsp+28h] [rbp-20h] BYREF

  if ( (changeFlags & 0x11) != 0 && BYTE1(this->_lifeTime.ptr_) )
  {
    v3 = (CDevicesFlowExperienceManager *)((char *)this - 24);
    if ( this != (CDevicesFlowExperienceManager *)24 )
    {
      rawValue = v3->refCount_.rawValue;
      while ( 1 )
      {
        this = (CDevicesFlowExperienceManager *)((unsigned __int64)rawValue >> 63);
        if ( rawValue < 0 )
          break;
        LODWORD(this) = rawValue + 1;
        v5 = rawValue;
        rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v3->refCount_, rawValue + 1, rawValue);
        if ( v5 == rawValue )
          goto LABEL_9;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
    }
LABEL_9:
    apartment.__this = v3;
    apartment.localThis.ptr_ = v3;
    if ( v3 )
    {
      v6 = v3->refCount_.rawValue;
      while ( 1 )
      {
        this = (CDevicesFlowExperienceManager *)((unsigned __int64)v6 >> 63);
        if ( v6 < 0 )
          break;
        LODWORD(this) = v6 + 1;
        v7 = v6;
        v6 = _InterlockedCompareExchange64((volatile signed __int64 *)&v3->refCount_, v6 + 1, v6);
        if ( v7 == v6 )
          goto LABEL_15;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * v6 + 16));
    }
LABEL_15:
    Windows::Internal::ComTaskPool::QueueTask__lambda_bbbe14e8d5fabaa6a6083332744b4cb5___(
      (Windows::Internal::TaskApartment)this,
      &apartment);
    if ( apartment.localThis.ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> > *)apartment.localThis.ptr_);
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> > *)v3);
  }
  return 0LL;
}
