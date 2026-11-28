/*
 * XREFs of ?GetForwarders@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180120FF8
 * Callers:
 *     ?ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1802276F0 (-ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV-$set@U_GUID@@ULessGuid@@V-$alloc.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180105D9C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUAsimovReport.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1801210C4 (--$_Emplace_reallocate@AEBV-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$sh.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioManager::GetForwarders(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // r8
  _QWORD *v7; // rdx
  __int64 v8; // rax
  std::_Mutex_base *v10; // [rsp+28h] [rbp-20h]
  _QWORD *v11; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+58h] [rbp+10h]

  v12 = a2;
  v10 = (std::_Mutex_base *)(a1 + 136);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 136));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v4 = *(_QWORD **)(a1 + 216);
  v5 = (_QWORD *)*v4;
  v11 = (_QWORD *)*v4;
  while ( v5 != v4 )
  {
    v6 = v5 + 8;
    v7 = (_QWORD *)a2[1];
    if ( (_QWORD *)a2[2] == v7 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IForwarder> const &>(
        a2,
        v7,
        v6);
    }
    else
    {
      *v7 = 0LL;
      v7[1] = 0LL;
      v8 = v5[9];
      if ( v8 )
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
      *v7 = *v6;
      v7[1] = v6[1];
      a2[1] += 16LL;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>>,std::_Iterator_base0>::operator++(&v11);
    v5 = v11;
  }
  std::_Mutex_base::unlock(v10);
  return a2;
}
