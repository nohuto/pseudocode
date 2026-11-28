/*
 * XREFs of ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z @ 0x18012CEDC
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180010320 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004A7F0 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x18012D5C4 (-CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION.c)
 */

__int64 __fastcall CAppCrusher::_ShowPopup(
        CAppCrusher *this,
        PLM_TASKCOMPLETION_CATEGORY_FLAGS ptcf,
        const AC_CLOSE_INFO *info)
{
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *pImmApp; // rdi
  HWND__ *v7; // rcx
  int v8; // esi
  const _GUID *v10; // [rsp+20h] [rbp-58h]
  Geometry::CRect rcDock; // [rsp+30h] [rbp-48h] BYREF

  *(_QWORD *)&rcDock.left = 0LL;
  pImmApp = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spPopup;
  *(_QWORD *)&rcDock.right = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spPopup);
  v8 = CAppCrusherPopup_CreateInstance(v7, info->spImmApp.ptr_, ptcf, &rcDock, v10, (void **)&pImmApp->ptr_);
  if ( v8 >= 0 )
  {
    IUnknown_SetSite(pImmApp->ptr_, this);
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&this->_info.spImmApp, &info->spImmApp);
    this->_info.acInput = info->acInput;
    this->_info.acSource = info->acSource;
    this->_info.acCloseOptions = info->acCloseOptions;
    this->_info.result = info->result;
    this->_info.fWasClosedAsMultiView = info->fWasClosedAsMultiView;
    v8 = pImmApp->ptr_->__vftable[1].Release(pImmApp->ptr_);
    if ( v8 < 0 )
    {
      IUnknown_SetSite(pImmApp->ptr_, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(pImmApp);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_info);
      this->_info.acCloseOptions = ACCO_NONE;
      this->_info.result = Close;
      this->_info.acInput = ACI_INVALID;
      this->_info.acSource = ACS_INVALID;
      this->_info.fWasClosedAsMultiView = 0;
    }
  }
  return (unsigned int)v8;
}
