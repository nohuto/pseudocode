/*
 * XREFs of ?_Delete_this@?$_Ref_count_obj_alloc@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@@std@@EEAAXXZ @ 0x1800AFDA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Ref_count_obj_alloc<tip::details::StoredTipReportingInfo,tip::details_abi::allocator<tip::details::StoredTipReportingInfo>>::_Delete_this(
        PVOID P)
{
  void *v2; // rdx

  (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)P + 16LL))(P, 0LL);
  tip::details_abi::RtlFreeFastFailOnErr(P, v2);
}
