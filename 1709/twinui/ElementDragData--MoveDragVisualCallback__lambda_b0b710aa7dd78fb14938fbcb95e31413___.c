/*
 * XREFs of ElementDragData::MoveDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___ @ 0x18030D8B4
 * Callers:
 *     ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z @ 0x18030E244 (-FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31413___ @ 0x18030D5EC (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31.c)
 *     _lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_::_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_ @ 0x18045C418 (_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_--_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_.c)
 */

__int64 __fastcall ElementDragData::MoveDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___(
        const Geometry::CPoint *pos,
        __int64 callback,
        const ElementDragData::FinishDrag::__l2::<lambda_b0b710aa7dd78fb14938fbcb95e31413> *a3)
{
  Microsoft::WRL::ComPtr<ITaskService> *v5; // rax
  IDCompBatchAnimationCallback *v6; // rdx
  HRESULT AnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31413; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2> storyboardHandler; // [rsp+30h] [rbp-28h] BYREF
  CDropFeedbackItem::_Update::__l27::<lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb> __that; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  storyboardHandler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storyboardHandler);
  lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_::_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_(&__that);
  AnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31413 = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31413___(
                                                                v5,
                                                                v6,
                                                                &storyboardHandler.ptr_);
  v8 = AnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31413;
  if ( AnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31413 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, IUIAnimationStoryboardEventHandler2 *))(**(_QWORD **)&pos[6] + 24LL))(
           *(_QWORD *)&pos[6],
           callback,
           3LL,
           storyboardHandler.ptr_);
    v8 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x1CBu, "shell\\twinui\\multitaskingview\\lib\\dragdata.cpp", v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1CAu,
      "shell\\twinui\\multitaskingview\\lib\\dragdata.cpp",
      AnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31413);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storyboardHandler);
  return v8;
}
