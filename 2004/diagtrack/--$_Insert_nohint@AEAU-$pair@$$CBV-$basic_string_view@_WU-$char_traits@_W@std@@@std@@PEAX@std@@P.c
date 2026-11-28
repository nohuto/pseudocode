/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@1@@Z @ 0x1801DD868
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@1@@Z @ 0x1801DD5CC (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEAX@std@@PEA.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?RV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V01@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801DD260 (--$-RV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V01@@CaseInsensitiveLessThanPredicate@S.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@1@AEAU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@1@1@Z @ 0x1801DD42C (--$_Insert_at@AEAU-$pair@$$CBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEAX@std@@PEAU-.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::_Insert_nohint<std::pair<std::wstring_view const,void *> &,std::_Tree_node<std::pair<std::wstring_view const,void *>,void *> *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        char *a5)
{
  _QWORD *v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rbx
  char v10; // r14
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 result; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // [rsp+20h] [rbp-28h]
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v18 = a1;
  v7 = (_QWORD *)qword_180386578;
  v8 = qword_180386578;
  v9 = *(_QWORD *)(qword_180386578 + 8);
  v10 = 1;
  if ( !*(_BYTE *)(v9 + 25) )
  {
    do
    {
      v8 = v9;
      v10 = Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring_view,std::wstring_view>(
              a1,
              a4,
              (__int128 *)(v9 + 32));
      if ( v10 )
        v9 = *(_QWORD *)v9;
      else
        v9 = *(_QWORD *)(v9 + 16);
    }
    while ( !*(_BYTE *)(v9 + 25) );
    v7 = (_QWORD *)qword_180386578;
  }
  try
  {
    v11 = v8;
    v12 = v8;
    if ( v10 )
    {
      if ( v8 == *v7 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::_Insert_at<std::pair<std::wstring_view const,void *> &,std::_Tree_node<std::pair<std::wstring_view const,void *>,void *> *>(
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
            a1 = v8;
            do
            {
              v12 = a1;
              if ( a1 != *(_QWORD *)v15 )
                break;
              v11 = v15;
              v15 = *(_QWORD *)(v15 + 8);
              a1 = v11;
              v12 = v11;
            }
            while ( !*(_BYTE *)(v15 + 25) );
          }
          if ( !*(_BYTE *)(v11 + 25) )
          {
            v11 = v15;
            v12 = v15;
          }
          goto LABEL_21;
        }
        do
        {
          v11 = v14;
          v14 = *(_QWORD *)(v14 + 16);
        }
        while ( !*(_BYTE *)(v14 + 25) );
      }
      v12 = v11;
    }
LABEL_21:
    if ( Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring_view,std::wstring_view>(
           a1,
           (_OWORD *)(v12 + 32),
           a4) )
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::_Insert_at<std::pair<std::wstring_view const,void *> &,std::_Tree_node<std::pair<std::wstring_view const,void *>,void *> *>(
                         v16,
                         &v18,
                         v10,
                         (_QWORD *)v8,
                         v17,
                         (__int64)a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    else
    {
      std::_Deallocate<16,0>(a5, (const struct std::nothrow_t *)0x38);
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(a5, (const struct std::nothrow_t *)0x38);
    throw;
  }
  return result;
}
