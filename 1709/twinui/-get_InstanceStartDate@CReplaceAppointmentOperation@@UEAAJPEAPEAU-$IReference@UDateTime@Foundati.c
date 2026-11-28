/*
 * XREFs of ?get_InstanceStartDate@CReplaceAppointmentOperation@@UEAAJPEAPEAU?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x18018F070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CReplaceAppointmentOperation::get_InstanceStartDate(
        CReplaceAppointmentOperation *this,
        Windows::Foundation::IReference<Windows::Foundation::DateTime> **ppInstanceStartDate)
{
  Windows::Foundation::IReference<Windows::Foundation::DateTime> *ptr; // rcx

  *ppInstanceStartDate = 0LL;
  if ( this->_spInstanceStartDate.ptr_ )
  {
    ptr = this->_spInstanceStartDate.ptr_;
    if ( ptr )
      ptr->AddRef(ptr);
    *ppInstanceStartDate = this->_spInstanceStartDate.ptr_;
  }
  return 0LL;
}
