/*
 * XREFs of ??$Make@VResourceMapperResult@Feedback@Internal@Windows@@AEAPEAGAEAPEAGAEAPEAGAEAPEAG@Details@WRL@Microsoft@@YA?AV?$ComPtr@VResourceMapperResult@Feedback@Internal@Windows@@@12@AEAPEAG000@Z @ 0x180246A38
 * Callers:
 *     ??$MakeOrThrow@VResourceMapperResult@Feedback@Internal@Windows@@AEAPEAGAEAPEAGAEAPEAGAEAPEAG@wil@@YA?AV?$ComPtr@VResourceMapperResult@Feedback@Internal@Windows@@@WRL@Microsoft@@AEAPEAG000@Z @ 0x180246B54 (--$MakeOrThrow@VResourceMapperResult@Feedback@Internal@Windows@@AEAPEAGAEAPEAGAEAPEAGAEAPEAG@wil.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAVFeedbackItem@Feedback@Internal@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AC140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVectorView@PEA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ResourceMapperResult@Feedback@Internal@Windows@@QEAA@PEAG000@Z @ 0x180246BDC (--0ResourceMapperResult@Feedback@Internal@Windows@@QEAA@PEAG000@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::Feedback::ResourceMapperResult,unsigned short * &,unsigned short * &,unsigned short * &,unsigned short * &>(
        __int64 *a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  Windows::Internal::Feedback::ResourceMapperResult *v9; // rax
  __int64 v10; // rdi

  *a1 = 0LL;
  v9 = (Windows::Internal::Feedback::ResourceMapperResult *)operator new(
                                                              0x68uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = Windows::Internal::Feedback::ResourceMapperResult::ResourceMapperResult(v9, *a2, *a3, *a4, *a5);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::FeedbackItem *>,Microsoft::WRL::FtmBase>::Release(*a1);
    *a1 = v10;
  }
  return a1;
}
