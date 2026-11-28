/*
 * XREFs of ?_ShowMediaTransportControlUI@CBackStackMusicPlayActivationInfo@@AEAAJ_N@Z @ 0x1801CA490
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801C9100 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1801CA9D8 (-s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z.c)
 *     WPP_SF_qd @ 0x1801CAECC (WPP_SF_qd.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::_ShowMediaTransportControlUI(
        CBackStackMusicPlayActivationInfo *this,
        bool __formal)
{
  int Instance; // ebx
  IAudioFlyoutController *ptr; // rcx
  Microsoft::WRL::ComPtr<IAudioFlyoutController> spAudioFlyoutController; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> spMediaPlaybackDataSource; // [rsp+68h] [rbp+38h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z(
      (_MCGEN_TRACE_CONTEXT *)this,
      &BackStackMusicPlay_Show_MTC_UI,
      this->_spszBackStackAppUserModelId._pszStringData);
  spMediaPlaybackDataSource.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaPlaybackDataSource);
  Instance = AgileGitPtr::CopyLocal(
               &this->_gpMediaPlaybackDataSource,
               &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
               (void **)&spMediaPlaybackDataSource.ptr_);
  if ( Instance >= 0 )
  {
    Instance = CMediaPlaybackDataSourceService::s_ProfferService(spMediaPlaybackDataSource.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_gpMediaPlaybackDataSource);
    if ( Instance >= 0 )
    {
      spServiceProvider.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
      Instance = CoCreateInstance(
                   &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                   0LL,
                   0x404u,
                   &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                   (LPVOID *)&spServiceProvider.ptr_);
      if ( Instance >= 0 )
      {
        spAudioFlyoutController.ptr_ = 0LL;
        Instance = spServiceProvider.ptr_->QueryService(
                     spServiceProvider.ptr_,
                     &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
                     &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
                     (void **)&spAudioFlyoutController);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IAudioFlyoutController *, __int64))spAudioFlyoutController.ptr_->Show)(
                       spAudioFlyoutController.ptr_,
                       4LL);
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
          {
            WPP_SF_qd(
              *((_QWORD *)WPP_GLOBAL_Control + 22),
              0x1Eu,
              WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
              this,
              Instance);
          }
        }
        ptr = spAudioFlyoutController.ptr_;
        if ( spAudioFlyoutController.ptr_ )
        {
          spAudioFlyoutController.ptr_ = 0LL;
          ptr->Release(ptr);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaPlaybackDataSource);
  return (unsigned int)Instance;
}
