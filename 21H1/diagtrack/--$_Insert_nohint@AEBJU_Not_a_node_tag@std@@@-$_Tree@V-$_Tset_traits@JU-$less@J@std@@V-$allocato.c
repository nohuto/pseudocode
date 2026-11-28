/*
 * XREFs of ??$_Insert_nohint@AEBJU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@std@@_N@1@_NAEBJU_Not_a_node_tag@1@@Z @ 0x1802527AC
 * Callers:
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x180255F44 (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 * Callees:
 *     ??$_Insert_at@AEBJU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@1@_NPEAU?$_Tree_node@JPEAX@1@AEBJU_Not_a_node_tag@1@@Z @ 0x180251C04 (--$_Insert_at@AEBJU_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_nohint<long const &,std::_Not_a_node_tag>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 v7; // r9
  __int64 v8; // rax
  char v9; // r10
  __int64 v10; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v7 = *a1;
  v8 = *(_QWORD *)(*a1 + 8);
  v9 = 1;
  while ( !*(_BYTE *)(v8 + 25) )
  {
    v7 = v8;
    if ( *a4 >= *(_DWORD *)(v8 + 28) )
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
  v10 = v7;
  if ( v9 )
  {
    if ( v7 == *(_QWORD *)*a1 )
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_at<long const &,std::_Not_a_node_tag>(
                         a1,
                         &v15,
                         1,
                         (_QWORD *)v7,
                         a4);
      *(_BYTE *)(a2 + 8) = 1;
      return a2;
    }
    if ( *(_BYTE *)(v7 + 25) )
    {
      v10 = *(_QWORD *)(v7 + 16);
    }
    else
    {
      v12 = *(_QWORD *)v7;
      if ( *(_BYTE *)(*(_QWORD *)v7 + 25LL) )
      {
        v13 = *(_QWORD *)(v7 + 8);
        if ( !*(_BYTE *)(v13 + 25) )
        {
          v14 = v7;
          do
          {
            if ( v14 != *(_QWORD *)v13 )
              break;
            v10 = v13;
            v13 = *(_QWORD *)(v13 + 8);
            v14 = v10;
          }
          while ( !*(_BYTE *)(v13 + 25) );
        }
        if ( !*(_BYTE *)(v10 + 25) )
          v10 = v13;
      }
      else
      {
        do
        {
          v10 = v12;
          v12 = *(_QWORD *)(v12 + 16);
        }
        while ( !*(_BYTE *)(v12 + 25) );
      }
    }
  }
  if ( *(_DWORD *)(v10 + 28) >= *a4 )
  {
    *(_QWORD *)a2 = v10;
    *(_BYTE *)(a2 + 8) = 0;
  }
  else
  {
    *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_at<long const &,std::_Not_a_node_tag>(
                       a1,
                       &v15,
                       v9,
                       (_QWORD *)v7,
                       a4);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return a2;
}
