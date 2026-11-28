/*
 * XREFs of ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@EV?$allocator@E@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x180048688
 * Callers:
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180049040 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV-$unique_ptr@VAsimovConstantEventBuffer@D.c)
 * Callees:
 *     ??$emplace_back@AEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAAEAEAEBE@Z @ 0x1800462C4 (--$emplace_back@AEBE@-$vector@EV-$allocator@E@std@@@std@@QEAAAEAEAEBE@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts(
        __int64 a1,
        _QWORD *a2,
        __int64 **a3)
{
  __int64 *v4; // rbx
  __int64 v5; // rax
  _BYTE *v6; // rdi
  __int64 *v7; // r14
  int *v8; // r14
  _BYTE *v9; // r14
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF
  _QWORD *v12; // [rsp+68h] [rbp+38h]
  int v13; // [rsp+70h] [rbp+40h] BYREF
  char v14; // [rsp+74h] [rbp+44h] BYREF
  __int64 v15; // [rsp+78h] [rbp+48h] BYREF

  v12 = a2;
  v11 = a1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( a3[1] )
  {
    v4 = *a3;
    v5 = **a3;
    v15 = v5;
    while ( (__int64 *)v5 != v4 )
    {
      v6 = (_BYTE *)(v5 + 32);
      LODWORD(v11) = *(_DWORD *)(v5 + 48) + 1;
      v7 = &v11;
      do
      {
        std::vector<unsigned char>::emplace_back<unsigned char const &>((__int64)a2, v7);
        v7 = (__int64 *)((char *)v7 + 1);
      }
      while ( v7 != (__int64 *)((char *)&v11 + 4) );
      v13 = *((_DWORD *)v6 + 8);
      v8 = &v13;
      do
      {
        std::vector<unsigned char>::emplace_back<unsigned char const &>((__int64)a2, v8);
        v8 = (int *)((char *)v8 + 1);
      }
      while ( v8 != (int *)&v14 );
      if ( *((_QWORD *)v6 + 3) >= 0x10uLL )
        v6 = *(_BYTE **)v6;
      v9 = &v6[(unsigned int)v11];
      while ( v6 != v9 )
        std::vector<unsigned char>::emplace_back<unsigned char const &>((__int64)a2, v6++);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v15);
      v5 = v15;
    }
  }
  return a2;
}
