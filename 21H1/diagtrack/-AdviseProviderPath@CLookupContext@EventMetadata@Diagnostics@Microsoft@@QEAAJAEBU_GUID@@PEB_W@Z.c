/*
 * XREFs of ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEB_W@Z @ 0x180111D50
 * Callers:
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x18005C3B8 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800249D4 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_JV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180060540 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800C8708 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Mic.c)
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801117B4 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMe.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180111E5C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath(
        PSRWLOCK SRWLock,
        const struct _GUID *a2,
        wchar_t *a3)
{
  __int64 result; // rax
  char *v7; // rax
  __int64 v8; // rcx
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v10; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK v11; // [rsp+68h] [rbp+20h]

  v11 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::find(
    (__int64 *)&SRWLock[3],
    &v10,
    a2);
  if ( v10 != SRWLock[3].Ptr )
  {
    ReleaseSRWLockExclusive(SRWLock);
    return 1LL;
  }
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::find(
    (__int64 *)&SRWLock[1],
    &v10,
    a2);
  try
  {
    if ( v10 == SRWLock[1].Ptr )
      goto LABEL_6;
    if ( !v10[6] )
    {
      v7 = (char *)std::_Tree_val<std::_Tree_simple_types<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Extract(
                     (__int64 **)&SRWLock[1],
                     (__int64)v10);
      std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *>>>(
        v8,
        v7);
LABEL_6:
      std::map<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>::_Try_emplace<_GUID const &,>(
        &SRWLock[3],
        v9,
        a2);
      std::wstring::assign((void **)(v9[0] + 48LL), a3);
      ReleaseSRWLockExclusive(SRWLock);
      return 0LL;
    }
    ReleaseSRWLockExclusive(SRWLock);
    result = 1LL;
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
