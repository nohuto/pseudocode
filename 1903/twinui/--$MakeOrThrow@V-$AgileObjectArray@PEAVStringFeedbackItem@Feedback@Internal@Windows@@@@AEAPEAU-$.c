/*
 * XREFs of ??$MakeOrThrow@V?$AgileObjectArray@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@@AEAPEAU?$IVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@YA?AV?$ComPtr@V?$AgileObjectArray@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@@@WRL@Microsoft@@AEAPEAU?$IVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1802474F8
 * Callers:
 *     ??$_DelegateTo@VStringFeedbackItem@Feedback@Internal@Windows@@@StringFeedbackItem@Feedback@Internal@Windows@@AEAAJP8IStringFeedbackItem@123@EAAJPEAPEAU?$IVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@3@@ZPEAPEAUIObjectArray@@@Z @ 0x18023E5E8 (--$_DelegateTo@VStringFeedbackItem@Feedback@Internal@Windows@@@StringFeedbackItem@Feedback@Inter.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180149F20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801653D4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIObjectArray@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1802475DC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIObjectArray@@VFtmBase@23@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::WRL::ComPtr<AgileObjectArray<Windows::Internal::Feedback::StringFeedbackItem *> > *__fastcall wil::MakeOrThrow<AgileObjectArray<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::StringFeedbackItem *> * &>(
        Microsoft::WRL::ComPtr<AgileObjectArray<Windows::Internal::Feedback::StringFeedbackItem *> > *result,
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase>_vtbl **<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase> *v4; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase> *v5; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase>_vtbl *v6; // rdi
  void *retaddr; // [rsp+38h] [rbp+0h]

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase> *)operator new(0x38uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *<args_0>;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase>(v4);
    v5->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObjectArray,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IObjectArray,Microsoft::WRL::FtmBase>::IObjectArray::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase>_vtbl *)AgileObjectArray<Windows::Internal::Feedback::StringFeedbackItem *>::`vftable'{for `IObjectArray'};
    v5->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObjectArray,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IObjectArray,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> > >::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >_vtbl *)AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v5[1].Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObjectArray,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IObjectArray,Microsoft::WRL::FtmBase>::IObjectArray::IUnknown::__vftable = v6;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v5[1]);
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionInfo,Microsoft::WRL::FtmBase> *)result->ptr_);
    result->ptr_ = (AgileObjectArray<Windows::Internal::Feedback::StringFeedbackItem *> *)v5;
  }
  if ( !result->ptr_ )
  {
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, 0x2Fu, "internal\\sdk\\inc\\wil\\opensource/wil/wrl.h");
    __debugbreak();
  }
  return result;
}
