/*
 * XREFs of ??$MakeOrThrow@V?$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@AEAPEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@YA?AV?$ComPtr@V?$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@@WRL@Microsoft@@AEAPEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1802461A4
 * Callers:
 *     ??$_DelegateTo@VResourceMapperResult@Feedback@Internal@Windows@@@StringFeedbackItem@Feedback@Internal@Windows@@AEAAJP8IStringFeedbackItem@123@EAAJPEAPEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@3@@ZPEAPEAUIObjectArray@@@Z @ 0x18023D148 (--$_DelegateTo@VResourceMapperResult@Feedback@Internal@Windows@@@StringFeedbackItem@Feedback@Int.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180065970 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801648A4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIObjectArray@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18024636C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIObjectArray@@VFtmBase@23@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall wil::MakeOrThrow<AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *> * &>(
        __int64 *a1,
        __int64 *a2)
{
  _QWORD *v4; // rax
  const char *v5; // r9
  _QWORD *v6; // rbx
  __int64 v7; // rdi
  volatile int *v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v4;
  if ( v4 )
  {
    v7 = *a2;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase>(v4);
    *v6 = &AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>::`vftable'{for `IObjectArray'};
    v6[1] = &AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v6[6] = v7;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v6 + 6);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release(
        *a1,
        v8);
    *a1 = (__int64)v6;
  }
  if ( !*a1 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x2F,
      (__int64)"internal\\sdk\\inc\\wil\\opensource/wil/wrl.h",
      v5);
    __debugbreak();
  }
  return a1;
}
