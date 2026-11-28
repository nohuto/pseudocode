/*
 * XREFs of ??$MakeAndInitialize@V?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@U?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@PEAU?$IIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@345@@Details@WRL@Microsoft@@YAJPEAPEAU?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@$$QEAPEAU?$IIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@456@@Z @ 0x1801D595C
 * Callers:
 *     ?First@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAPEAU?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x1801D7060 (-First@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@Ap_ea_1801D7060.c)
 *     ?First@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAPEAU?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x1801E35F0 (-First@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contact_ea_1801E35F0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@WRL@Microsoft@@QEAA@XZ @ 0x1801D6004 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$IIterator@PEAUIInspectable@@@Collec.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>,Windows::Foundation::Collections::IIterator<IInspectable *>,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> *>(
        Windows::Foundation::Collections::IIterator<IInspectable *> **result,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > **<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1> > *v4; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1> > *v5; // rbx
  unsigned int v6; // edi
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v7; // rdi
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v9; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1> > *)operator new(0x48uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1>>(v4);
    v5->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Foundation::Collections::IIterator<IInspectable *>,IWeakReferenceSource,FtmBaseEnableIfAgile<1> >::Windows::Foundation::Collections::IIterator<IInspectable *>::Windows::Foundation::Collections::IIterator_impl<IInspectable *,1>::IInspectable::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1> >_vtbl *)CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::`vftable';
    v5->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Foundation::Collections::IIterator<IInspectable *>,IWeakReferenceSource,FtmBaseEnableIfAgile<1> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,FtmBaseEnableIfAgile<1> >::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,FtmBaseEnableIfAgile<1> >_vtbl *)CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::`vftable'{for `IWeakReferenceSource'};
    v5->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Foundation::Collections::IIterator<IInspectable *>,IWeakReferenceSource,FtmBaseEnableIfAgile<1> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,FtmBaseEnableIfAgile<1> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1> > >::Microsoft::WRL::Details::Selector<FtmBaseEnableIfAgile<1>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1> > > >::FtmBaseEnableIfAgile<1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1> > >_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>'};
    v5[1].Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Foundation::Collections::IIterator<IInspectable *>,IWeakReferenceSource,FtmBaseEnableIfAgile<1> >::Windows::Foundation::Collections::IIterator<IInspectable *>::Windows::Foundation::Collections::IIterator_impl<IInspectable *,1>::IInspectable::IUnknown::__vftable = 0LL;
    v7 = *<args_0>;
    if ( v7 )
    {
      v9.ptr_ = v7;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
      v9.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v5[1].Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Foundation::Collections::IIterator<IInspectable *>,IWeakReferenceSource,FtmBaseEnableIfAgile<1> >::Windows::Foundation::Collections::IIterator<IInspectable *>::Windows::Foundation::Collections::IIterator_impl<IInspectable *,1>::IInspectable::IUnknown::__vftable;
      v5[1].Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Foundation::Collections::IIterator<IInspectable *>,IWeakReferenceSource,FtmBaseEnableIfAgile<1> >::Windows::Foundation::Collections::IIterator<IInspectable *>::Windows::Foundation::Collections::IIterator_impl<IInspectable *,1>::IInspectable::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1> >_vtbl *)v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v9);
    }
    v6 = v5->QueryInterface(v5, &GUID_44a94f2d_04f8_5091_b336_be7892dd10be, (void **)result);
    v5->Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
