/*
 * XREFs of ??1?$ComPtr@VOpenWithOptionsServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x180155478
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_OpenWithOptionsServiceProvider_IServiceProvider_enum_IMMERSIVE_OPENWITH_FLAGS_&_Windows::System::ILauncherOptions___unsigned_short_const___&_unsigned_long_&__::_1_::dtor$1 @ 0x1801519EE (_Microsoft--WRL--Details--MakeAndInitialize_OpenWithOptionsServiceProvider_IService_ea_1801519EE.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIServiceProvider@@UIObjectWithOpenWithFlags@@UIObjectWithAumIdOrPidForOpenWith@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18015F1D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_18015F1D0.c)
 */

void __fastcall Microsoft::WRL::ComPtr<OpenWithOptionsServiceProvider>::~ComPtr<OpenWithOptionsServiceProvider>(
        Microsoft::WRL::ComPtr<OpenWithOptionsServiceProvider> *this)
{
  OpenWithOptionsServiceProvider *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPlayToDeviceConnectionPrivEventHandler,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Microsoft::WRL::FtmBase> *)ptr);
  }
}
