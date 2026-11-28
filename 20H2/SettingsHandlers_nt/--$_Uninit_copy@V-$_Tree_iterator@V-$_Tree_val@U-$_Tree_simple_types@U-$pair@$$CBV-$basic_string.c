/*
 * XREFs of ??$_Uninit_copy@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@std@@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@2@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@0@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@0@0PEAU10@AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801B1CF4
 * Callers:
 *     ??$_Insert@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1801AF26C (--$_Insert@V-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180053180 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninit_copy<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>>,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::allocator<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>>(
        void **a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // rsi
  void ***v6; // rax
  void **j; // rcx
  void **i; // rax
  __int64 result; // rax
  __int64 v10; // rbx
  __int64 v11; // [rsp+70h] [rbp+18h]

  v11 = a3;
  v3 = a3;
  try
  {
    while ( a1 != (void **)a2 )
    {
      *(_QWORD *)(v3 + 24) = 7LL;
      *(_QWORD *)(v3 + 16) = 0LL;
      *(_WORD *)v3 = 0;
      std::wstring::assign((void **)v3, a1 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      wil::cloud_store::validated_data_reference::validated_data_reference(v3 + 32, a1 + 8);
      v3 += 128LL;
      v11 = v3;
      if ( !*((_BYTE *)a1 + 25) )
      {
        v6 = (void ***)a1[2];
        if ( *((_BYTE *)v6 + 25) )
        {
          for ( i = (void **)a1[1]; !*((_BYTE *)i + 25) && a1 == i[2]; i = (void **)i[1] )
            a1 = i;
          a1 = i;
        }
        else
        {
          a1 = (void **)a1[2];
          for ( j = *v6; !*((_BYTE *)j + 25); j = (void **)*j )
            a1 = j;
        }
      }
    }
    result = v3;
  }
  catch ( ... )
  {
    if ( a3 != v11 )
    {
      v10 = a3 + 24;
      do
      {
        wil::cloud_store::validated_data_reference::~validated_data_reference((void **)(v10 + 8));
        if ( *(_QWORD *)v10 >= 8uLL )
          operator delete(*(void **)(v10 - 24));
        *(_QWORD *)v10 = 7LL;
        *(_QWORD *)(v10 - 8) = 0LL;
        *(_WORD *)(v10 - 24) = 0;
        v10 += 128LL;
      }
      while ( v10 - 24 != v11 );
    }
    throw;
  }
  return result;
}
