/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@W4OneSettingsDownloadConfigWideStringProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@1@@Z @ 0x18001F98C
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@U?$less@W4OneSettingsDownloadConfigHandleProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAX@1@@Z @ 0x18001F5F4 (--$_Insert_hint@AEAU-$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V-$optional@PEAX@std@@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@U?$less@W4OneSettingsDownloadConfigHandleProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAX@1@AEAU?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@1@1@Z @ 0x18001F254 (--$_Insert_at@AEAU-$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V-$optional@PEAX@std@@@s.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>::_Insert_nohint<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view> &,std::_Tree_node<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        void *a5)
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
  int v17; // [rsp+20h] [rbp-28h]
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v8 = *a1;
  v9 = *(_QWORD *)(*a1 + 8);
  v10 = 1;
  if ( !*(_BYTE *)(v9 + 25) )
  {
    a3 = (unsigned int)*a4;
    do
    {
      v8 = v9;
      if ( (int)a3 >= *(_DWORD *)(v9 + 32) )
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
    while ( !*(_BYTE *)(v9 + 25) );
  }
  try
  {
    v11 = v8;
    if ( v10 )
    {
      if ( v8 == *(_QWORD *)*a1 )
      {
        LOBYTE(a3) = 1;
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>,std::less<enum OneSettingsDownloadConfigHandleProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>>,0>>::_Insert_at<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>> &,std::_Tree_node<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>,void *> *>(
                           a1,
                           &v18,
                           a3,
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
      std::_Deallocate<16,0>(a5, 0x38uLL);
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      LOBYTE(a3) = v10;
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>,std::less<enum OneSettingsDownloadConfigHandleProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>>,0>>::_Insert_at<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>> &,std::_Tree_node<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>,void *> *>(
                         a1,
                         &v18,
                         a3,
                         (_QWORD *)v8,
                         v17,
                         (__int64)a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>,void *>>::deallocate(
      v12,
      a5);
    throw;
  }
  return result;
}
