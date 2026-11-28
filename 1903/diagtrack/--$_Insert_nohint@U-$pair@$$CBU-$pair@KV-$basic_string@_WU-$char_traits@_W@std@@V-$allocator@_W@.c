/*
 * XREFs of ??$_Insert_nohint@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@@std@@_N@1@_N$$QEAU?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@U_Not_a_node_tag@1@@Z @ 0x180195A0C
 * Callers:
 *     ??$_Insert_hint@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@@1@$$QEAU?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@U_Not_a_node_tag@1@@Z @ 0x180195740 (--$_Insert_hint@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 * Callees:
 *     ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHAEBV12@@Z @ 0x18004D16C (-compare@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Insert_at@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@1@$$QEAU?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@U_Not_a_node_tag@1@@Z @ 0x1801955B0 (--$_Insert_at@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@s.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>,std::_Not_a_node_tag>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  _QWORD *v7; // r14
  _QWORD *v8; // rsi
  __int64 *v9; // rbx
  char v10; // r12
  unsigned int v11; // eax
  int v12; // eax
  _QWORD *v13; // rbx
  __int64 result; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  _QWORD *v17; // rcx
  int v18; // eax
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF

  v7 = (_QWORD *)*a1;
  v8 = (_QWORD *)*a1;
  v9 = *(__int64 **)(*a1 + 8LL);
LABEL_2:
  v10 = 1;
  while ( !*((_BYTE *)v9 + 25) )
  {
    v8 = v9;
    v11 = *((_DWORD *)v9 + 8);
    if ( *a4 < v11 || *a4 <= v11 && (LOBYTE(v12) = std::wstring::compare((__int64)(a4 + 2), (__int64)(v9 + 5)), v12 < 0) )
    {
      v9 = (__int64 *)*v9;
      goto LABEL_2;
    }
    v10 = 0;
    v9 = (__int64 *)v9[2];
  }
  try
  {
    v13 = v8;
    if ( v10 )
    {
      if ( v8 == (_QWORD *)*v7 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Insert_at<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>,std::_Not_a_node_tag>(
                           a1,
                           &v19,
                           1,
                           v8,
                           (__int64)a4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v8 + 25) )
      {
        v13 = (_QWORD *)v8[2];
      }
      else
      {
        v15 = *v8;
        if ( *(_BYTE *)(*v8 + 25LL) )
        {
          v16 = v8[1];
          if ( !*(_BYTE *)(v16 + 25) )
          {
            v17 = v8;
            do
            {
              if ( v17 != *(_QWORD **)v16 )
                break;
              v13 = (_QWORD *)v16;
              v16 = *(_QWORD *)(v16 + 8);
              v17 = v13;
            }
            while ( !*(_BYTE *)(v16 + 25) );
          }
          if ( !*((_BYTE *)v13 + 25) )
            v13 = (_QWORD *)v16;
        }
        else
        {
          do
          {
            v13 = (_QWORD *)v15;
            v15 = *(_QWORD *)(v15 + 16);
          }
          while ( !*(_BYTE *)(v15 + 25) );
        }
      }
    }
    if ( *((_DWORD *)v13 + 8) < *a4
      || *((_DWORD *)v13 + 8) <= *a4
      && (LOBYTE(v18) = std::wstring::compare((__int64)(v13 + 5), (__int64)(a4 + 2)), v18 < 0) )
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Insert_at<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>,std::_Not_a_node_tag>(
                         a1,
                         &v19,
                         v10,
                         v8,
                         (__int64)a4);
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
