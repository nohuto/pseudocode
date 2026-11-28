/*
 * XREFs of ??_GCThreadRefHost@@UEAAPEAXI@Z @ 0x18037A1A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

CThreadRefHost *__fastcall CThreadRefHost::`scalar deleting destructor'(CThreadRefHost *this, char a2)
{
  IUnknown *punk; // rcx
  struct tagMSG Msg; // [rsp+20h] [rbp-38h] BYREF

  this->__vftable = (CThreadRefHost_vtbl *)CThreadRefHost::`vftable';
  SHSetThreadRef(0LL);
  punk = this->_punk;
  if ( punk )
  {
    punk->Release(punk);
    this->_punk = 0LL;
  }
  while ( this->_cRef )
  {
    if ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
