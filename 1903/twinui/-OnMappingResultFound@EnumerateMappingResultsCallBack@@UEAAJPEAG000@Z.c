/*
 * XREFs of ?OnMappingResultFound@EnumerateMappingResultsCallBack@@UEAAJPEAG000@Z @ 0x180247B90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800AF0F0 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAVFeedbackItem@Feedback@Internal@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18015F160 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IV_ea_18015F160.c)
 *     ??$MakeOrThrow@VResourceMapperResult@Feedback@Internal@Windows@@AEAPEAGAEAPEAGAEAPEAGAEAPEAG@wil@@YA?AV?$ComPtr@VResourceMapperResult@Feedback@Internal@Windows@@@WRL@Microsoft@@AEAPEAG000@Z @ 0x180247E24 (--$MakeOrThrow@VResourceMapperResult@Feedback@Internal@Windows@@AEAPEAGAEAPEAGAEAPEAGAEAPEAG@wil.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnumerateMappingResultsCallBack::OnMappingResultFound(
        EnumerateMappingResultsCallBack *this,
        wchar_t *filePath,
        wchar_t *resourceUri,
        wchar_t *qualifiers,
        wchar_t *rawString)
{
  wchar_t **v6; // rax
  wchar_t *v7; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::IIterable<Windows::UI::StartScreen::JumpListItem *>,Microsoft::WRL::FtmBase> *v8; // rcx
  std::_Func_base<void,Windows::Internal::Feedback::IResourceMapperResult *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *Impl; // rcx
  const char *v10; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+58h] [rbp+0h]
  wchar_t *v13; // [rsp+60h] [rbp+8h] BYREF
  wchar_t *v14; // [rsp+68h] [rbp+10h] BYREF
  wchar_t *v15; // [rsp+70h] [rbp+18h] BYREF
  wchar_t *v16; // [rsp+78h] [rbp+20h] BYREF

  v13 = rawString;
  v14 = qualifiers;
  v15 = resourceUri;
  v16 = filePath;
  try
  {
    v6 = (wchar_t **)wil::MakeOrThrow<Windows::Internal::Feedback::ResourceMapperResult,unsigned short * &,unsigned short * &,unsigned short * &,unsigned short * &>(
                       (Microsoft::WRL::ComPtr<Windows::Internal::Feedback::ResourceMapperResult> *)&rawString,
                       &v16,
                       &v15,
                       &v14,
                       &v13);
    v7 = *v6;
    v13 = *v6;
    *v6 = 0LL;
    v8 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::IIterable<Windows::UI::StartScreen::JumpListItem *>,Microsoft::WRL::FtmBase> *)rawString;
    if ( rawString )
    {
      rawString = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::FeedbackItem *>,Microsoft::WRL::FtmBase>::Release(v8);
    }
    rawString = v7;
    Impl = this->m_callback._Impl;
    if ( !Impl )
      std::_Xbad_function_call();
    Impl->_Do_call(Impl, (Windows::Internal::Feedback::IResourceMapperResult **)&rawString);
    if ( v7 )
      (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)v7 + 16LL))(v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x1Fu,
                           "shell\\twinui\\stringfeedback\\lib\\enumeratemappingresultscallback.cpp",
                           v10);
  }
  return result;
}
