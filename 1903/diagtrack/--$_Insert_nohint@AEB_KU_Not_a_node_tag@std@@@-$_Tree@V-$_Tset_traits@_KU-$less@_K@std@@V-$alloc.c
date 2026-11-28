/*
 * XREFs of ??$_Insert_nohint@AEB_KU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@std@@_N@1@_NAEB_KU_Not_a_node_tag@1@@Z @ 0x1800AEAC8
 * Callers:
 *     ?AddToBlockedCache@EventBlockCache@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1800AEFAC (-AddToBlockedCache@EventBlockCache@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 * Callees:
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@2@PEAU32@@Z @ 0x180054824 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ??$_Insert_at@AEB_KU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@1@_NPEAU?$_Tree_node@_KPEAX@1@AEB_KU_Not_a_node_tag@1@@Z @ 0x1800AE938 (--$_Insert_at@AEB_KU_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Insert_nohint<unsigned __int64 const &,std::_Not_a_node_tag>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v4; // r11
  __int64 v7; // r9
  __int64 v8; // rax
  char v9; // r8
  __int64 v10; // rax
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = a4;
  v7 = *a1;
  v8 = *(_QWORD *)(*a1 + 8);
  v9 = 1;
  while ( !*(_BYTE *)(v8 + 25) )
  {
    v7 = v8;
    if ( *v4 >= *(_QWORD *)(v8 + 32) )
    {
      v9 = 0;
      v8 = *(_QWORD *)(v8 + 16);
    }
    else
    {
      v9 = 1;
      v8 = *(_QWORD *)v8;
    }
  }
  try
  {
    v10 = v7;
    if ( v9 )
    {
      if ( v7 == *(_QWORD *)*a1 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Insert_at<unsigned __int64 const &,std::_Not_a_node_tag>(
                           a1,
                           &v14,
                           1,
                           (__int64 *)v7,
                           v4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v7 + 25) )
      {
        v10 = *(_QWORD *)(v7 + 16);
      }
      else if ( *(_BYTE *)(*(_QWORD *)v7 + 25LL) )
      {
        v12 = *(_QWORD *)(v7 + 8);
        if ( !*(_BYTE *)(v12 + 25) )
        {
          v13 = v7;
          do
          {
            if ( v13 != *(_QWORD *)v12 )
              break;
            v10 = v12;
            v12 = *(_QWORD *)(v12 + 8);
            v13 = v10;
          }
          while ( !*(_BYTE *)(v12 + 25) );
        }
        if ( !*(_BYTE *)(v10 + 25) )
          v10 = v12;
      }
      else
      {
        v10 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Max(*(_QWORD *)v7);
      }
    }
    if ( *(_QWORD *)(v10 + 32) >= *v4 )
    {
      *(_QWORD *)a2 = v10;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Insert_at<unsigned __int64 const &,std::_Not_a_node_tag>(
                         a1,
                         &v14,
                         v9,
                         (__int64 *)v7,
                         v4);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
