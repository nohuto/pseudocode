/*
 * XREFs of ?LoadCurrent@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEAPEAUIJumpListBrokered@2345@@Z @ 0x180085600
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@JumpView@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@JumpView@Shell@Internal@Windows@@@Z @ 0x1800854A0 (--$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@M.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::LoadCurrent(
        Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *this,
        HSTRING__ **serializedJumpList,
        Windows::Internal::Shell::JumpView::JumpListBrokered **result)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  Windows::Internal::Shell::JumpView::JumpListBrokered *ptr; // rcx
  unsigned int v9; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::JumpListBrokered> newJumpListBrokered; // [rsp+48h] [rbp+10h] BYREF

  *result = 0LL;
  *serializedJumpList = 0LL;
  newJumpListBrokered.ptr_ = 0LL;
  v5 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Shell::JumpView::JumpListBrokered,Windows::Internal::Shell::JumpView::JumpListBrokered,>(&newJumpListBrokered.ptr_);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = 73;
  }
  else
  {
    v5 = WindowsDuplicateString(newJumpListBrokered.ptr_->m_serializedJsonData.hstr_, serializedJumpList);
    v6 = v5;
    if ( v5 >= 0 )
    {
      ptr = 0LL;
      *result = newJumpListBrokered.ptr_;
      v6 = 0;
      goto LABEL_4;
    }
    v9 = 75;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v5);
  ptr = newJumpListBrokered.ptr_;
LABEL_4:
  if ( ptr )
  {
    newJumpListBrokered.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase>::Release(ptr);
  }
  return v6;
}
