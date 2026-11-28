/*
 * XREFs of ?_Buynode0@?$_List_alloc@U?$_List_base_types@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@@PEAX@2@PEAU32@0@Z @ 0x180100DB0
 * Callers:
 *     ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D1FA8 (--0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Buynode@AEBU_GUID@@@?$_List_buy@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@1@PEAU21@0AEBU_GUID@@@Z @ 0x1800DE5F0 (--$_Buynode@AEBU_GUID@@@-$_List_buy@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU-$_List_nod.c)
 *     ??0?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA@AEBV?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@1@AEBV?$allocator@U_GUID@@@1@@Z @ 0x1800E1870 (--0-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@1@@Z @ 0x1800FEF1C (--$_Buynode@AEBV-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@-$_List_buy@V-$sh.c)
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FF178 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 */

_QWORD *__fastcall std::_List_alloc<std::_List_base_types<ProcessKey>>::_Buynode0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *result; // rax

  result = std::_Allocate<std::_Default_allocate_traits<1>>(1uLL, 0x20uLL);
  if ( !a2 )
  {
    a2 = result;
    a3 = result;
  }
  try
  {
    *result = a2;
    result[1] = a3;
  }
  catch ( ... )
  {
    std::_Deallocate((char *)result, 1uLL, 0x20uLL);
    throw;
  }
  return result;
}
