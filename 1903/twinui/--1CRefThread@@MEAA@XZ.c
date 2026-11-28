/*
 * XREFs of ??1CRefThread@@MEAA@XZ @ 0x180379D44
 * Callers:
 *     ??_GCDuiRefThread@@MEAAPEAXI@Z @ 0x18037A060 (--_GCDuiRefThread@@MEAAPEAXI@Z.c)
 *     ??_ECRefThread@@MEAAPEAXI@Z @ 0x18037A0E0 (--_ECRefThread@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRefThread::~CRefThread(CRefThread *this)
{
  IUnknown *v2; // rcx
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF

  this->__vftable = (CRefThread_vtbl *)CRefThread::`vftable';
  *this->_pcRef = 1000;
  GetProcessReference(&punk);
  v2 = punk;
  if ( punk == this )
  {
    SetProcessReference(0LL);
    v2 = punk;
  }
  if ( v2 )
    v2->Release(v2);
  *this->_pcRef = 0;
}
