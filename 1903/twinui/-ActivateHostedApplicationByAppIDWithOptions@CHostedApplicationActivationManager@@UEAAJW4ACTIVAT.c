/*
 * XREFs of ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18012F350
 * Callers:
 *     ?ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UEAAJPEBUtagRECT@@PEBG1PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18012F310 (-ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UEAAJPEBUtagRECT@@PEBG1PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x180130D60 (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::ActivateHostedApplicationByAppIDWithOptions(
        CHostedApplicationActivationManager *this,
        ACTIVATEOPTIONSINTERNAL __formal,
        const tagRECT *position,
        const wchar_t *appID,
        wchar_t *contractID,
        IUnknown *activatedEventArgs,
        IHostedApplicationFrameWindow **frame)
{
  IHostedApplicationFrameWindow **v9; // rsi
  int v10; // ebx
  HWND__ *hwndOwner; // rcx

  v9 = frame;
  *frame = 0LL;
  *(tagRECT *)((char *)&this->refCount_.ifHighBitIsSetThenShiftLeftToYieldPointerToWeakReference + 4) = *position;
  v10 = (*(__int64 (__fastcall **)(HWND__ *, char *, _QWORD))(*(_QWORD *)this->_hwndOwner + 24LL))(
          this->_hwndOwner,
          (char *)&this->refCount_.ifHighBitIsSetThenShiftLeftToYieldPointerToWeakReference + 4,
          *(_QWORD *)&this->_fAppWindowActivated);
  if ( v10 >= 0 )
  {
    frame = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
    v10 = activatedEventArgs->QueryInterface(
            activatedEventArgs,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            (void **)&frame);
    if ( v10 >= 0 )
    {
      v10 = CHostedApplicationActivationManager::_EnsureApplicationActivated(
              (CHostedApplicationActivationManager *)((char *)this - 40),
              appID,
              contractID,
              (IInspectable *)frame);
      if ( v10 >= 0 )
      {
        hwndOwner = this->_hwndOwner;
        if ( hwndOwner )
        {
          (*(void (__fastcall **)(HWND__ *))(*(_QWORD *)hwndOwner + 8LL))(hwndOwner);
          hwndOwner = this->_hwndOwner;
        }
        *v9 = (IHostedApplicationFrameWindow *)hwndOwner;
        v10 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
  }
  return (unsigned int)v10;
}
