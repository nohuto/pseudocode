/*
 * XREFs of ?GetRunningTraces@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAKPEAK@Z @ 0x1801CA15C
 * Callers:
 *     UtcApi_GetRunningTraces @ 0x180239BC0 (UtcApi_GetRunningTraces.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x18007F110 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Tidy@?$vector@KV?$allocator@K@std@@@std@@AEAAXXZ @ 0x18013504C (-_Tidy@-$vector@KV-$allocator@K@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801593FC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x1801D8048 (--$_Insert_range@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@K@std@@@st.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$set@KU?$less@K@std@@V?$allocator@K@2@@2@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$set@KU?$less@K@std@@V?$allocator@K@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$set@KU?$less@K@std@@V?$allocator@K@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1801D9BF4 (-lower_bound@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V_ea_1801D9BF4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetRunningTraces(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t *a2,
        unsigned int **a3,
        unsigned int *a4)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r8
  unsigned int *v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int128 v14; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+40h] [rbp-40h]
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  char *v17[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v6 = 0LL;
  if ( !a4 || !a3 || !a2 )
  {
    v10 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1495,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return v10;
  }
  v14 = 0LL;
  v15 = 0LL;
  v7 = *((_QWORD *)this + 110);
  std::wstring::wstring(v17, a2, (__int64)a3, (__int64)a4);
  std::_Tree<std::_Tmap_traits<std::wstring const,std::set<unsigned long>,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,std::set<unsigned long>>>,0>>::lower_bound(
    v7 + 48,
    &v16,
    v17);
  if ( v16 == *(_QWORD *)(v7 + 48) || (unsigned __int8)std::operator<<wchar_t>((char *)v17, (_QWORD *)(v16 + 32)) )
    v8 = *(_QWORD *)(v7 + 48);
  if ( v8 != *(_QWORD *)(v7 + 48) )
    std::vector<unsigned long>::_Insert_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
      &v14,
      v14,
      **(_QWORD **)(v8 + 64));
  std::wstring::_Tidy_deallocate(v17);
  v9 = (unsigned int *)operator new[](
                         (*((_QWORD *)&v14 + 1) - v14) & 0xFFFFFFFFFFFFFFFCuLL,
                         (const struct std::nothrow_t *)&std::nothrow);
  *a3 = v9;
  if ( !v9 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x149C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x8007000ELL);
    std::vector<unsigned long>::_Tidy((__int64)&v14);
    return v10;
  }
  v11 = v14;
  v12 = (__int64)(*((_QWORD *)&v14 + 1) - v14) >> 2;
  *a4 = v12;
  if ( v12 )
  {
    do
    {
      (*a3)[v6] = *(_DWORD *)(v11 + 4 * v6);
      ++v6;
      v11 = v14;
    }
    while ( v6 < (__int64)(*((_QWORD *)&v14 + 1) - v14) >> 2 );
  }
  std::vector<unsigned long>::_Tidy((__int64)&v14);
  return 0LL;
}
