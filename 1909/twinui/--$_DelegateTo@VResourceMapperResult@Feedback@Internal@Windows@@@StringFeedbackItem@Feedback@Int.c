/*
 * XREFs of ??$_DelegateTo@VResourceMapperResult@Feedback@Internal@Windows@@@StringFeedbackItem@Feedback@Internal@Windows@@AEAAJP8IStringFeedbackItem@123@EAAJPEAPEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@3@@ZPEAPEAUIObjectArray@@@Z @ 0x18023D148
 * Callers:
 *     ?get_ResourceMapperData@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1802430D0 (-get_ResourceMapperData@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUIObjectArray@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E5B0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180065970 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BKA@AA @ 0x1800D00FC (--_9IPropertyValueStatics@Foundation@Windows@@$BKA@AA.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeOrThrow@V?$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@AEAPEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@YA?AV?$ComPtr@V?$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@@WRL@Microsoft@@AEAPEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1802461A4 (--$MakeOrThrow@V-$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@AEAPEAU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::_DelegateTo<Windows::Internal::Feedback::ResourceMapperResult>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  int v5; // eax
  __int64 *v6; // rax
  volatile int *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  const char *v10; // r9
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF
  __int64 *v16; // [rsp+60h] [rbp+18h]
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v16 = a3;
  v15 = a2;
  v13[1] = -2LL;
  try
  {
    v15 = 0LL;
    v13[2] = &v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v5 =  Windows::Foundation::IPropertyValueStatics::`vcall'{160,{flat}}(a1);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x260,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
        (const char *)(unsigned int)v5);
    v13[0] = v15;
    v6 = (__int64 *)wil::MakeOrThrow<AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *> * &>(
                      &v12,
                      v13);
    v17 = *v6;
    *v6 = 0LL;
    v8 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release(
        v8,
        v7);
    }
    v9 = v17;
    v17 = 0LL;
    *a3 = v9;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    result = 0LL;
  }
  catch ( ... )
  {
    *v16 = 0LL;
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x268,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v10);
  }
  return result;
}
