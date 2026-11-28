/*
 * XREFs of ??0CMarshaledInterface@@QEAA@$$QEAV0@@Z @ 0x1801124CC
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a_____lambda_a9157f888c62e5d9993322ebdc96129a___ @ 0x1803A3698 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a9157f888c62e.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_4af098f92d5666742543a53418d89411___ @ 0x1803EB79C (Windows--Internal--COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows--Inte.c)
 * Callees:
 *     <none>
 */

void __fastcall CMarshaledInterface::CMarshaledInterface(CMarshaledInterface *this, CMarshaledInterface *__that)
{
  this->m_marshal.ptr_ = 0LL;
  if ( this != __that )
  {
    this->m_marshal.ptr_ = __that->m_marshal.ptr_;
    __that->m_marshal.ptr_ = 0LL;
  }
}
