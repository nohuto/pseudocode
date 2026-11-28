/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEBU_GUID@@@Z @ 0x180107C30
 * Callers:
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x180107D94 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnosti_ea_180107D94.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@_K@Z @ 0x180140DFC (-_End@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::equal_range(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 i; // r10
  __int64 v11; // rbp
  __int64 **v12; // rax
  __int64 *v13; // r10
  __int64 v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // r10
  __int64 v17; // r11
  __int64 v18; // rax
  __int64 v19; // rax
  char v21; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v7 = a3;
  v8 = 2LL;
  do
  {
    v5 ^= *v7++;
    --v8;
  }
  while ( v8 );
  v9 = v5 & a1[6];
  for ( i = *(_QWORD *)(a1[3] + 16 * v9); ; i = *v13 )
  {
    v11 = i;
    v12 = (__int64 **)std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_End(
                        a1,
                        &v21,
                        v9);
    if ( v13 == *v12 )
      break;
    v14 = v13[2] - *a3;
    if ( !v14 )
      v14 = v13[3] - a3[1];
    if ( !v14 )
    {
      do
      {
        v15 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_End(
                          a1,
                          &v21,
                          v9);
        if ( v16 == *v15 )
          break;
        v18 = *a3 - *(_QWORD *)(v16 + 16);
        if ( *a3 == *(_QWORD *)(v16 + 16) )
          v18 = a3[1] - *(_QWORD *)(v16 + 24);
      }
      while ( !v18 );
      if ( v11 != v16 )
      {
        *a2 = v17;
        a2[1] = v16;
        return a2;
      }
      break;
    }
  }
  v19 = a1[1];
  *a2 = v19;
  a2[1] = v19;
  return a2;
}
