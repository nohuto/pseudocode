/*
 * XREFs of ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x18006221C
 * Callers:
 *     ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180049570 (-SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18005A438 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18005A81C (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SetServiceProvider@TouchpadActionsManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180061C80 (-SetServiceProvider@TouchpadActionsManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SetServiceProvider@TouchpadSettingsManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180062200 (-SetServiceProvider@TouchpadSettingsManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180062270 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180062A60 (-SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@GamingOverlayExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180063190 (-SubscribeToServices@GamingOverlayExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@SttExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800636E0 (-SubscribeToServices@SttExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180113AFC (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 *     ??0ApplicationIdentityInfo@@QEAA@PEAUHSTRING__@@PEBG11KKPEAUIInspectable@@@Z @ 0x18018EAA8 (--0ApplicationIdentityInfo@@QEAA@PEAUHSTRING__@@PEBG11KKPEAUIInspectable@@@Z.c)
 *     ?SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801A28C0 (-SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     MiracastBannerExperienceManager_CreateInstance @ 0x18020B0F0 (MiracastBannerExperienceManager_CreateInstance.c)
 *     ??$MakeAndInitialize@VCDevicePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18020B2A4 (--$MakeAndInitialize@VCDevicePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@D.c)
 *     ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180213F4C (-RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z @ 0x1802218C0 (-Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z.c)
 *     ?put_ActivationValueSetReference@CActivatedEventArgsBase@@UEAAJPEAUIInspectable@@@Z @ 0x1804226B0 (-put_ActivationValueSetReference@CActivatedEventArgsBase@@UEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<IServiceProvider> *__fastcall Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
        Microsoft::WRL::ComPtr<IServiceProvider> *this,
        IServiceProvider *other)
{
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v5; // [rsp+30h] [rbp+8h] BYREF

  if ( this->ptr_ != other )
  {
    v5.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)other;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
    v5.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this->ptr_;
    this->ptr_ = other;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v5);
  }
  return this;
}
