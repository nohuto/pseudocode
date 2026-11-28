/*
 * XREFs of ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x1801119E4
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x18005B640 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800C8708 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Mic.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180111BB8 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@.c)
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@AEBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@2@@?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@AEBU_GUID@@$$QEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180111CE8 (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMet.c)
 *     ??R?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider@EventMetadata@Diagnostics@Microsoft@@@Z @ 0x18011241C (--R-$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider.c)
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEB_W@Z @ 0x1801124F4 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 *     memcmp_0 @ 0x1802A610B (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
        PSRWLOCK SRWLock,
        const struct Microsoft::Diagnostics::EventMetadata::CProvider **a2,
        const struct _GUID *a3)
{
  _QWORD *Ptr; // rbx
  __int64 *v7; // rdi
  _QWORD *v8; // r14
  const struct Microsoft::Diagnostics::EventMetadata::CProvider *v9; // rcx
  __int64 result; // rax
  _QWORD *v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  _QWORD v16[9]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v17; // [rsp+80h] [rbp+8h] BYREF
  ULONGLONG v18; // [rsp+88h] [rbp+10h] BYREF
  PSRWLOCK v19; // [rsp+98h] [rbp+20h]

  *a2 = 0LL;
  QueryUnbiasedInterruptTime(&v18);
  v19 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  Ptr = SRWLock[1].Ptr;
  v7 = (__int64 *)Ptr[1];
  v8 = Ptr;
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( memcmp_0(v7 + 4, a3, 0x10uLL) < 0 )
    {
      v7 = (__int64 *)v7[2];
    }
    else
    {
      Ptr = v7;
      v7 = (__int64 *)*v7;
    }
  }
  if ( Ptr == v8 || memcmp_0(a3, Ptr + 4, 0x10uLL) < 0 )
    Ptr = v8;
  if ( Ptr == v8 )
  {
    v11 = 0LL;
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::find(
      (__int64 *)&SRWLock[3],
      &v17,
      a3);
    if ( v17 != SRWLock[3].Ptr )
    {
      v11 = v17 + 6;
      if ( v17[9] >= 8uLL )
        v11 = (_QWORD *)*v11;
    }
    try
    {
      v17 = 0LL;
      v12 = Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider(&v17, a3, v11);
      v13 = std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *>>,_GUID const &,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>(
              &SRWLock[1],
              SRWLock[1].Ptr,
              a3,
              &v17);
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *> *>(
        &SRWLock[1],
        v16,
        v14,
        v13 + 32,
        v13);
      v15 = v16[0];
      *(_QWORD *)(v16[0] + 56LL) = v18;
      *a2 = *(const struct Microsoft::Diagnostics::EventMetadata::CProvider **)(v15 + 48);
      if ( v17 )
        std::default_delete<Microsoft::Diagnostics::EventMetadata::CProvider const>::operator()();
      ReleaseSRWLockExclusive(SRWLock);
      result = v12;
    }
    catch ( std::bad_alloc )
    {
      return 2147942414LL;
    }
  }
  else
  {
    v9 = (const struct Microsoft::Diagnostics::EventMetadata::CProvider *)Ptr[6];
    Ptr[7] = v18;
    if ( v9 )
    {
      *a2 = v9;
      ReleaseSRWLockExclusive(SRWLock);
      return 0LL;
    }
    else
    {
      ReleaseSRWLockExclusive(SRWLock);
      return 2147943568LL;
    }
  }
  return result;
}
