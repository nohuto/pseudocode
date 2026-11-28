/*
 * XREFs of ?_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x180459BF4
 * Callers:
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x180457630 (-EnumerationComplete@DevicesUI@@UEAAJKII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x1802A8494 (WPP_SF_Sd.c)
 *     ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x180458D9C (-_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z.c)
 *     ?SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x18045E394 (-SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 */

void __fastcall DevicesUI::_PlayToHandleEnumerationComplete(
        DevicesUI *this,
        unsigned int cVisibleDevices,
        unsigned int cHiddenDevices,
        unsigned int __formal)
{
  IPlayToCharmSession *ptr; // rbx
  int _a2; // eax
  __int64 v7; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPlayingDeviceId; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IPlayToCharmSession> spCharmSession; // [rsp+60h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectCharm_PlayTargetsEnum_Stop,
      (const _GUID *)(__formal + cHiddenDevices));
  spCharmSession.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCharmSession);
  if ( (int)_GetPlayToCharmSession(this->_pFlowContract, &spCharmSession.ptr_) >= 0 )
  {
    memset(&spszPlayingDeviceId, 0, sizeof(spszPlayingDeviceId));
    ptr = spCharmSession.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPlayingDeviceId);
    spszPlayingDeviceId._cchStringData = -1LL;
    spszPlayingDeviceId._cchStringDataCapacity = -1LL;
    _a2 = ptr->Refresh(ptr, &spszPlayingDeviceId._pszStringData);
    if ( _a2 >= 0 )
      _a2 = CCollapsibleDeviceList::SelectTile(this->_pDeviceList, spszPlayingDeviceId._pszStringData);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xCu,
        WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids,
        (const _GUID *)spszPlayingDeviceId._pszStringData,
        _a2);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPlayingDeviceId);
  }
  v7 = ((__int64 (__fastcall *)(DevicesUI *, DevicesUI *, __int64))this->GetAdjacent)(this, this, 3LL);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCharmSession);
}
