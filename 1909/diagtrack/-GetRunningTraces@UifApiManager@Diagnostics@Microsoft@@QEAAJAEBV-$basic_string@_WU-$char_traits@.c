/*
 * XREFs of ?GetRunningTraces@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@KV?$allocator@K@std@@@5@@Z @ 0x1800EFF9C
 * Callers:
 *     ?GetRunningTraces@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAKPEAK@Z @ 0x1800DE268 (-GetRunningTraces@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAKPEAK@Z.c)
 * Callees:
 *     ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHAEBV12@@Z @ 0x18005715C (-compare@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x1800EEF0C (--$_Insert_range@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@K@std@@@st.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UifApiManager::GetRunningTraces(__int64 a1, __int64 a2, void **a3)
{
  __int64 *v3; // rdi
  __int64 *v7; // rsi
  __int64 *v8; // rbx
  int v9; // eax
  int v10; // eax

  v3 = *(__int64 **)(a1 + 48);
  v7 = v3;
  v8 = (__int64 *)v3[1];
  if ( !*((_BYTE *)v8 + 25) )
  {
    do
    {
      LOBYTE(v9) = std::wstring::compare((__int64)(v8 + 4), a2);
      if ( v9 >= 0 )
      {
        v3 = v8;
        v8 = (__int64 *)*v8;
      }
      else
      {
        v8 = (__int64 *)v8[2];
      }
    }
    while ( !*((_BYTE *)v8 + 25) );
    v7 = *(__int64 **)(a1 + 48);
  }
  if ( v3 == v7 || (LOBYTE(v10) = std::wstring::compare(a2, (__int64)(v3 + 4)), v10 < 0) )
    v3 = v7;
  if ( v3 != v7 )
    std::vector<unsigned long>::_Insert_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
      a3,
      (unsigned __int64)*a3,
      *(_QWORD *)v3[8],
      (void *)v3[8]);
  return 0LL;
}
