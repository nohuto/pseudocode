/*
 * XREFs of ?_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801C9D0C
 * Callers:
 *     ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801C8D70 (-OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PE.c)
 *     ?OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataSource@@W4MediaPlaybackDataChangedEvent@@@Z @ 0x1801C8FB0 (-OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataS.c)
 *     ?_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801CA438 (-_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f30e2042ecad6369967495ac3c5a8818___ @ 0x1801C766C (Windows--Internal--ComTaskPool--QueueTask__lambda_f30e2042ecad6369967495ac3c5a8818___.c)
 *     ?_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z @ 0x1801CA234 (-_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z.c)
 *     WPP_SF_q @ 0x1801CAE20 (WPP_SF_q.c)
 */

void __fastcall CBackStackMusicPlayActivationInfo::_CompleteFlow(CBackStackMusicPlayActivationInfo *this)
{
  _MCGEN_TRACE_CONTEXT *v2; // rcx
  wchar_t *pszStringData; // r8
  Windows::Internal::TaskApartment v4; // ecx
  Microsoft::WRL::ComPtr<IBackStackApplicationNotification> spPlaybackManager; // [rsp+30h] [rbp+8h] BYREF
  CBackStackMusicPlayActivationInfo::_CompleteFlow::__l11::<lambda_f30e2042ecad6369967495ac3c5a8818> apartment; // [rsp+38h] [rbp+10h] BYREF

  if ( _InterlockedExchange(&this->_fAppMarkedAsInteractive, 0)
    && !CBackStackMusicPlayActivationInfo::_IsAppInteractive(this, this->_spszBackStackAppUserModelId._pszStringData) )
  {
    spPlaybackManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlaybackManager);
    if ( (int)AgileGitPtr::CopyLocal(
                &this->_gpPlaybackManager,
                &GUID_a64a6c35_3367_439e_a713_93f78e365b7b,
                (void **)&spPlaybackManager.ptr_) >= 0 )
    {
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        pszStringData = (wchar_t *)pszStatus;
        if ( this->_spszBackStackAppUserModelId._pszStringData )
          pszStringData = this->_spszBackStackAppUserModelId._pszStringData;
        McTemplateU0z(v2, &BackStackMusicPlay_Mark_NonInteractive, pszStringData);
      }
      spPlaybackManager.ptr_->ApplicationChanged(
        spPlaybackManager.ptr_,
        this->_spszBackStackAppUserModelId._pszStringData,
        IAC_NON_INTERACTIVE);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x23u, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlaybackManager);
  }
  if ( _InterlockedExchange(&this->_fReleaseSelf, this->_fReleaseSelf) )
  {
    v4 = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x24u, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this);
    }
    apartment.__this = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_f30e2042ecad6369967495ac3c5a8818___(v4, &apartment);
  }
}
