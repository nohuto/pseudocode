/*
 * XREFs of ??$_Insert_nohint@AEA_KPEAU?$_Tree_node@_KPEAX@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@std@@_N@1@_NAEA_KPEAU?$_Tree_node@_KPEAX@1@@Z @ 0x18018F08C
 * Callers:
 *     ?CacheWprError@TraceSlot@Diagnostics@Microsoft@@AEAAXJAEB_K@Z @ 0x18018FE0C (-CacheWprError@TraceSlot@Diagnostics@Microsoft@@AEAAXJAEB_K@Z.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1801A2804 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@2@PEAU32@@Z @ 0x18005E674 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ??$_Insert_at@AEA_KPEAU?$_Tree_node@_KPEAX@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@1@_NPEAU?$_Tree_node@_KPEAX@1@AEA_K1@Z @ 0x18018EF1C (--$_Insert_at@AEA_KPEAU-$_Tree_node@_KPEAX@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$al.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Insert_nohint<unsigned __int64 &,std::_Tree_node<unsigned __int64,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  _QWORD *v5; // r11
  __int64 v8; // r9
  __int64 v9; // rax
  char v10; // r8
  __int64 v11; // rbx
  __int64 result; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // [rsp+20h] [rbp-28h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v5 = a4;
  v8 = *a1;
  v9 = *(_QWORD *)(*a1 + 8);
  v10 = 1;
  while ( !*(_BYTE *)(v9 + 25) )
  {
    v8 = v9;
    if ( *v5 >= *(_QWORD *)(v9 + 32) )
    {
      v10 = 0;
      v9 = *(_QWORD *)(v9 + 16);
    }
    else
    {
      v10 = 1;
      v9 = *(_QWORD *)v9;
    }
  }
  try
  {
    v11 = v8;
    if ( v10 )
    {
      if ( v8 == *(_QWORD *)*a1 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Insert_at<unsigned __int64 &,std::_Tree_node<unsigned __int64,void *> *>(
                           a1,
                           &v16,
                           1,
                           (_QWORD *)v8,
                           v15,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v8 + 25) )
      {
        v11 = *(_QWORD *)(v8 + 16);
      }
      else
      {
        if ( *(_BYTE *)(*(_QWORD *)v8 + 25LL) )
        {
          v13 = *(_QWORD *)(v8 + 8);
          if ( !*(_BYTE *)(v13 + 25) )
          {
            v14 = v8;
            do
            {
              if ( v14 != *(_QWORD *)v13 )
                break;
              v11 = v13;
              v13 = *(_QWORD *)(v13 + 8);
              v14 = v11;
            }
            while ( !*(_BYTE *)(v13 + 25) );
          }
          if ( *(_BYTE *)(v11 + 25) )
            goto LABEL_21;
        }
        else
        {
          v13 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Max(*(_QWORD *)v8);
        }
        v11 = v13;
      }
    }
LABEL_21:
    if ( *(_QWORD *)(v11 + 32) >= *v5 )
    {
      std::_Deallocate<16,0>(a5, 0x28uLL);
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Insert_at<unsigned __int64 &,std::_Tree_node<unsigned __int64,void *> *>(
                         a1,
                         &v16,
                         v10,
                         (_QWORD *)v8,
                         v15,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(a5, 0x28uLL);
    throw;
  }
  return result;
}
