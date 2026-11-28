/*
 * XREFs of ?SetAbsoluteBeginTime@CDCompositionVariableTransformer@@UEAAJT_LARGE_INTEGER@@@Z @ 0x18022D0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompositionVariableTransformer::SetAbsoluteBeginTime(
        CDCompositionVariableTransformer *this,
        _LARGE_INTEGER beginTime)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))this->_spInnerAnimation.ptr_->SetAbsoluteBeginTime)(
         this->_spInnerAnimation.ptr_,
         (_LARGE_INTEGER)beginTime.QuadPart);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x11u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\DCompVariableTransformer.h",
      v2);
  return v3;
}
