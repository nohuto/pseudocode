/*
 * XREFs of ??$_Insert_nohint@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@_N@1@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@U_Not_a_node_tag@1@@Z @ 0x1801FC830
 * Callers:
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x1801FEBC0 (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@D@std@@@std@@YAHQEBD_K01@Z @ 0x180058348 (--$_Traits_compare@U-$char_traits@D@std@@@std@@YAHQEBD_K01@Z.c)
 *     ??$_Insert_at@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@U_Not_a_node_tag@1@@Z @ 0x1801FAFF0 (--$_Insert_at@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U_Not_a_node_tag@.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::_Insert_nohint<std::string const &,std::_Not_a_node_tag>(
        __int64 ***a1,
        __int64 a2,
        __int64 a3,
        const void **a4)
{
  __int64 **v7; // r15
  __int64 *v8; // rbx
  __int64 *v9; // rsi
  unsigned int v10; // r12d
  const void *v11; // r8
  const void *v12; // rcx
  int v13; // eax
  __int64 *v14; // rbx
  __int64 result; // rax
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int64 *v18; // rcx
  const void *v19; // r8
  const void *v20; // rcx
  int v21; // eax
  __int64 v22; // [rsp+70h] [rbp+8h] BYREF

  v7 = *a1;
  v8 = (*a1)[1];
  v9 = (__int64 *)*a1;
  LOBYTE(v10) = 1;
  while ( !*((_BYTE *)v8 + 25) )
  {
    v9 = v8;
    v11 = v8 + 4;
    if ( (unsigned __int64)v8[7] >= 0x10 )
      v11 = (const void *)v8[4];
    v12 = a4;
    if ( (unsigned __int64)a4[3] >= 0x10 )
      v12 = *a4;
    LOBYTE(v13) = std::_Traits_compare<std::char_traits<char>>(v12, (size_t)a4[2], v11, v8[6]);
    v10 = (unsigned int)v13 >> 31;
    if ( v13 >= 0 )
      v8 = (__int64 *)v8[2];
    else
      v8 = (__int64 *)*v8;
  }
  try
  {
    v14 = v9;
    if ( (_BYTE)v10 )
    {
      if ( v9 == *v7 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::_Insert_at<std::string const &,std::_Not_a_node_tag>(
                           a1,
                           &v22,
                           1,
                           v9,
                           (__int64)a4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v9 + 25) )
      {
        v14 = (__int64 *)v9[2];
      }
      else
      {
        v16 = (__int64 *)*v9;
        if ( *(_BYTE *)(*v9 + 25) )
        {
          v17 = (__int64 *)v9[1];
          if ( !*((_BYTE *)v17 + 25) )
          {
            v18 = v9;
            do
            {
              if ( v18 != (__int64 *)*v17 )
                break;
              v14 = v17;
              v17 = (__int64 *)v17[1];
              v18 = v14;
            }
            while ( !*((_BYTE *)v17 + 25) );
          }
          if ( !*((_BYTE *)v14 + 25) )
            v14 = v17;
        }
        else
        {
          do
          {
            v14 = v16;
            v16 = (__int64 *)v16[2];
          }
          while ( !*((_BYTE *)v16 + 25) );
        }
      }
    }
    v19 = a4;
    if ( (unsigned __int64)a4[3] >= 0x10 )
      v19 = *a4;
    v20 = v14 + 4;
    if ( (unsigned __int64)v14[7] >= 0x10 )
      v20 = (const void *)v14[4];
    LOBYTE(v21) = std::_Traits_compare<std::char_traits<char>>(v20, v14[6], v19, (size_t)a4[2]);
    if ( v21 >= 0 )
    {
      *(_QWORD *)a2 = v14;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::_Insert_at<std::string const &,std::_Not_a_node_tag>(
                         a1,
                         &v22,
                         v10,
                         v9,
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
