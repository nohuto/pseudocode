/*
 * XREFs of ??1?$ComPtr@VJumpListBrokered@JumpView@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18029F8B0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::Shell::JumpView::JumpListBrokered_Windows::Internal::Shell::JumpView::JumpListBrokered__::_1_::dtor$1 @ 0x1800DDC8B (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--Shell--JumpView--JumpListBrokered.c)
 *     _Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::LoadCurrent_::_1_::dtor$0 @ 0x1800DDC9D (_Windows--Internal--Shell--JumpView--JumpListBrokeredStatics--LoadCurrent_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@JumpView@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered.c)
 */

void __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::JumpListBrokered>::~ComPtr<Windows::Internal::Shell::JumpView::JumpListBrokered>(
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::JumpListBrokered> *this)
{
  Windows::Internal::Shell::JumpView::JumpListBrokered *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
