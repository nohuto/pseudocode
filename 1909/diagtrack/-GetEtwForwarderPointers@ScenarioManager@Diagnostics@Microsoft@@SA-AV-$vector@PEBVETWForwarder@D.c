/*
 * XREFs of ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x180110EB0
 * Callers:
 *     ?SwitchoverNewOsForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x180117CC0 (-SwitchoverNewOsForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$map@V-$ba.c)
 *     ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x180117DCC (-SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$map@.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C1228 (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Emplace_reallocate@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801060B8 (--$_Emplace_reallocate@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UT.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(__int64 a1, __int64 **a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  _BYTE *v6; // rdx
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v3 = *a2;
  v4 = **a2;
  v8 = v4;
  while ( (__int64 *)v4 != v3 )
  {
    v5 = *(_QWORD *)(v4 + 64);
    if ( !*(_BYTE *)(v5 + 8) )
    {
      v9 = *(_QWORD *)(v4 + 64);
      v6 = *(_BYTE **)(a1 + 8);
      if ( *(_BYTE **)(a1 + 16) == v6 )
      {
        std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagEventStats>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::TagEventStats>(
          (void **)a1,
          v6,
          &v9);
      }
      else
      {
        *(_QWORD *)v6 = v5;
        *(_QWORD *)(a1 + 8) += 8LL;
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v8);
    v4 = v8;
  }
  return a1;
}
