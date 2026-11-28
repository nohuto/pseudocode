/*
 * XREFs of ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@$$QEAPEBG@Z @ 0x18014AC94
 * Callers:
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014C5F0 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@567@U?$CloakedIid@UIServiceProvider@@@23@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@VCWRLObjectWithGITSite@@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@567@U?$CloakedIid@UIServiceProvider@@@23@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@VCWRLObjectWithGITSite@@VCActivatedEventArgsWithViewIdBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18011BDC4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIProtocolActivat.c)
 *     ??0CProtocolActivatedEventArgs@@QEAA@XZ @ 0x18011C318 (--0CProtocolActivatedEventArgs@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCProtocolActivatedEventArgs@@@Z @ 0x18011C97C (-Attach@-$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCProtocolActivatedEventA.c)
 *     ?InternalRelease@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18011D248 (-InternalRelease@-$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG@Z @ 0x180422E24 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *,unsigned short const *>(
        Windows::ApplicationModel::Activation::IActivatedEventArgs **result,
        IShellItemArray **<args_0>,
        const wchar_t **<args_1>)
{
  char *v6; // rax
  int v7; // ebx
  CProtocolActivatedEventArgs *v8; // rax
  Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CProtocolActivatedEventArgs> allocator; // [rsp+58h] [rbp+20h]

  *result = 0LL;
  allocator.buffer_ = 0LL;
  v6 = (char *)operator new(0x140uLL, &std::nothrow);
  allocator.buffer_ = v6;
  object.ptr_ = (CProtocolActivatedEventArgs *)v6;
  if ( v6 )
  {
    CProtocolActivatedEventArgs::CProtocolActivatedEventArgs((CProtocolActivatedEventArgs *)v6);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::Attach(&object, v8);
    allocator.buffer_ = 0LL;
    v7 = CProtocolActivatedEventArgs::RuntimeClassInitialize(object.ptr_, *<args_0>, *<args_1>);
    if ( v7 >= 0 )
      v7 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>>(
             object.ptr_,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             (void **)result);
    Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
