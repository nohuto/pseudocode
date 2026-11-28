/*
 * XREFs of ??0ResourceMapperResult@Feedback@Internal@Windows@@QEAA@PEAG000@Z @ 0x180246BDC
 * Callers:
 *     ??$Make@VResourceMapperResult@Feedback@Internal@Windows@@AEAPEAGAEAPEAGAEAPEAGAEAPEAG@Details@WRL@Microsoft@@YA?AV?$ComPtr@VResourceMapperResult@Feedback@Internal@Windows@@@12@AEAPEAG000@Z @ 0x180246A38 (--$Make@VResourceMapperResult@Feedback@Internal@Windows@@AEAPEAGAEAPEAGAEAPEAGAEAPEAG@Details@WR.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180026890 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?HStringFromBSTR@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAG@Z @ 0x180238850 (-HStringFromBSTR@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 */

// Hidden C++ exception states: #wind=10
Windows::Internal::Feedback::ResourceMapperResult *__fastcall Windows::Internal::Feedback::ResourceMapperResult::ResourceMapperResult(
        Windows::Internal::Feedback::ResourceMapperResult *this,
        OLECHAR *a2,
        OLECHAR *a3,
        OLECHAR *a4,
        OLECHAR *sourceString)
{
  Microsoft::WRL::FtmBase::FtmBase((Windows::Internal::Feedback::ResourceMapperResult *)((char *)this + 24));
  *((_QWORD *)this + 8) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Feedback::IResourceMapperResult,IResourceMapperResult,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Internal::Feedback::IResourceMapperResult'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Feedback::IResourceMapperResult,IResourceMapperResult,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IResourceMapperResult,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Feedback::IResourceMapperResult,IResourceMapperResult,Microsoft::WRL::FtmBase>::`vftable'{for `IResourceMapperResult'};
  *((_QWORD *)this + 3) = &Windows::Internal::Feedback::ResourceMapperResult::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &Windows::Internal::Feedback::ResourceMapperResult::`vftable'{for `Windows::Internal::Feedback::IResourceMapperResult'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Feedback::IResourceMapperResult,IResourceMapperResult,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IResourceMapperResult,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &Windows::Internal::Feedback::ResourceMapperResult::`vftable'{for `IResourceMapperResult'};
  *((_QWORD *)this + 3) = &Windows::Internal::Feedback::ResourceMapperResult::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  HStringFromBSTR((HSTRING *)this + 9, a2);
  HStringFromBSTR((HSTRING *)this + 10, a3);
  HStringFromBSTR((HSTRING *)this + 11, a4);
  HStringFromBSTR((HSTRING *)this + 12, sourceString);
  return this;
}
