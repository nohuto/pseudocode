/*
 * XREFs of ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x18001A2A8
 * Callers:
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180088090 (-_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x18001A4A0 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x18001A518 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 *     ?SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18001A594 (-SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::_SetProxyHost(
        CImmersiveMonitorManager *this,
        ImmersiveMonitorInfo *pNewHost,
        DisplayChangeSource source)
{
  int v6; // ebx
  ProxyMonitorInfo *pProxyInfo; // rcx
  const Microsoft::WRL::ComPtr<IDCompositionVisual> *v8; // rdx
  IDCompositionVisual *ptr; // rbx
  unsigned int ulOldIdentity; // [rsp+40h] [rbp-C0h] BYREF
  IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS imdcfProxyChanges; // [rsp+44h] [rbp-BCh] BYREF
  CImmersiveMonitorManager::SendEventData eventData; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h]
  ImmersiveMonitorInfo proxyInfo; // [rsp+60h] [rbp-A0h] BYREF

  v14 = -2LL;
  v6 = -2147024809;
  pProxyInfo = this->_pProxyInfo;
  if ( pProxyInfo )
  {
    if ( pNewHost->_fConnected )
    {
      v6 = pProxyInfo->_spProxyMonitor.ptr_->GetIdentityNoLock(pProxyInfo->_spProxyMonitor.ptr_, &ulOldIdentity);
      if ( v6 >= 0 && ulOldIdentity != pNewHost->_identity )
      {
        v8 = (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)this->_pProxyInfo;
        ptr = v8[1].ptr_;
        if ( ptr )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ptr[3]);
          if ( BYTE1(ptr[4].__vftable) )
            SystemParametersInfoW(0xA3u, 1u, &ptr[6], 0);
          LODWORD(ptr[5].__vftable) |= 0x40u;
          HIDWORD(ptr[4].__vftable) |= 2u;
          (*((void (__fastcall **)(IDCompositionVisual_vtbl *, _QWORD))ptr[2].QueryInterface + 31))(
            ptr[2].__vftable,
            (unsigned int)source);
          LODWORD(ptr[5].__vftable) = 0;
          HIDWORD(ptr[4].__vftable) = 0;
          v8 = (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)this->_pProxyInfo;
        }
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
          (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&pNewHost->_spProxyMonitor,
          v8);
        v6 = ProxyMonitorInfo::SetHost(this->_pProxyInfo, pNewHost, source, &imdcfProxyChanges);
        pNewHost->_displayChangeFlags |= 0x40u;
        pNewHost->_mntNotify |= 2u;
        pNewHost->_spMonitor.ptr_->SendNotificationToConnectedObjectsNoLock(pNewHost->_spMonitor.ptr_, source);
        pNewHost->_displayChangeFlags = IMDCF_UNKNOWN;
        pNewHost->_mntNotify = MNT_NONE;
        if ( v6 >= 0 )
        {
          eventData = 0LL;
          ImmersiveMonitorInfo::ImmersiveMonitorInfo(
            &proxyInfo,
            pszStatus,
            0,
            0,
            (const tagRECT *const)&eventData,
            0,
            1,
            IMMERSIVE_MONITOR_FILTER_FLAGS_NONE);
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
            (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&proxyInfo._spMonitor,
            (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)this->_pProxyInfo);
          proxyInfo._mntNotify = MNT_DISPLAYSETTINGSCHANGE;
          proxyInfo._displayChangeFlags = imdcfProxyChanges;
          eventData._pManager = this;
          eventData._source = source;
          *(_DWORD *)&eventData._fHandleOrConnectionStateChanged = 0;
          CImmersiveMonitorManager::s_SendEventsToExternalListeners(&proxyInfo, &eventData);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&proxyInfo._spProxyMonitor);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&proxyInfo._spMonitor);
        }
      }
    }
  }
  return (unsigned int)v6;
}
