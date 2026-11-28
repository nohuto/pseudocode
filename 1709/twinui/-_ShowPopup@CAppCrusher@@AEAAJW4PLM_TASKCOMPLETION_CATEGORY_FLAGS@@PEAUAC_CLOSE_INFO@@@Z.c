/*
 * XREFs of ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z @ 0x1801799C0
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180013B00 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x18006E114 (-Clear@AC_CLOSE_INFO@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4AC_CLOSE_INFO@@QEAAAEAU0@AEBU0@@Z @ 0x1801781DC (--4AC_CLOSE_INFO@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180179D80 (-CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION.c)
 */

__int64 __fastcall CAppCrusher::_ShowPopup(
        CAppCrusher *this,
        PLM_TASKCOMPLETION_CATEGORY_FLAGS ptcf,
        const Microsoft::WRL::ComPtr<IWpnPlatform> *pInfo)
{
  HWND__ *v3; // rdi
  ITemporaryAppVisualArray *ptr; // rbx
  Microsoft::WRL::ComPtr<IAppCrusherPopup> *p_spPopup; // rbx
  int v9; // edi
  const _GUID *v11; // [rsp+20h] [rbp-58h]
  Microsoft::WRL::ComPtr<ITemporaryAppVisual> spTempVisual; // [rsp+30h] [rbp-48h] BYREF
  Geometry::CRect rcDock; // [rsp+38h] [rbp-40h] BYREF

  *(_QWORD *)&rcDock.left = 0LL;
  v3 = 0LL;
  spTempVisual.ptr_ = 0LL;
  *(_QWORD *)&rcDock.right = 0LL;
  ptr = (ITemporaryAppVisualArray *)pInfo[1].ptr_;
  if ( ptr )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempVisual);
    if ( ptr->GetItemForApp(
           ptr,
           (IImmersiveApplication *)pInfo->ptr_,
           &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
           (void **)&spTempVisual.ptr_) >= 0 )
    {
      spTempVisual.ptr_->GetVisualRect(spTempVisual.ptr_, ALRT_LAYOUT, &rcDock);
      v3 = spTempVisual.ptr_->GetVisualHWND(spTempVisual.ptr_);
      InflateRect(&rcDock, 0, 6);
    }
  }
  p_spPopup = &this->_spPopup;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spPopup);
  v9 = CAppCrusherPopup_CreateInstance(
         v3,
         (IImmersiveApplication *)pInfo->ptr_,
         ptcf,
         &rcDock,
         v11,
         (void **)&this->_spPopup.ptr_);
  if ( v9 >= 0 )
  {
    IUnknown_SetSite(p_spPopup->ptr_, this);
    AC_CLOSE_INFO::operator=(&this->_info, pInfo);
    v9 = p_spPopup->ptr_->Show(p_spPopup->ptr_);
    if ( v9 < 0 )
    {
      IUnknown_SetSite(p_spPopup->ptr_, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spPopup);
      AC_CLOSE_INFO::Clear(&this->_info);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempVisual);
  return (unsigned int)v9;
}
