/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x1800392E0
 * Callers:
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180037B50 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ??A?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAAEAKAEBU_GUID@@@Z @ 0x180038DB0 (--A-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAAEAKAEBU_GU.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18005D4D0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18005E234 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 * Callees:
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x18001E680 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX.c)
 *     ??$_Insert_at@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@AEAU?$pair@$$CB_K_K@1@1@Z @ 0x18001F1F4 (--$_Insert_at@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tree@V-.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800CCCF8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std.c)
 *     memcmp_0 @ 0x1802A610B (memcmp_0.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_hint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
        __int64 ***a1,
        _QWORD *a2,
        __int64 *a3,
        const void *a4,
        _QWORD *a5)
{
  __int64 **v9; // r15
  __int64 v10; // r8
  _QWORD *result; // rax
  __int64 *v12; // rdi
  __int64 *v13; // rax
  __int64 *v14; // rax
  __int64 *v15; // rcx
  __int64 *v16; // rdx
  __int64 *v17; // r8
  __int64 *v18; // r9
  __int64 v19; // rax
  __int64 *v20; // rbx
  __int64 *v21; // rdi
  __int64 v22; // [rsp+20h] [rbp-48h]
  _BYTE v23[16]; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v24; // [rsp+70h] [rbp+8h] BYREF

  v9 = *a1;
  if ( !a1[1] )
  {
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
      a1,
      a2,
      1,
      v9,
      v22,
      a5);
    return a2;
  }
  if ( a3 == *v9 )
  {
    if ( memcmp_0(a4, (char *)a3 + 28, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        a1,
        a2,
        1,
        a3,
        v22,
        a5);
      return a2;
    }
    goto LABEL_6;
  }
  if ( a3 == (__int64 *)v9 )
  {
    v20 = v9[2];
    if ( memcmp_0((char *)v20 + 28, a4, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        a1,
        a2,
        0,
        v20,
        v22,
        a5);
      return a2;
    }
    goto LABEL_6;
  }
  if ( memcmp_0(a4, (char *)a3 + 28, 0x10uLL) >= 0 )
  {
LABEL_5:
    if ( memcmp_0((char *)a3 + 28, a4, 0x10uLL) < 0 )
    {
      v24 = a3;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>,std::_Iterator_base0>::operator++(&v24);
      v21 = v24;
      if ( v24 == (__int64 *)v9 || memcmp_0(a4, (char *)v24 + 28, 0x10uLL) < 0 )
      {
        if ( *(_BYTE *)(a3[2] + 25) )
          std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
            a1,
            a2,
            0,
            a3,
            v22,
            a5);
        else
          std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
            a1,
            a2,
            1,
            v21,
            v22,
            a5);
        return a2;
      }
    }
LABEL_6:
    *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
                       (__int64)a1,
                       (__int64)v23,
                       v10,
                       a4,
                       (__int64)a5);
    return a2;
  }
  v12 = a3;
  if ( *((_BYTE *)a3 + 25) )
  {
    v12 = (__int64 *)a3[2];
LABEL_26:
    v15 = v12;
    goto LABEL_15;
  }
  v13 = (__int64 *)*a3;
  if ( !*(_BYTE *)(*a3 + 25) )
  {
    do
    {
      v12 = v13;
      v13 = (__int64 *)v13[2];
    }
    while ( !*((_BYTE *)v13 + 25) );
    goto LABEL_26;
  }
  v14 = (__int64 *)a3[1];
  v15 = a3;
  if ( !*((_BYTE *)v14 + 25) )
  {
    v16 = a3;
    do
    {
      v17 = v14;
      v18 = v14;
      v15 = v16;
      if ( v16 != (__int64 *)*v14 )
        break;
      v12 = v14;
      v14 = (__int64 *)v14[1];
      v16 = v18;
      v15 = v17;
    }
    while ( !*((_BYTE *)v14 + 25) );
  }
  if ( !*((_BYTE *)v12 + 25) )
  {
    v12 = v14;
    v15 = v14;
  }
LABEL_15:
  if ( memcmp_0((char *)v15 + 28, a4, 0x10uLL) >= 0 )
    goto LABEL_5;
  v19 = v12[2];
  if ( *(_BYTE *)(v19 + 25) )
  {
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
      a1,
      a2,
      0,
      v12,
      v22,
      a5);
    return a2;
  }
  else
  {
    try
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        a1,
        a2,
        1,
        a3,
        v22,
        a5);
      result = a2;
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(a5, 48LL);
      throw;
    }
  }
  return result;
}
