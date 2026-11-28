/*
 * XREFs of ??$_Insert_nohint@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@_N@1@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@U_Not_a_node_tag@1@@Z @ 0x1801A0EF4
 * Callers:
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A3758 (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 * Callees:
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 *     ??$_Insert_at@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@U_Not_a_node_tag@1@@Z @ 0x18019F1A0 (--$_Insert_at@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U_Not_a_node_tag@.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::_Insert_nohint<std::string const &,std::_Not_a_node_tag>(
        char *a1,
        __int64 a2,
        __int64 a3,
        const void **a4)
{
  char *v6; // rax
  __int64 **v7; // r13
  char *v8; // rbx
  char *v9; // rsi
  unsigned int v10; // r15d
  const void *v11; // rdx
  const void *v12; // rcx
  size_t v13; // r12
  size_t v14; // r8
  unsigned int v15; // r15d
  char *v16; // rbx
  __int64 result; // rax
  char *v18; // rax
  __int64 v19; // rax
  char *v20; // rcx
  const void *v21; // rdx
  const void *v22; // rcx
  const void *v23; // r13
  size_t v24; // r12
  size_t v25; // r8
  int v26; // eax
  char *v27; // [rsp+38h] [rbp-30h] BYREF
  char *v28; // [rsp+70h] [rbp+8h] BYREF

  v28 = a1;
  v6 = a1;
  try
  {
    v7 = *(__int64 ***)a1;
    v8 = *(char **)(*(_QWORD *)a1 + 8LL);
    v9 = *(char **)a1;
    LOBYTE(v10) = 1;
    if ( !v8[25] )
    {
      do
      {
        v9 = v8;
        v11 = v8 + 32;
        if ( *((_QWORD *)v8 + 7) >= 0x10uLL )
          v11 = (const void *)*((_QWORD *)v8 + 4);
        v12 = a4;
        if ( (unsigned __int64)a4[3] >= 0x10 )
          v12 = *a4;
        v13 = *((_QWORD *)v8 + 6);
        v14 = (size_t)a4[2];
        if ( v13 < v14 )
          v14 = *((_QWORD *)v8 + 6);
        v15 = memcmp_0(v12, v11, v14);
        if ( !v15 )
        {
          if ( (unsigned __int64)a4[2] >= v13 )
            v15 = (unsigned __int64)a4[2] > v13;
          else
            v15 = -1;
        }
        v10 = v15 >> 31;
        if ( (_BYTE)v10 )
          v8 = *(char **)v8;
        else
          v8 = (char *)*((_QWORD *)v8 + 2);
      }
      while ( !v8[25] );
      v6 = v28;
    }
    v16 = v9;
    if ( (_BYTE)v10 )
    {
      if ( v9 == (char *)*v7 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::_Insert_at<std::string const &,std::_Not_a_node_tag>(
                           v6,
                           &v28,
                           1,
                           (char **)v9,
                           (__int64)a4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( v9[25] )
      {
        v16 = (char *)*((_QWORD *)v9 + 2);
      }
      else
      {
        v18 = *(char **)v9;
        if ( *(_BYTE *)(*(_QWORD *)v9 + 25LL) )
        {
          v19 = *((_QWORD *)v9 + 1);
          if ( !*(_BYTE *)(v19 + 25) )
          {
            v20 = v9;
            do
            {
              if ( v20 != *(char **)v19 )
                break;
              v16 = (char *)v19;
              v19 = *(_QWORD *)(v19 + 8);
              v20 = v16;
            }
            while ( !*(_BYTE *)(v19 + 25) );
          }
          if ( !v16[25] )
            v16 = (char *)v19;
        }
        else
        {
          do
          {
            v16 = v18;
            v18 = (char *)*((_QWORD *)v18 + 2);
          }
          while ( !v18[25] );
        }
      }
    }
    v21 = a4;
    if ( (unsigned __int64)a4[3] >= 0x10 )
      v21 = *a4;
    v22 = v16 + 32;
    if ( *((_QWORD *)v16 + 7) >= 0x10uLL )
      v22 = (const void *)*((_QWORD *)v16 + 4);
    v23 = a4[2];
    v24 = *((_QWORD *)v16 + 6);
    v25 = v24;
    if ( (unsigned __int64)v23 < v24 )
      v25 = (size_t)a4[2];
    v26 = memcmp_0(v22, v21, v25);
    if ( !v26 )
    {
      if ( v24 >= (unsigned __int64)v23 )
        v26 = v24 > (unsigned __int64)v23;
      else
        v26 = -1;
    }
    if ( v26 >= 0 )
    {
      *(_QWORD *)a2 = v16;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::_Insert_at<std::string const &,std::_Not_a_node_tag>(
                         v28,
                         &v27,
                         v10,
                         (char **)v9,
                         (__int64)a4);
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
