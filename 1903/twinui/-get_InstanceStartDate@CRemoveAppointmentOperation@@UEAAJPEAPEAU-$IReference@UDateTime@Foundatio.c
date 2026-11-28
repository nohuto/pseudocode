/*
 * XREFs of ?get_InstanceStartDate@CRemoveAppointmentOperation@@UEAAJPEAPEAU?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x180147240
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRemoveAppointmentOperation::get_InstanceStartDate(
        CRemoveAppointmentOperation *this,
        Windows::Foundation::IReference<Windows::Foundation::DateTime> **ppInstanceStartDate)
{
  Windows::Foundation::IReference<Windows::Foundation::DateTime> *ptr; // rcx

  *ppInstanceStartDate = 0LL;
  ptr = this->_spInstanceStartDate.ptr_;
  if ( ptr )
  {
    ptr->AddRef(ptr);
    *ppInstanceStartDate = this->_spInstanceStartDate.ptr_;
  }
  return 0LL;
}
