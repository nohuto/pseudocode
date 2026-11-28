/*
 * XREFs of ?clear@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXXZ @ 0x1800F0B54
 * Callers:
 *     ??1?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1800E2B0C (--1-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@QEAA@XZ @ 0x1800E2C34 (--1-$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U-$equal_to@U_GUID@@@s.c)
 *     ??1ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E2D8C (--1ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E2E7C (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Freenode@?$_List_buy@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@@std@@PEAX@2@@Z @ 0x1800F04E8 (-_Freenode@-$_List_buy@U-$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V-$unordered_set@U_GUID@@U.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1800F0A20 (-clear@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnos.c)
 *     ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18010F834 (--1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Resolve@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEAV?$map@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@Z @ 0x180117280 (-Resolve@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEAV-$map@U_GUID@@VDependencyRes.c)
 *     ?ResolveHelper@ScenarioDependencyResolver@Diagnostics@Microsoft@@AEAA_NV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@AEAV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@5@@Z @ 0x18011741C (-ResolveHelper@ScenarioDependencyResolver@Diagnostics@Microsoft@@AEAA_NV-$_List_const_iterator@V.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::list<_GUID>::clear(__int64 a1)
{
  char **v1; // rax
  char *v3; // rcx
  char *v4; // rbx

  v1 = *(char ***)a1;
  v3 = **(char ***)a1;
  *v1 = (char *)v1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v3 != *(char **)a1 )
  {
    do
    {
      v4 = *(char **)v3;
      std::_Deallocate(v3, 1uLL, 0x20uLL);
      v3 = v4;
    }
    while ( v4 != *(char **)a1 );
  }
}
