/*
 * XREFs of ?VerifyOperation@CAppLayoutOperation@@UEAAJXZ @ 0x1804A5760
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperation::VerifyOperation(CAppLayoutOperation *this)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)&this->gap18;
  if ( !v2 || !this->_spAppLayoutOld.ptr_ )
    return 2147647529LL;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 208LL))(v2);
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(IAppLayout *))this->_spAppLayoutOld.ptr_->VerifyLayout)(this->_spAppLayoutOld.ptr_);
  return result;
}
