/*
 * XREFs of ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18039C8F4
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x1803996E0 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x1802A8494 (WPP_SF_Sd.c)
 *     ??$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180398108 (--$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToManagerPriv@.c)
 *     ??$MakeAndInitialize@VCPlayToTarget@@UIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Z @ 0x180398208 (--$MakeAndInitialize@VCPlayToTarget@@UIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Detai.c)
 *     ?_ClearState@CPlayToCharmSession@@AEAAJXZ @ 0x18039C868 (-_ClearState@CPlayToCharmSession@@AEAAJXZ.c)
 *     ?_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039CAC0 (-_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039CBDC (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x18039D72C (-_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayT.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18039D8E0 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18039DCCC (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_Connect(CPlayToCharmSession *this, wchar_t *pszDeviceId)
{
  HRESULT hrError; // ebx
  IPlayToManagerPriv *ptr; // rbx
  Microsoft::WRL::ComPtr<IPlayToManagerPriv> spPlayToManagerPriv; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> currentState; // [rsp+70h] [rbp+28h] BYREF
  wchar_t *v9; // [rsp+78h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spPlayToDeviceConnection; // [rsp+80h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Media::PlayTo::Internal::IPlayToTarget> spPlayToTarget; // [rsp+88h] [rbp+40h] BYREF

  v9 = pszDeviceId;
  CPlayToCharmSession::_ClearState(this);
  spPlayToDeviceConnection.ptr_ = 0LL;
  spPlayToManagerPriv.ptr_ = 0LL;
  hrError = AgileGitPtr::CopyLocal<IPlayToManagerPriv>(
              &this->_spAgilePlayToManagerPriv,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlayToManagerPriv> >)&spPlayToManagerPriv);
  if ( hrError < 0 )
    goto LABEL_14;
  currentState.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&currentState);
  if ( this->_spAgilePlayToSource.m_agileRef.ptr_ )
  {
    hrError = Microsoft::WRL::AgileRef::InternalResolve(
                &this->_spAgilePlayToSource.m_agileRef,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                (void **)&currentState.ptr_);
  }
  else
  {
    currentState.ptr_ = 0LL;
    hrError = -2147024809;
  }
  if ( hrError >= 0 )
  {
    spPlayToTarget.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToTarget);
    hrError = Microsoft::WRL::Details::MakeAndInitialize<CPlayToTarget,Windows::Media::PlayTo::Internal::IPlayToTarget,unsigned short const * &>(
                &spPlayToTarget.ptr_,
                &v9);
    if ( hrError >= 0 )
    {
      ptr = spPlayToManagerPriv.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToDeviceConnection);
      hrError = ptr->PlayTo(ptr, (IInspectable *)currentState.ptr_, spPlayToTarget.ptr_, &spPlayToDeviceConnection.ptr_);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToTarget);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&currentState);
  if ( hrError < 0
    || (hrError = CPlayToCharmSession::_CreatePlayToSession(
                    this,
                    this->_hwndSource,
                    pszDeviceId,
                    spPlayToDeviceConnection.ptr_),
        hrError < 0)
    || (hrError = CPlayToCharmSession::_RegisterConnectionEvents(
                    this,
                    spPlayToDeviceConnection.ptr_,
                    (PlayToDeviceConnectionStatePriv *)&currentState),
        hrError < 0)
    || (hrError = CPlayToCharmSession::_SetConnection(this, spPlayToDeviceConnection.ptr_, 0), hrError < 0)
    || (hrError = CPlayToCharmSession::_UpdateState(
                    this,
                    pszDeviceId,
                    this->_spszSourceAppID._pszStringData,
                    (PlayToCharmConnectionState)currentState.ptr_,
                    0),
        hrError < 0) )
  {
LABEL_14:
    CPlayToCharmSession::_UpdateState(this, pszDeviceId, this->_spszSourceAppID._pszStringData, PTCCS_Error, hrError);
    if ( spPlayToDeviceConnection.ptr_ )
      CPlayToCharmSession::_Disconnect(this, spPlayToDeviceConnection.ptr_);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xFu,
      WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
      (const _GUID *)pszDeviceId,
      hrError);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToManagerPriv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToDeviceConnection);
  return (unsigned int)hrError;
}
