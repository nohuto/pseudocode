/*
 * XREFs of ??$_Insert_nohint@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@@std@@_N@1@_N$$QEAU?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@U_Not_a_node_tag@1@@Z @ 0x18018EE10
 * Callers:
 *     ??$_Insert_hint@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@@1@$$QEAU?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@U_Not_a_node_tag@1@@Z @ 0x18018EB20 (--$_Insert_hint@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 * Callees:
 *     ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHAEBV12@@Z @ 0x18005C6F4 (-compare@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Insert_at@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@1@$$QEAU?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@U_Not_a_node_tag@1@@Z @ 0x18018E990 (--$_Insert_at@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@s.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>,std::_Not_a_node_tag>(
        __int64 ***a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 **v7; // r14
  __int64 *v8; // rbx
  __int64 *v9; // rsi
  char v10; // r12
  unsigned int v11; // eax
  unsigned int v12; // eax
  __int64 *v13; // rbx
  __int64 result; // rax
  __int64 *v15; // rax
  __int64 *v16; // rax
  __int64 *v17; // rcx
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  v7 = *a1;
  v8 = (*a1)[1];
  v9 = (__int64 *)*a1;
LABEL_2:
  v10 = 1;
  while ( !*((_BYTE *)v8 + 25) )
  {
    v9 = v8;
    v11 = *((_DWORD *)v8 + 8);
    if ( *(_DWORD *)a4 < v11
      || v11 >= *(_DWORD *)a4
      && (v12 = (unsigned int)std::wstring::compare((__int64 *)(a4 + 8), (__int64)(v8 + 5)) >> 31, (_BYTE)v12) )
    {
      v8 = (__int64 *)*v8;
      goto LABEL_2;
    }
    v10 = 0;
    v8 = (__int64 *)v8[2];
  }
  try
  {
    v13 = v9;
    if ( v10 )
    {
      if ( v9 == *v7 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Insert_at<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>,std::_Not_a_node_tag>(
                           a1,
                           &v18,
                           1,
                           v9,
                           a4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v9 + 25) )
      {
        v13 = (__int64 *)v9[2];
      }
      else
      {
        v15 = (__int64 *)*v9;
        if ( *(_BYTE *)(*v9 + 25) )
        {
          v16 = (__int64 *)v9[1];
          if ( !*((_BYTE *)v16 + 25) )
          {
            v17 = v9;
            do
            {
              if ( v17 != (__int64 *)*v16 )
                break;
              v13 = v16;
              v16 = (__int64 *)v16[1];
              v17 = v13;
            }
            while ( !*((_BYTE *)v16 + 25) );
          }
          if ( !*((_BYTE *)v13 + 25) )
            v13 = v16;
        }
        else
        {
          do
          {
            v13 = v15;
            v15 = (__int64 *)v15[2];
          }
          while ( !*((_BYTE *)v15 + 25) );
        }
      }
    }
    if ( *((_DWORD *)v13 + 8) < *(_DWORD *)a4
      || *(_DWORD *)a4 >= *((_DWORD *)v13 + 8) && (int)std::wstring::compare(v13 + 5, a4 + 8) < 0 )
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Insert_at<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>,std::_Not_a_node_tag>(
                         a1,
                         &v18,
                         v10,
                         v9,
                         a4);
      *(_BYTE *)(a2 + 8) = 1;
      result = a2;
    }
    else
    {
      *(_QWORD *)a2 = v13;
      *(_BYTE *)(a2 + 8) = 0;
      result = a2;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
