/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@1@@Z @ 0x180057780
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@1@@Z @ 0x180056F08 (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@s.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@1@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@1@1@Z @ 0x180056958 (--$_Insert_at@AEAU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std.c)
 *     ??$_Traits_compare@U?$char_traits@D@std@@@std@@YAHQEBD_K01@Z @ 0x180058348 (--$_Traits_compare@U-$char_traits@D@std@@@std@@YAHQEBD_K01@Z.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>::_Insert_nohint<std::pair<std::string const,unsigned long> &,std::_Tree_node<std::pair<std::string const,unsigned long>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        void *a5)
{
  _QWORD *v8; // r15
  __int64 v9; // rbx
  __int64 v10; // rdi
  unsigned int v11; // r12d
  __int64 v12; // r8
  _QWORD *v13; // rcx
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 result; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // r8
  __int64 v22; // rcx
  void *v23; // rdi
  int v24; // [rsp+20h] [rbp-48h]
  __int64 v25; // [rsp+70h] [rbp+8h] BYREF

  v8 = (_QWORD *)*a1;
  v9 = *(_QWORD *)(*a1 + 8);
  v10 = *a1;
  LOBYTE(v11) = 1;
  while ( !*(_BYTE *)(v9 + 25) )
  {
    v10 = v9;
    v12 = v9 + 32;
    if ( *(_QWORD *)(v9 + 56) >= 0x10uLL )
      v12 = *(_QWORD *)(v9 + 32);
    v13 = a4;
    if ( a4[3] >= 0x10uLL )
      v13 = (_QWORD *)*a4;
    v14 = std::_Traits_compare<std::char_traits<char>>(v13, a4[2], v12, *(_QWORD *)(v9 + 48));
    v11 = (unsigned int)v14 >> 31;
    if ( v14 >= 0 )
      v9 = *(_QWORD *)(v9 + 16);
    else
      v9 = *(_QWORD *)v9;
  }
  try
  {
    v15 = v10;
    if ( (_BYTE)v11 )
    {
      if ( v10 == *v8 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>::_Insert_at<std::pair<std::string const,unsigned long> &,std::_Tree_node<std::pair<std::string const,unsigned long>,void *> *>(
                           a1,
                           &v25,
                           1,
                           (_QWORD *)v10,
                           v24,
                           (__int64)a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v10 + 25) )
      {
        v15 = *(_QWORD *)(v10 + 16);
      }
      else
      {
        v18 = *(_QWORD *)v10;
        if ( *(_BYTE *)(*(_QWORD *)v10 + 25LL) )
        {
          v19 = *(_QWORD *)(v10 + 8);
          if ( !*(_BYTE *)(v19 + 25) )
          {
            v20 = v10;
            do
            {
              if ( v20 != *(_QWORD *)v19 )
                break;
              v15 = v19;
              v19 = *(_QWORD *)(v19 + 8);
              v20 = v15;
            }
            while ( !*(_BYTE *)(v19 + 25) );
          }
          if ( !*(_BYTE *)(v15 + 25) )
            v15 = v19;
        }
        else
        {
          do
          {
            v15 = v18;
            v18 = *(_QWORD *)(v18 + 16);
          }
          while ( !*(_BYTE *)(v18 + 25) );
        }
      }
    }
    v21 = a4;
    if ( a4[3] >= 0x10uLL )
      v21 = (_QWORD *)*a4;
    v22 = v15 + 32;
    if ( *(_QWORD *)(v15 + 56) >= 0x10uLL )
      v22 = *(_QWORD *)(v15 + 32);
    if ( (int)std::_Traits_compare<std::char_traits<char>>(v22, *(_QWORD *)(v15 + 48), v21, a4[2]) >= 0 )
    {
      v23 = a5;
      std::string::_Tidy_deallocate((__int64)a5 + 32);
      std::_Deallocate<16,0>(v23, (const struct std::nothrow_t *)0x48);
      *(_QWORD *)a2 = v15;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>::_Insert_at<std::pair<std::string const,unsigned long> &,std::_Tree_node<std::pair<std::string const,unsigned long>,void *> *>(
                         a1,
                         &v25,
                         v11,
                         (_QWORD *)v10,
                         v24,
                         (__int64)a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Destroy_if_node(
      v16,
      a5);
    throw;
  }
  return result;
}
