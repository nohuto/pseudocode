/*
 * XREFs of ??1?$ComPtr@VCFileOpenPickerActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1802F2964
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFileOpenPickerActivatedEventArgs_IInspectable_Microsoft::WRL::WeakRef_&___ptr64_unsigned_short_const_____ptr64_enum_HostedActivationType__::_1_::dtor$2 @ 0x1802F1150 (_Microsoft--WRL--Details--MakeAndInitialize_CFileOpenPickerActivatedEventArgs_IInsp_ea_1802F1150.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802FADB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_1802FADB0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CFileOpenPickerActivatedEventArgs>::~ComPtr<CFileOpenPickerActivatedEventArgs>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release(result);
  }
  return result;
}
