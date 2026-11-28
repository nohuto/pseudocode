/*
 * XREFs of ?GetCount@?$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@UEAAJPEAI@Z @ 0x180247800
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>::GetCount(
        AgileObjectArray<Windows::Internal::Feedback::StringFeedbackItem *> *this,
        unsigned int *count)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = this->m_view.ptr_->get_Size(this->m_view.ptr_, count);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x2Du, "shell\\twinui\\stringfeedback\\lib\\agileobjectarray.cpp", v2);
  return v3;
}
