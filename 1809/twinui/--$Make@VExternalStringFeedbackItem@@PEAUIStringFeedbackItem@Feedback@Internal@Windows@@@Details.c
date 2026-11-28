/*
 * XREFs of ??$Make@VExternalStringFeedbackItem@@PEAUIStringFeedbackItem@Feedback@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VExternalStringFeedbackItem@@@12@$$QEAPEAUIStringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18021FD8C
 * Callers:
 *     ?_CaptureProcessed@StringFeedbackEngineExternal@Feedback@Internal@Windows@@CAJPEAUICaptureProcessedEventHandler@@PEAUIInspectable@@@Z @ 0x180220D94 (-_CaptureProcessed@StringFeedbackEngineExternal@Feedback@Internal@Windows@@CAJPEAUICaptureProces.c)
 *     ?GetAt@?$AgileObjectArray@VStringFeedbackItem@Feedback@Internal@Windows@@VExternalStringFeedbackItem@@@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802273C0 (-GetAt@-$AgileObjectArray@VStringFeedbackItem@Feedback@Internal@Windows@@VExternalStringFeedback.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ExternalStringFeedbackItem@@QEAA@PEAUIStringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x1802201B8 (--0ExternalStringFeedbackItem@@QEAA@PEAUIStringFeedbackItem@Feedback@Internal@Windows@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStringFeedbackItem@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180220A20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISt_ea_180220A20.c)
 */

ExternalStringFeedbackItem **__fastcall Microsoft::WRL::Details::Make<ExternalStringFeedbackItem,Windows::Internal::Feedback::IStringFeedbackItem *>(
        ExternalStringFeedbackItem **a1,
        struct Windows::Internal::Feedback::IStringFeedbackItem **a2)
{
  ExternalStringFeedbackItem *v4; // rax
  ExternalStringFeedbackItem *v5; // rdi

  *a1 = 0LL;
  v4 = (ExternalStringFeedbackItem *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = ExternalStringFeedbackItem::ExternalStringFeedbackItem(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
