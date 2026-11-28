/*
 * XREFs of ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801EDD48
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x18025CAF0 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@QEAU2345@AEBU_GUID@@$$QEAIAEB_K@Z @ 0x1801ECBE8 (--$_Emplace_reallocate@AEBU_GUID@@IAEB_K@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Micr.c)
 *     ?_Reallocate_exactly@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801EE2A4 (-_Reallocate_exactly@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(
        PSRWLOCK SRWLock,
        _QWORD *a2)
{
  unsigned __int64 Ptr; // rdx
  __int64 *v5; // rdi
  __int64 v6; // rax
  _OWORD *v7; // r8
  __int64 v8; // rax
  int v9; // ecx
  __int64 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 result; // rax
  int v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF
  PSRWLOCK v16; // [rsp+70h] [rbp+18h]

  try
  {
    a2[1] = *a2;
    Ptr = (unsigned __int64)SRWLock[2].Ptr;
    if ( Ptr > (__int64)(a2[2] - *a2) >> 5 )
    {
      if ( Ptr > 0x7FFFFFFFFFFFFFFLL )
        std::_Xlength_error("vector<T> too long");
      std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Reallocate_exactly(a2);
    }
    v16 = SRWLock;
    AcquireSRWLockExclusive(SRWLock);
    v5 = (__int64 *)SRWLock[1].Ptr;
    v6 = *v5;
    v15 = *v5;
    while ( (__int64 *)v6 != v5 )
    {
      v7 = (_OWORD *)(v6 + 32);
      v8 = *(_QWORD *)(v6 + 48);
      if ( v8 )
      {
        if ( !*(_QWORD *)v8 || *(_QWORD *)v8 == -128LL )
          v9 = 0;
        else
          v9 = *(_DWORD *)(*(_QWORD *)v8 + 152LL);
        v14 = v9;
        v10 = (__int64 *)v7 + 3;
        v11 = a2[1];
        if ( a2[2] == v11 )
        {
          std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Emplace_reallocate<_GUID const &,unsigned int,unsigned __int64 const &>(
            a2,
            (_OWORD *)v11,
            v7,
            &v14,
            v10);
        }
        else
        {
          v12 = *v10;
          *(_OWORD *)v11 = *v7;
          *(_DWORD *)(v11 + 16) = v9;
          *(_QWORD *)(v11 + 24) = v12;
          a2[1] += 32LL;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v15);
      v6 = v15;
    }
    ReleaseSRWLockExclusive(SRWLock);
    result = 0LL;
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
