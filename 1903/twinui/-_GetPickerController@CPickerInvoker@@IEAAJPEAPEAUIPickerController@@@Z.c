/*
 * XREFs of ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x180356CDC
 * Callers:
 *     ?Cancel@CPickerInvoker@@QEAAJXZ @ 0x180356770 (-Cancel@CPickerInvoker@@QEAAJXZ.c)
 *     ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x180356B74 (-_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerInvoker::_GetPickerController(CPickerInvoker *this, IPickerController **ppPickerController)
{
  CSRWLock *p_srwlock; // rbx
  IAgileReference *m_ptr; // rcx
  unsigned int v6; // edi

  *ppPickerController = 0LL;
  p_srwlock = &this->_srwlock;
  AcquireSRWLockShared(&this->_srwlock.m_SRWLock);
  m_ptr = this->_spaocPickerController.m_ptr;
  if ( m_ptr )
    v6 = m_ptr->Resolve(m_ptr, &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67, (void **)ppPickerController);
  else
    v6 = -2147467259;
  if ( p_srwlock )
    ReleaseSRWLockShared(&p_srwlock->m_SRWLock);
  return v6;
}
