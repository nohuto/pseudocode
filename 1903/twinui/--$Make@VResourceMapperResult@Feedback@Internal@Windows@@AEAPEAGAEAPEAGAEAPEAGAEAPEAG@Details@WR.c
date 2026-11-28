/*
 * XREFs of ??$Make@VResourceMapperResult@Feedback@Internal@Windows@@AEAPEAGAEAPEAGAEAPEAGAEAPEAG@Details@WRL@Microsoft@@YA?AV?$ComPtr@VResourceMapperResult@Feedback@Internal@Windows@@@12@AEAPEAG000@Z @ 0x180247D08
 * Callers:
 *     ??$MakeOrThrow@VResourceMapperResult@Feedback@Internal@Windows@@AEAPEAGAEAPEAGAEAPEAGAEAPEAG@wil@@YA?AV?$ComPtr@VResourceMapperResult@Feedback@Internal@Windows@@@WRL@Microsoft@@AEAPEAG000@Z @ 0x180247E24 (--$MakeOrThrow@VResourceMapperResult@Feedback@Internal@Windows@@AEAPEAGAEAPEAGAEAPEAGAEAPEAG@wil.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAVFeedbackItem@Feedback@Internal@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18015F160 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IV_ea_18015F160.c)
 *     ??0ResourceMapperResult@Feedback@Internal@Windows@@QEAA@PEAG000@Z @ 0x180247EAC (--0ResourceMapperResult@Feedback@Internal@Windows@@QEAA@PEAG000@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<Windows::Internal::Feedback::ResourceMapperResult> *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::Feedback::ResourceMapperResult,unsigned short * &,unsigned short * &,unsigned short * &,unsigned short * &>(
        Microsoft::WRL::ComPtr<Windows::Internal::Feedback::ResourceMapperResult> *result,
        wchar_t **<args_0>,
        wchar_t **<args_1>,
        wchar_t **<args_2>,
        wchar_t **<args_3>)
{
  Windows::Internal::Feedback::ResourceMapperResult *v9; // rax
  Windows::Internal::Feedback::ResourceMapperResult *v10; // rax
  Windows::Internal::Feedback::ResourceMapperResult *v11; // rdi

  result->ptr_ = 0LL;
  v9 = (Windows::Internal::Feedback::ResourceMapperResult *)operator new(0x68uLL, &std::nothrow);
  if ( v9 )
  {
    Windows::Internal::Feedback::ResourceMapperResult::ResourceMapperResult(
      v9,
      *<args_0>,
      *<args_1>,
      *<args_2>,
      *<args_3>);
    v11 = v10;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::FeedbackItem *>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::IIterable<Windows::UI::StartScreen::JumpListItem *>,Microsoft::WRL::FtmBase> *)result->ptr_);
    result->ptr_ = v11;
  }
  return result;
}
