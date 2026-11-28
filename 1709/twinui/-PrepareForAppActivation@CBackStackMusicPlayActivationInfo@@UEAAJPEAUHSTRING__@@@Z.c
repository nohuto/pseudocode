/*
 * XREFs of ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801C9100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801C9C84 (-_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z @ 0x1801CA234 (-_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z.c)
 *     ?_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NPEAPEAUINowPlayingSession@@@Z @ 0x1801CA31C (-_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NP.c)
 *     ?_ShowMediaTransportControlUI@CBackStackMusicPlayActivationInfo@@AEAAJ_N@Z @ 0x1801CA490 (-_ShowMediaTransportControlUI@CBackStackMusicPlayActivationInfo@@AEAAJ_N@Z.c)
 *     ?_StartTimer@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801CA60C (-_StartTimer@CBackStackMusicPlayActivationInfo@@AEAAJXZ.c)
 *     ?_SubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSession@@@Z @ 0x1801CA6B0 (-_SubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINow.c)
 *     ?_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801CA87C (-_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ.c)
 *     WPP_SF_qS @ 0x1801CAE54 (WPP_SF_qS.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::PrepareForAppActivation(
        CBackStackMusicPlayActivationInfo *this,
        HSTRING hstrAppUserModelId)
{
  const wchar_t *StringRawBuffer; // rax
  const wchar_t **p_dwGITCookie; // rsi
  int started; // ebx
  const unsigned __int16 *v6; // r14
  const unsigned __int16 *_a2; // rax
  CBackStackMusicPlayActivationInfo *v8; // rcx
  HRESULT v9; // eax
  bool v10; // dl
  CBackStackMusicPlayActivationInfo *v11; // rcx
  _MCGEN_TRACE_CONTEXT *v12; // rcx
  Microsoft::WRL::ComPtr<IBackStackApplicationNotification> spPlaybackManager; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSession> spAppSession; // [rsp+70h] [rbp+18h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(hstrAppUserModelId, 0LL);
  p_dwGITCookie = (const wchar_t **)&this->_dwGITCookie;
  started = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_dwGITCookie,
              StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
  if ( started >= 0 )
  {
    v6 = pszStatus;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      _a2 = pszStatus;
      if ( *p_dwGITCookie )
        _a2 = *p_dwGITCookie;
      WPP_SF_qS(
        *((_QWORD *)WPP_GLOBAL_Control + 22),
        0x13u,
        WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
        &this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,INowPlayingSessionManagerEventHandler>,
        _a2);
    }
    spAppSession.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppSession);
    CBackStackMusicPlayActivationInfo::_PauseActiveLocalSessionsAndGetAppPlayingSession(
      (CBackStackMusicPlayActivationInfo *)((char *)this - 120),
      (bool *)&spPlaybackManager,
      &spAppSession.ptr_);
    started = CBackStackMusicPlayActivationInfo::_StartTimer((CBackStackMusicPlayActivationInfo *)((char *)this - 120));
    if ( started >= 0 )
    {
      v8 = (CBackStackMusicPlayActivationInfo *)((char *)this - 120);
      v9 = spAppSession.ptr_
         ? CBackStackMusicPlayActivationInfo::_SubscribeToMediaTransportControlNotifications(v8, spAppSession.ptr_)
         : CBackStackMusicPlayActivationInfo::_SubscribeToSessionManagerNotifications(v8);
      started = v9;
      if ( v9 < 0 )
        goto LABEL_27;
      started = CBackStackMusicPlayActivationInfo::_ShowMediaTransportControlUI(
                  (CBackStackMusicPlayActivationInfo *)((char *)this - 120),
                  v10);
      if ( started < 0 )
        goto LABEL_27;
      if ( !CBackStackMusicPlayActivationInfo::_IsAppInteractive(v11, *p_dwGITCookie) )
      {
        spPlaybackManager.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlaybackManager);
        started = AgileGitPtr::CopyLocal(
                    (AgileGitPtr *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::CActionActivationInfoBase,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::CActionActivationInfoBase,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::Nil,Windows::ApplicationModel::Actions::CActionActivationInfoBase,IWeakReferenceSource,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::ApplicationModel::Actions::CActionActivationInfoBase,IWeakReferenceSource,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler>::Windows::ApplicationModel::Actions::CActionActivationInfoBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionActivationInfo,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Actions::IActionActivationInfo,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8,
                    &GUID_a64a6c35_3367_439e_a713_93f78e365b7b,
                    (void **)&spPlaybackManager.ptr_);
        if ( started >= 0 )
        {
          if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0z(v12, &BackStackMusicPlay_Mark_Interactive, *p_dwGITCookie);
          started = spPlaybackManager.ptr_->ApplicationChanged(spPlaybackManager.ptr_, *p_dwGITCookie, IAC_INTERACTIVE);
          if ( started >= 0 )
          {
            *(_DWORD *)&this->gap10 = 1;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
            {
              if ( *p_dwGITCookie )
                v6 = *p_dwGITCookie;
              WPP_SF_qS(
                *((_QWORD *)WPP_GLOBAL_Control + 22),
                0x14u,
                WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
                &this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,INowPlayingSessionManagerEventHandler>,
                v6);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlaybackManager);
      }
      if ( started < 0 )
LABEL_27:
        CBackStackMusicPlayActivationInfo::_CleanUpFlow((CBackStackMusicPlayActivationInfo *)((char *)this - 120));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppSession);
  }
  return (unsigned int)started;
}
