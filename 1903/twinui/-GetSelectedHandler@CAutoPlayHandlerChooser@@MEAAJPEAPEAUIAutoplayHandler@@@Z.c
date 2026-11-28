/*
 * XREFs of ?GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z @ 0x18016F030
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180177098 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::GetSelectedHandler(
        CAutoPlayHandlerChooser *this,
        IAutoplayHandler **pHandler)
{
  IAutoplayHandler *ptr; // rcx
  __int64 result; // rax

  ptr = this->_spSelectedHandler.ptr_;
  result = 2147500037LL;
  *pHandler = ptr;
  if ( ptr )
  {
    ptr->AddRef(ptr);
    return 0LL;
  }
  return result;
}
