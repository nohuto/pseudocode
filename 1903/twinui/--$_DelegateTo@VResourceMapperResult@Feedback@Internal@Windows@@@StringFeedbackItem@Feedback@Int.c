/*
 * XREFs of ??$_DelegateTo@VResourceMapperResult@Feedback@Internal@Windows@@@StringFeedbackItem@Feedback@Internal@Windows@@AEAAJP8IStringFeedbackItem@123@EAAJPEAPEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@3@@ZPEAPEAUIObjectArray@@@Z @ 0x18023E4B8
 * Callers:
 *     ?get_ResourceMapperData@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1802443C0 (-get_ResourceMapperData@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUIObjectArray@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BKA@AA @ 0x1800CB98C (--_9IPropertyValueStatics@Foundation@Windows@@$BKA@AA.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180149F20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeOrThrow@V?$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@AEAPEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@YA?AV?$ComPtr@V?$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@@WRL@Microsoft@@AEAPEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180247414 (--$MakeOrThrow@V-$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@AEAPEAU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::_DelegateTo<Windows::Internal::Feedback::ResourceMapperResult>(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *> *results,
        IObjectArray **method)
{
  HRESULT v5; // eax
  Microsoft::WRL::ComPtr<AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *> > *v6; // rax
  AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *> *ptr; // rcx
  IObjectArray *v8; // rax
  const char *v9; // r9
  __int64 v10; // rax
  Microsoft::WRL::ComPtr<AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *> > result; // [rsp+20h] [rbp-28h] BYREF
  Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *> *v12[4]; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *> > view; // [rsp+58h] [rbp+10h] BYREF
  IObjectArray **v15; // [rsp+60h] [rbp+18h]
  Microsoft::WRL::ComPtr<IObjectArray> v16; // [rsp+68h] [rbp+20h] BYREF

  v15 = method;
  view.ptr_ = results;
  v12[1] = (Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *> *)-2LL;
  try
  {
    view.ptr_ = 0LL;
    v12[2] = (Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *> *)&view;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    v5 =  Windows::Foundation::IPropertyValueStatics::`vcall'{160,{flat}}((__int64)this);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x260u,
        "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
        v5);
    v12[0] = view.ptr_;
    v6 = wil::MakeOrThrow<AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *> * &>(
           &result,
           v12);
    v16.ptr_ = v6->ptr_;
    v6->ptr_ = 0LL;
    ptr = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionInfo,Microsoft::WRL::FtmBase> *)ptr);
    }
    v8 = v16.ptr_;
    v16.ptr_ = 0LL;
    *method = v8;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    v10 = 0LL;
  }
  catch ( ... )
  {
    *v15 = 0LL;
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x268u,
                           "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v9);
  }
  return v10;
}
