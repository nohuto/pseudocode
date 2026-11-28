/*
 * XREFs of ??0?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180032694
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180034450 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$_Buynode@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800BE254 (--$_Buynode@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV-$shared_ptr@VMetadata@Di.c)
 * Callees:
 *     ??$_Copy_construct_from@VMetadata@Diagnostics@Microsoft@@@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEAAXAEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18002EA18 (--$_Copy_construct_from@VMetadata@Diagnostics@Microsoft@@@-$_Ptr_base@VMetadata@Diagnostics@Micr.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(
        _QWORD *a1,
        __int64 a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::Metadata>::_Copy_construct_from<Microsoft::Diagnostics::Metadata>(a1, a2);
  return a1;
}
