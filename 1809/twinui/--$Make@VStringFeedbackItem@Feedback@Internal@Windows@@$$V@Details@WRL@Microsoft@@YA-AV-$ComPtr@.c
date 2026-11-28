/*
 * XREFs of ??$Make@VStringFeedbackItem@Feedback@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@12@XZ @ 0x18022139C
 * Callers:
 *     ?GetElementInfo@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@UtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@67@_N3@Z @ 0x180223240 (-GetElementInfo@CaptureEngine@Feedback@Internal@Windows@@SAJV-$ComPtr@UIUIAutomationElement@@@WR.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStringFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18021DC20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStr_ea_18021DC20.c)
 *     ??0StringFeedbackItem@Feedback@Internal@Windows@@QEAA@XZ @ 0x1802287E8 (--0StringFeedbackItem@Feedback@Internal@Windows@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::Feedback::StringFeedbackItem,>(__int64 *a1)
{
  Windows::Internal::Feedback::StringFeedbackItem *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (Windows::Internal::Feedback::StringFeedbackItem *)operator new(
                                                            0xC0uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = Windows::Internal::Feedback::StringFeedbackItem::StringFeedbackItem(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release(*a1);
    *a1 = v3;
  }
  return a1;
}
