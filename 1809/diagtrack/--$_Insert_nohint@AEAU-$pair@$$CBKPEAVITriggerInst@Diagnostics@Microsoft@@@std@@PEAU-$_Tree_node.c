/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180052128
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180051EE0 (--$_Insert_hint@AEAU-$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAU-$_Tree_node@U.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Insert_at@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@AEAU?$pair@$$CB_K_K@1@1@Z @ 0x180051D70 (--$_Insert_at@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tree@V-.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::ITriggerInst *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>>,0>>::_Insert_nohint<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _QWORD *a5)
{
  __int64 v8; // rax
  __int64 v9; // r9
  char v10; // r10
  __int64 v11; // rbx
  __int64 result; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // [rsp+20h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v8 = *(_QWORD *)(*a1 + 8);
  v9 = *a1;
  v10 = 1;
  while ( !*(_BYTE *)(v8 + 25) )
  {
    v9 = v8;
    if ( *a4 >= *(_DWORD *)(v8 + 32) )
    {
      v10 = 0;
      v8 = *(_QWORD *)(v8 + 16);
    }
    else
    {
      v10 = 1;
      v8 = *(_QWORD *)v8;
    }
  }
  try
  {
    v11 = v9;
    if ( v10 )
    {
      if ( v9 == *(_QWORD *)*a1 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
                           a1,
                           &v17,
                           1,
                           (_QWORD *)v9,
                           v16,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v9 + 25) )
      {
        v11 = *(_QWORD *)(v9 + 16);
      }
      else
      {
        v13 = *(_QWORD *)v9;
        if ( *(_BYTE *)(*(_QWORD *)v9 + 25LL) )
        {
          v14 = *(_QWORD *)(v9 + 8);
          if ( !*(_BYTE *)(v14 + 25) )
          {
            v15 = v9;
            do
            {
              if ( v15 != *(_QWORD *)v14 )
                break;
              v11 = v14;
              v14 = *(_QWORD *)(v14 + 8);
              v15 = v11;
            }
            while ( !*(_BYTE *)(v14 + 25) );
          }
          if ( !*(_BYTE *)(v11 + 25) )
            v11 = v14;
        }
        else
        {
          do
          {
            v11 = v13;
            v13 = *(_QWORD *)(v13 + 16);
          }
          while ( !*(_BYTE *)(v13 + 25) );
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
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
                         a1,
                         &v17,
                         v10,
                         (_QWORD *)v9,
                         v16,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(a5, (const struct std::nothrow_t *)0x30);
    throw;
  }
  return result;
}
