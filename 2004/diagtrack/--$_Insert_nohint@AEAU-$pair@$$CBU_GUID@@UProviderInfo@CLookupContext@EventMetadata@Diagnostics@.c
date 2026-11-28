/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180111B58
 * Callers:
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x180111984 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 * Callees:
 *     ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18003F958 (--F-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180111754 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMe.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@1@1@Z @ 0x180111780 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Micr.c)
 *     memcmp_0 @ 0x1802A750B (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        char *a5)
{
  __int64 **v8; // r12
  __int64 *v9; // rsi
  __int64 v10; // rbx
  char v11; // r14
  __int64 *v12; // rbx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 result; // rax
  int v17; // [rsp+20h] [rbp-38h]
  __int64 *v18; // [rsp+60h] [rbp+8h] BYREF

  v8 = (__int64 **)*a1;
  v9 = (__int64 *)*a1;
  v10 = *(_QWORD *)(*a1 + 8);
  v11 = 1;
  while ( !*(_BYTE *)(v10 + 25) )
  {
    v9 = (__int64 *)v10;
    if ( memcmp_0(a4, (const void *)(v10 + 32), 0x10uLL) >= 0 )
    {
      v11 = 0;
      v10 = *(_QWORD *)(v10 + 16);
    }
    else
    {
      v11 = 1;
      v10 = *(_QWORD *)v10;
    }
  }
  v12 = v9;
  v18 = v9;
  if ( v11 )
  {
    if ( v9 == *v8 )
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *> *>(
                         a1,
                         (__int64 *)&v18,
                         1,
                         v9,
                         v17,
                         (__int64)a5);
      *(_BYTE *)(a2 + 8) = 1;
      return a2;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>>,std::_Iterator_base0>::operator--(&v18);
    v12 = v18;
  }
  v13 = memcmp_0(v12 + 4, a4, 0x10uLL);
  if ( v13 >= 0 )
  {
    std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *>>>(
      v14,
      a5);
    *(_QWORD *)a2 = v12;
    *(_BYTE *)(a2 + 8) = 0;
    return a2;
  }
  else
  {
    try
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *> *>(
                         a1,
                         (__int64 *)&v18,
                         v11,
                         v9,
                         v17,
                         (__int64)a5);
      *(_BYTE *)(a2 + 8) = 1;
      result = a2;
    }
    catch ( ... )
    {
      std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *>>>(
        v15,
        a5);
      throw;
    }
  }
  return result;
}
