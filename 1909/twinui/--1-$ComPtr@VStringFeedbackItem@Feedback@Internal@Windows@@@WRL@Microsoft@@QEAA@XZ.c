/*
 * XREFs of ??1?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18023E3B8
 * Callers:
 *     _Microsoft::WRL::Details::Make_Windows::Internal::Feedback::StringFeedbackItem_std::shared_ptr_IUIProcessSnapshot_const___const_&_std::shared_ptr_IUIElementSnapshot_const___const_&_enum_Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy__::_1_::dtor$0 @ 0x18023D078 (_Microsoft--WRL--Details--Make_Windows--Internal--Feedback--StringFeedbackItem_std--shared_ptr_I.c)
 *     _wil::MakeOrThrow_Windows::Internal::Feedback::StringFeedbackItem_std::shared_ptr_IUIProcessSnapshot_const___const_&_std::shared_ptr_IUIElementSnapshot_const___const_&_enum_Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy__::_1_::dtor$0 @ 0x18023D11B (_wil--MakeOrThrow_Windows--Internal--Feedback--StringFeedbackItem_std--shared_ptr_IUIProcessSnap.c)
 *     _Windows::Internal::Feedback::StringFeedbackItem::MakeBottomUp_::_1_::dtor$0 @ 0x1802410AF (_Windows--Internal--Feedback--StringFeedbackItem--MakeBottomUp_--_1_--dtor$0.c)
 *     _Windows::Internal::Feedback::StringFeedbackItem::MakeBottomUp_::_1_::dtor$3 @ 0x1802410C7 (_Windows--Internal--Feedback--StringFeedbackItem--MakeBottomUp_--_1_--dtor$3.c)
 *     _Windows::Internal::Feedback::StringFeedbackItem::MakeTopDown_::_1_::dtor$1 @ 0x18024150B (_Windows--Internal--Feedback--StringFeedbackItem--MakeTopDown_--_1_--dtor$1.c)
 *     _Windows::Internal::Feedback::StringFeedbackItem::_MakeChildren_::_1_::dtor$1 @ 0x180242689 (_Windows--Internal--Feedback--StringFeedbackItem--_MakeChildren_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStringFeedbackItem@Feedback@Internal@Windows@@U?$ChainInterfaces@UIStringFeedbackItem2@@UIStringFeedbackItem@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180241A00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStr_ea_180241A00.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem>::~ComPtr<Windows::Internal::Feedback::StringFeedbackItem>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::ChainInterfaces<IStringFeedbackItem2,IStringFeedbackItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
