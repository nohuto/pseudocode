/*
 * XREFs of ?PointerLeave@ElementDragData@@UEAAXXZ @ 0x18030E840
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18015F488 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803F5840 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 */

void __fastcall ElementDragData::PointerLeave(ElementDragData *this)
{
  IMultitaskingViewElement *ptr; // rcx
  wil::ActivityThreadWatcher continuation; // [rsp+20h] [rbp-58h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&this->m_activity,
    &continuation);
  if ( this->m_dragState != (Cancelled|Completed) )
  {
    ptr = this->m_rootElement.ptr_;
    *(_OWORD *)&this->m_lastEvent._ptPixel.x = 0LL;
    this->m_lastEvent._inputType = 0;
    ptr->DragLeave(ptr);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&continuation);
}
