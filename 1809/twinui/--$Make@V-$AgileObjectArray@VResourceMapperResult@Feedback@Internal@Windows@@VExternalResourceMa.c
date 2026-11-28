/*
 * XREFs of ??$Make@V?$AgileObjectArray@VResourceMapperResult@Feedback@Internal@Windows@@VExternalResourceMapperResult@@@@PEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$AgileObjectArray@VResourceMapperResult@Feedback@Internal@Windows@@VExternalResourceMapperResult@@@@@12@$$QEAPEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180226F10
 * Callers:
 *     ?get_ResourceMapperData@ExternalStringFeedbackItem@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180227D60 (-get_ResourceMapperData@ExternalStringFeedbackItem@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000FC00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIObjectArray@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18022707C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIObjectArray@@VFtmBase@23@@WRL@Micros.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult,ExternalResourceMapperResult>,Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *> *>(
        __int64 *a1,
        __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  volatile int *v7; // rdx

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase>(v4);
    *v5 = &AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult,ExternalResourceMapperResult>::`vftable'{for `IObjectArray'};
    v5[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v5[6] = v6;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v5 + 6);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release(
        *a1,
        v7);
    *a1 = (__int64)v5;
  }
  return a1;
}
