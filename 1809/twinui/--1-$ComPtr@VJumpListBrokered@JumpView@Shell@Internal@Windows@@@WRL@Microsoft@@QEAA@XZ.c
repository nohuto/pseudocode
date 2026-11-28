/*
 * XREFs of ??1?$ComPtr@VJumpListBrokered@JumpView@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18028110C
 * Callers:
 *     _Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::LoadCurrent_::_1_::dtor$0 @ 0x1800C3D96 (_Windows--Internal--Shell--JumpView--JumpListBrokeredStatics--LoadCurrent_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::Shell::JumpView::JumpListBrokered_Windows::Internal::Shell::JumpView::JumpListBrokered__::_1_::dtor$1 @ 0x1800C3DA8 (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--Shell--JumpView--JumpListBrokered.c)
 *     __lambda_980e5bf982dd22897162bb149475091f_::operator()_::_1_::dtor$0 @ 0x1802AC9B8 (__lambda_980e5bf982dd22897162bb149475091f_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAKXZ @ 0x180007640 (-Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAKXZ.c)
 */

Windows::Internal::Shell::JumpView::JumpListBrokered *__fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::JumpListBrokered>::~ComPtr<Windows::Internal::Shell::JumpView::JumpListBrokered>(
        Windows::Internal::Shell::JumpView::JumpListBrokered **a1)
{
  Windows::Internal::Shell::JumpView::JumpListBrokered *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (Windows::Internal::Shell::JumpView::JumpListBrokered *)Windows::Internal::Shell::JumpView::JumpListBrokered::Release(result);
  }
  return result;
}
