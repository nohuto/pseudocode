/*
 * XREFs of ?AddSinusoidal@CDCompositionVariableTransformer@@UEAAJNMMMM@Z @ 0x1801EB7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompositionVariableTransformer::AddSinusoidal(
        CDCompositionVariableTransformer *this,
        long double beginOffset,
        float bias,
        float amplitude)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+58h] [rbp+0h]

  v4 = ((__int64 (__fastcall *)(IDCompositionAnimation *))this->_spInnerAnimation.ptr_->AddSinusoidal)(this->_spInnerAnimation.ptr_);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2Fu,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\DCompVariableTransformer.h",
      v4);
  return v5;
}
