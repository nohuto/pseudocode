/*
 * XREFs of ??1?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18021BAA4
 * Callers:
 *     _Windows::Internal::Feedback::CaptureEngine::TraverseUIATree_::_1_::dtor$4 @ 0x180224C1A (_Windows--Internal--Feedback--CaptureEngine--TraverseUIATree_--_1_--dtor$4.c)
 *     _Windows::Internal::Feedback::CaptureEngine::TraverseUIATree_::_1_::dtor$5 @ 0x180224C26 (_Windows--Internal--Feedback--CaptureEngine--TraverseUIATree_--_1_--dtor$5.c)
 *     _Windows::Internal::Feedback::CaptureEngine::TraverseUIATree_::_1_::dtor$14 @ 0x180224C62 (_Windows--Internal--Feedback--CaptureEngine--TraverseUIATree_--_1_--dtor$14.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStringFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18021DC20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStr_ea_18021DC20.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem>::~ComPtr<Windows::Internal::Feedback::StringFeedbackItem>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
