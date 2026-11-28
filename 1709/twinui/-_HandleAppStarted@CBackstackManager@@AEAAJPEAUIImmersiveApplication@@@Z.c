/*
 * XREFs of ?_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180057910
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180057B30 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x1800580C0 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x1800584B0 (-IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1801C69A4 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackstackManager::_HandleAppStarted(CBackstackManager *this, IImmersiveApplication *pApp)
{
  HRESULT Service; // ebx
  _FILETIME ftCreation; // rax
  Microsoft::WRL::ComPtr<IImmersiveSystemMode> spMode; // [rsp+20h] [rbp-50h] BYREF
  int fVisible; // [rsp+28h] [rbp-48h] BYREF
  IMM_SYSTEM_MODE mode; // [rsp+2Ch] [rbp-44h] BYREF
  _FILETIME ftNew; // [rsp+30h] [rbp-40h] BYREF
  tagIMMAPPTIMESTAMPS appTimes; // [rsp+38h] [rbp-38h] BYREF

  Service = 0;
  if ( !this->_fDesktopAppCreated )
  {
    if ( ImmersiveApplicationLayout::IsDesktopApp(pApp) )
    {
      this->_fDesktopAppCreated = 1;
      if ( BackstackHelpers::IsBackstackTimestampForApp(pApp, &BackstackHelpers::s_FILETIME_MIN) )
      {
        spMode.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMode);
        Service = IUnknown_QueryService(
                    this->_spunkSite.ptr_,
                    &IID_IImmersiveSystemMode,
                    &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
                    (void **)&spMode.ptr_);
        if ( Service < 0 )
          goto LABEL_15;
        Service = spMode.ptr_->GetMode(spMode.ptr_, &mode);
        if ( Service < 0 )
          goto LABEL_15;
        pApp->IsVisible(pApp, &fVisible);
        if ( fVisible || mode == ISM_DESKTOP )
        {
          ftCreation = BackstackHelpers::s_FILETIME_MAX;
        }
        else if ( this->_fSwitchedToDesktop )
        {
          Service = pApp->GetTimestamps(pApp, &appTimes);
          if ( Service < 0 )
          {
LABEL_15:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMode);
            return (unsigned int)Service;
          }
          ftCreation = appTimes.ftCreation;
        }
        else
        {
          ftCreation = BackstackHelpers::s_FILETIME_MIN;
        }
        ftNew = ftCreation;
        Service = BackstackHelpers::SetBackstackTimestampForApp(pApp, &ftNew);
        goto LABEL_15;
      }
    }
  }
  return (unsigned int)Service;
}
