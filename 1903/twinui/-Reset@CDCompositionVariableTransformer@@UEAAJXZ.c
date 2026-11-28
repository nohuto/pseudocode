/*
 * XREFs of ?Reset@CDCompositionVariableTransformer@@UEAAJXZ @ 0x18009D130
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompositionVariableTransformer::Reset(CDCompositionVariableTransformer *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = this->_spInnerAnimation.ptr_->Reset(this->_spInnerAnimation.ptr_);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xCu,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\DCompVariableTransformer.h",
      v1);
  return v2;
}
