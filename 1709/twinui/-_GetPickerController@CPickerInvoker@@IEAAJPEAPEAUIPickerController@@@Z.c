/*
 * XREFs of ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1803887E0
 * Callers:
 *     ?Cancel@CPickerInvoker@@QEAAJXZ @ 0x1803882E0 (-Cancel@CPickerInvoker@@QEAAJXZ.c)
 *     ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x180388664 (-_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 * Callees:
 *     ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18038886C (-copy_to@-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerInvoker::_GetPickerController(CPickerInvoker *this, IPickerController **ppPickerController)
{
  CSRWLock *p_srwlock; // rbx
  wil::com_ptr_t<IAgileReference,wil::err_returncode_policy> *p_spaocPickerController; // rcx
  unsigned int v6; // edi

  *ppPickerController = 0LL;
  p_srwlock = &this->_srwlock;
  AcquireSRWLockShared(&this->_srwlock.m_SRWLock);
  p_spaocPickerController = &this->_spaocPickerController;
  v6 = this->_spaocPickerController.m_ptr == 0LL ? 0x80004005 : 0;
  if ( p_spaocPickerController->m_ptr )
    v6 = wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(
           p_spaocPickerController,
           &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
           (void **)ppPickerController);
  if ( p_srwlock )
    ReleaseSRWLockShared(&p_srwlock->m_SRWLock);
  return v6;
}
