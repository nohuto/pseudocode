/*
 * XREFs of ??_E?$_Ref_count@U?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@@std@@UEAAPEAXI@Z @ 0x18003F620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Ref_count<Concurrency::details::_Task_impl<wil::cloud_store_save_result>>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
