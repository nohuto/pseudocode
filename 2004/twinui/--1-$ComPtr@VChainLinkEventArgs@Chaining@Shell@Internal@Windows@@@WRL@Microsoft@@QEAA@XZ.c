/*
 * XREFs of ??1?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1802708E8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::UI::StartScreen::JumpListBrokered_Windows::Internal::UI::StartScreen::JumpListBrokered__::_1_::dtor$1 @ 0x1800D8984 (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--UI--StartScreen--JumpListBrokered.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::LoadCurrent_::_1_::dtor$0 @ 0x1800D8996 (_Windows--Internal--UI--StartScreen--JumpListBrokeredStatics--LoadCurrent_--_1_--dtor$0.c)
 *     __lambda_41c7fba4bd8188813bef26ecf17f6da1_::operator()_::_1_::dtor$0 @ 0x18029811D (__lambda_41c7fba4bd8188813bef26ecf17f6da1_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationContext@details@wil@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007C5A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationC.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLinkEventArgs>::~ComPtr<Windows::Internal::Shell::Chaining::ChainLinkEventArgs>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
