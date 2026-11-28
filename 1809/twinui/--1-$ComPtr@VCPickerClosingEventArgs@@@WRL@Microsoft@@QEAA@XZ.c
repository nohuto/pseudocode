/*
 * XREFs of ??1?$ComPtr@VCPickerClosingEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x180306250
 * Callers:
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$2 @ 0x18030A2B6 (_CFileOpenPickerUIBase--v_OnClosing_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIStringFeedbackParsedArgs@Feedback@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801B9920 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIStr_ea_1801B9920.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPickerClosingEventArgs>::~ComPtr<CPickerClosingEventArgs>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IStringFeedbackParsedArgs>::Release(result);
  }
  return result;
}
