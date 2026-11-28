/*
 * XREFs of ??1?$ComPtr@VJumpListBrokered@JumpView@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800973BC
 * Callers:
 *     _Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::LoadCurrent_::_1_::dtor$0 @ 0x1800763B8 (_Windows--Internal--Shell--JumpView--JumpListBrokeredStatics--LoadCurrent_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::Shell::JumpView::JumpListBrokered_Windows::Internal::Shell::JumpView::JumpListBrokered__::_1_::dtor$1 @ 0x180076472 (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--Shell--JumpView--Jum_ea_180076472.c)
 *     __lambda_980e5bf982dd22897162bb149475091f_::operator()_::_1_::dtor$0 @ 0x18023E048 (__lambda_980e5bf982dd22897162bb149475091f_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationContext@details@wil@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000B490 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationC.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::JumpListBrokered>::~ComPtr<Windows::Internal::Shell::JumpView::JumpListBrokered>(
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
