/*
 * XREFs of ??0?$RuntimeClass@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAVResourceMapperResult@Feedback@Internal@Windows@@@234@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x18023D9E0
 * Callers:
 *     ??0?$SimpleVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@V?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@QEAA@PEAV?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@1234@Upermission@01234@@Z @ 0x18023DCF0 (--0-$SimpleVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@V-$Vector@PEAVResource.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180026890 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::ResourceMapperResult *>,Microsoft::WRL::FtmBase>::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::ResourceMapperResult *>,Microsoft::WRL::FtmBase>(
        _QWORD *a1)
{
  *a1 = &Windows::Foundation::Collections::IVectorView_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Internal::Feedback::IResourceMapperResult *>,1>::`vftable';
  *a1 = &Windows::Foundation::Collections::IVectorView_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Internal::Feedback::IResourceMapperResult *>,1>::`vftable';
  a1[2] = &Windows::Foundation::Collections::IIterable<int>::`vftable';
  a1[2] = &Windows::Foundation::Collections::IIterable<int>::`vftable';
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 3));
  a1[8] = 1LL;
  *a1 = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::ResourceMapperResult *>,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>'};
  a1[1] = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::ResourceMapperResult *>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::ResourceMapperResult *>,Microsoft::WRL::FtmBase>'};
  a1[2] = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::ResourceMapperResult *>,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::ResourceMapperResult *>'};
  a1[3] = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::ResourceMapperResult *>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
