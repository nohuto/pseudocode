/*
 * XREFs of ??1?$ComPtr@VCFileOpenPickerActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x180312E34
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFileOpenPickerActivatedEventArgs_IInspectable_Microsoft::WRL::WeakRef_&_unsigned_short_const___enum_HostedActivationType__::_1_::dtor$1 @ 0x180311611 (_Microsoft--WRL--Details--MakeAndInitialize_CFileOpenPickerActivatedEventArgs_IInsp_ea_180311611.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18031B1F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_18031B1F0.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CFileOpenPickerActivatedEventArgs>::~ComPtr<CFileOpenPickerActivatedEventArgs>(
        Microsoft::WRL::ComPtr<CFileOpenPickerActivatedEventArgs> *this)
{
  CFileOpenPickerActivatedEventArgs *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider> > > *)ptr);
  }
}
