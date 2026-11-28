/*
 * XREFs of ??_E?$_Ref_count_obj_alloc@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@@std@@UEAAPEAXI@Z @ 0x1800AAF60
 * Callers:
 *     <none>
 * Callees:
 *     AppContainerFreeMemory @ 0x180010F20 (AppContainerFreeMemory.c)
 */

void *__fastcall std::_Ref_count_obj_alloc<tip::details::StoredTipReportingInfo,tip::details_abi::allocator<tip::details::StoredTipReportingInfo>>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  if ( (a2 & 1) != 0 )
    AppContainerFreeMemory(a1);
  return a1;
}
