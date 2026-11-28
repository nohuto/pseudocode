/*
 * XREFs of ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800FB9B8
 * Callers:
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800FCAB4 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FCDE0 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$_Insert@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800FA100 (--$_Insert@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@App.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEBK@Z @ 0x1800FF0A0 (-equal_range@-$_Hash@V-$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhas.c)
 *     ?erase@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800FF3CC (-erase@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::AppIdMetadata::FindProcess(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 *i; // r9
  __int64 v7; // rax
  __int64 *v8; // rcx
  char v9; // al
  __int64 **v10; // rsi
  __int64 *v11; // rbx
  __int64 *j; // rax
  __int64 *v13; // rdx
  _QWORD v15[3]; // [rsp+20h] [rbp-18h] BYREF
  char v16; // [rsp+40h] [rbp+8h] BYREF

  *a2 = *(_QWORD *)(a1 + 312);
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>,1>>::equal_range(
    a1 + 304,
    v15,
    a3);
  for ( i = (__int64 *)v15[0]; i != (__int64 *)v15[1]; i = (__int64 *)*i )
  {
    v7 = *(_QWORD *)(a3 + 8);
    if ( v7 )
    {
      if ( v7 != i[6] && v7 != i[7] )
        continue;
      if ( !*((_BYTE *)i + 24) )
      {
        *a2 = (__int64)i;
        goto LABEL_16;
      }
    }
    v8 = (__int64 *)*a2;
    if ( *a2 != *(_QWORD *)(a1 + 312) )
    {
      v9 = *((_BYTE *)v8 + 24);
      if ( !v9 )
      {
        if ( *((_BYTE *)i + 24) )
          continue;
      }
      if ( v9 == *((_BYTE *)i + 24) && v8[6] > (unsigned __int64)i[6] )
        continue;
    }
    *a2 = (__int64)i;
  }
  i = (__int64 *)*a2;
LABEL_16:
  if ( i != *(__int64 **)(a1 + 312) && *((_BYTE *)i + 24) )
  {
    v10 = (__int64 **)(a1 + 368);
    v11 = *v10;
    for ( j = (__int64 *)**v10; ; j = (__int64 *)*j )
    {
      v13 = *v10;
      if ( j == *v10 )
        break;
      if ( j[2] == *a2 )
      {
        if ( j + 2 == a2 )
          v11 = j;
        else
          j = (__int64 *)std::list<Microsoft::Diagnostics::ITriggerInst *>::erase(v10, &v16, j);
      }
    }
    if ( v11 != v13 )
    {
      std::list<Microsoft::Diagnostics::ITriggerInst *>::erase(v10, &v16, v11);
      v13 = *v10;
    }
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::_Insert<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> const &>(
      (__int64)v10,
      *v13,
      a2);
  }
  return a2;
}
