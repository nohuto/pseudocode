/*
 * XREFs of ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1802CC978
 * Callers:
 *     ?Cancel@CPickerInvoker@@QEAAJXZ @ 0x1802CC438 (-Cancel@CPickerInvoker@@QEAAJXZ.c)
 *     ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x1802CC7FC (-_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 * Callees:
 *     ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1802CCA04 (-copy_to@-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerInvoker::_GetPickerController(RTL_SRWLOCK *this, struct IPickerController **a2)
{
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // rcx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = this + 7;
  AcquireSRWLockShared(this + 7);
  v5 = this + 6;
  v6 = this[6].Ptr == 0LL ? 0x80004005 : 0;
  if ( v5->Ptr )
    v6 = wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(
           v5,
           &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
           a2);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v6;
}
