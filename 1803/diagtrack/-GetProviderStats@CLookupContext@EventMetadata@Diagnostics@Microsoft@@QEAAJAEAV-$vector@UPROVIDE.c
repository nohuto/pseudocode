/*
 * XREFs of ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180192908
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1801F1C44 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??$emplace_back@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBU_GUID@@$$QEAIAEB_K@Z @ 0x180191F30 (--$emplace_back@AEBU_GUID@@IAEB_K@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@.c)
 *     ?_Reallocate_exactly@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180192EA4 (-_Reallocate_exactly@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(
        PSRWLOCK SRWLock,
        _QWORD *a2)
{
  unsigned __int64 Ptr; // rdx
  _QWORD *v5; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rax
  int v9; // eax
  __int64 result; // rax
  int v11; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+58h] [rbp+10h] BYREF
  PSRWLOCK v13; // [rsp+60h] [rbp+18h]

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
    v13 = SRWLock;
    AcquireSRWLockExclusive(SRWLock);
    v5 = SRWLock[1].Ptr;
    v6 = (_QWORD *)*v5;
    v12 = (_QWORD *)*v5;
    while ( v6 != v5 )
    {
      v7 = v6 + 4;
      v8 = v6[6];
      if ( v8 )
      {
        if ( !*(_QWORD *)v8 || *(_QWORD *)v8 == -112LL )
          v9 = 0;
        else
          v9 = *(_DWORD *)(*(_QWORD *)v8 + 136LL);
        v11 = v9;
        std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::emplace_back<_GUID const &,unsigned int,unsigned __int64 const &>(
          (__int64)a2,
          v7,
          &v11,
          v7 + 3);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v12);
      v6 = v12;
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
