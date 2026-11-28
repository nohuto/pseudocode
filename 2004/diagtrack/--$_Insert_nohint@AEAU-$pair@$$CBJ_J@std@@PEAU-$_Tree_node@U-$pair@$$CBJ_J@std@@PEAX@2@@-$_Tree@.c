/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBJ_J@std@@PEAU?$_Tree_node@U?$pair@$$CBJ_J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@J_JU?$less@J@std@@V?$allocator@U?$pair@$$CBJ_J@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJ_J@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBJ_J@1@PEAU?$_Tree_node@U?$pair@$$CBJ_J@std@@PEAX@1@@Z @ 0x180253E38
 * Callers:
 *     ??$emplace@U?$pair@J_J@std@@@?$_Tree@V?$_Tmap_traits@J_JU?$less@J@std@@V?$allocator@U?$pair@$$CBJ_J@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJ_J@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@J_J@1@@Z @ 0x180255470 (--$emplace@U-$pair@J_J@std@@@-$_Tree@V-$_Tmap_traits@J_JU-$less@J@std@@V-$allocator@U-$pair@$$CB.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBJ_J@std@@PEAU?$_Tree_node@U?$pair@$$CBJ_J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@J_JU?$less@J@std@@V?$allocator@U?$pair@$$CBJ_J@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJ_J@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBJ_J@std@@PEAX@1@AEAU?$pair@$$CBJ_J@1@1@Z @ 0x18025342C (--$_Insert_at@AEAU-$pair@$$CBJ_J@std@@PEAU-$_Tree_node@U-$pair@$$CBJ_J@std@@PEAX@2@@-$_Tree@V-$_.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<long,__int64,std::less<long>,std::allocator<std::pair<long const,__int64>>,0>>::_Insert_nohint<std::pair<long const,__int64> &,std::_Tree_node<std::pair<long const,__int64>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        char *a5)
{
  __int64 v8; // r9
  __int64 v9; // rax
  char v10; // r10
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 result; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // [rsp+20h] [rbp-18h]
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  v8 = *a1;
  v9 = *(_QWORD *)(*a1 + 8);
  v10 = 1;
  while ( !*(_BYTE *)(v9 + 25) )
  {
    v8 = v9;
    if ( *a4 >= *(_DWORD *)(v9 + 32) )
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
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<long,__int64,std::less<long>,std::allocator<std::pair<long const,__int64>>,0>>::_Insert_at<std::pair<long const,__int64> &,std::_Tree_node<std::pair<long const,__int64>,void *> *>(
                           a1,
                           &v18,
                           1,
                           (_QWORD *)v8,
                           v17,
                           (__int64)a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v8 + 25) )
      {
        v11 = *(_QWORD *)(v8 + 16);
      }
      else
      {
        v14 = *(_QWORD *)v8;
        if ( *(_BYTE *)(*(_QWORD *)v8 + 25LL) )
        {
          v15 = *(_QWORD *)(v8 + 8);
          if ( !*(_BYTE *)(v15 + 25) )
          {
            v16 = v8;
            do
            {
              if ( v16 != *(_QWORD *)v15 )
                break;
              v11 = v15;
              v15 = *(_QWORD *)(v15 + 8);
              v16 = v11;
            }
            while ( !*(_BYTE *)(v15 + 25) );
          }
          if ( !*(_BYTE *)(v11 + 25) )
            v11 = v15;
        }
        else
        {
          do
          {
            v11 = v14;
            v14 = *(_QWORD *)(v14 + 16);
          }
          while ( !*(_BYTE *)(v14 + 25) );
        }
      }
    }
    if ( *(_DWORD *)(v11 + 32) >= *a4 )
    {
      std::_Deallocate<16,0>(a5, (const struct std::nothrow_t *)0x30);
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<long,__int64,std::less<long>,std::allocator<std::pair<long const,__int64>>,0>>::_Insert_at<std::pair<long const,__int64> &,std::_Tree_node<std::pair<long const,__int64>,void *> *>(
                         a1,
                         &v18,
                         v10,
                         (_QWORD *)v8,
                         v17,
                         (__int64)a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<long,__int64,std::less<long>,std::allocator<std::pair<long const,__int64>>,0>>::_Destroy_if_node(
      v12,
      a5);
    throw;
  }
  return result;
}
