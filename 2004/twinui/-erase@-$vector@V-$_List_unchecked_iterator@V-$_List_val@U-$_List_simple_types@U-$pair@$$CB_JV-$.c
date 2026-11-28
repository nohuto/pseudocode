/*
 * XREFs of ?erase@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800963C4
 * Callers:
 *     ?_Init@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800812F0 (-_Init@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@.c)
 * Callees:
 *     <none>
 */

char **__fastcall std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::erase(
        _QWORD *a1,
        char **a2,
        char *a3,
        char *a4)
{
  __int64 v6; // r11
  _QWORD *v7; // rdx
  unsigned __int64 v8; // r10
  signed __int64 v9; // r9

  if ( a3 == (char *)*a1 && a4 == (char *)a1[1] )
  {
    a1[1] = *a1;
  }
  else if ( a3 != a4 )
  {
    v6 = 0LL;
    v7 = a3;
    v8 = (unsigned __int64)(a1[1] - (_QWORD)a4 + 7LL) >> 3;
    if ( (unsigned __int64)a4 > a1[1] )
      v8 = 0LL;
    if ( v8 )
    {
      v9 = a4 - a3;
      do
      {
        ++v6;
        *v7 = *(_QWORD *)((char *)v7 + v9);
        ++v7;
      }
      while ( v6 != v8 );
    }
    a1[1] = v7;
  }
  *a2 = a3;
  return a2;
}
