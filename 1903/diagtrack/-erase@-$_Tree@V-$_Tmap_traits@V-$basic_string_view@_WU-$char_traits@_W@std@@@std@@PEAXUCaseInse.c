/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@std@@@std@@@2@0@Z @ 0x1800F8FBC
 * Callers:
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18000B354 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEAXUCaseInsensit.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@std@@@2@@Z @ 0x1800462F4 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_t_ea_1800462F4.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@PEAX@2@PEAU32@@Z @ 0x180046618 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@V-$basic_string@DU-$char_traits@D@st.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@2@@Z @ 0x1800F8F6C (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEAXUCaseIns.c)
 */

// Hidden C++ exception states: #wind=1
__int64 **__fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::erase(
        __int64 a1,
        __int64 **a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 *v5; // rbx
  __int64 v7; // rsi
  __int64 *v8; // r8
  __int64 v9; // r9
  __int64 *i; // rax
  __int64 *v11; // rax
  __int64 j; // rcx
  __int64 *v13; // rax

  v5 = a3;
  v7 = qword_180383790;
  if ( a3 == *(__int64 **)qword_180383790 && a4 == (__int64 *)qword_180383790 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::_Erase(
      a1,
      *(void **)(qword_180383790 + 8));
    *(_QWORD *)(qword_180383790 + 8) = v7;
    *(_QWORD *)qword_180383790 = v7;
    *(_QWORD *)(qword_180383790 + 16) = v7;
    qword_180383798 = 0LL;
    *a2 = *(__int64 **)qword_180383790;
  }
  else
  {
    while ( v5 != a4 )
    {
      v8 = v5;
      v9 = v5[2];
      if ( *(_BYTE *)(v9 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<std::string,unsigned long> const,std::pair<std::string,std::string>>>>::_Min((_QWORD *)v5[2]);
      }
      v5 = i;
      v11 = v8;
      if ( *(_BYTE *)(v9 + 25) )
      {
        for ( j = v8[1]; !*(_BYTE *)(j + 25) && v11 == *(__int64 **)(j + 16); j = *(_QWORD *)(j + 8) )
          v11 = (__int64 *)j;
      }
      v13 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>>::_Extract(
              (__int64 **)&qword_180383790,
              v8);
      std::_Deallocate<16,0>(v13, 0x38uLL);
    }
    *a2 = v5;
  }
  return a2;
}
