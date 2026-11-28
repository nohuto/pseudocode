/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180040590
 * Callers:
 *     ??$_Try_emplace@AEBK$$V@?$map@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x180040944 (--$_Try_emplace@AEBK$$V@-$map@KPEAVITriggerInst@Diagnostics@Microsoft@@U-$less@K@std@@V-$allocat.c)
 * Callees:
 *     ??$_Insert_nohint@AEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1800407D8 (--$_Insert_nohint@AEAU-$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAU-$_Tree_node.c)
 *     ??$_Insert_at@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@AEAU?$pair@$$CB_K_K@1@1@Z @ 0x1801A90E8 (--$_Insert_at@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tree@V-.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #try_helpers=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::ITriggerInst *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>>,0>>::_Insert_hint<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>,void *> *>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        unsigned int *a4,
        void *a5)
{
  __int64 *v6; // r10
  int v8; // r11d
  __int64 **v9; // rdi
  int v11; // r9d
  __int64 *v12; // r9
  unsigned int v13; // esi
  __int64 *v14; // rax
  __int64 *v15; // r9
  __int64 *i; // rax
  __int64 *v17; // rcx
  __int64 *v18; // rdx
  int v19; // r8d
  __int64 v20; // r10
  int v21; // [rsp+20h] [rbp-38h]
  __int64 *v22; // [rsp+60h] [rbp+8h] BYREF

  v6 = a3;
  v8 = a1;
  v22 = 0LL;
  v9 = *(__int64 ***)a1;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    LOBYTE(a3) = 1;
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
      a1,
      (int)a2,
      (int)a3,
      (int)v9,
      v21,
      a5);
    return a2;
  }
  if ( a3 == *v9 )
  {
    if ( *a4 < *((_DWORD *)a3 + 8) )
    {
      v11 = (int)a3;
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        a1,
        (int)a2,
        (int)a3,
        v11,
        v21,
        a5);
      return a2;
    }
    goto LABEL_35;
  }
  if ( a3 == (__int64 *)v9 )
  {
    v12 = v9[2];
    if ( *((_DWORD *)v12 + 8) < *a4 )
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        a1,
        (int)a2,
        0,
        (int)v12,
        v21,
        a5);
      return a2;
    }
    goto LABEL_35;
  }
  v13 = *a4;
  if ( *a4 >= *((_DWORD *)a3 + 8) )
    goto LABEL_30;
  v14 = a3;
  v22 = a3;
  if ( *((_BYTE *)a3 + 25) )
  {
    v15 = (__int64 *)a3[2];
  }
  else
  {
    v15 = (__int64 *)*a3;
    if ( *(_BYTE *)(*a3 + 25) )
    {
      v17 = (__int64 *)a3[1];
      if ( !*((_BYTE *)v17 + 25) )
      {
        v18 = a3;
        do
        {
          LODWORD(a3) = (_DWORD)v17;
          if ( v18 != (__int64 *)*v17 )
            break;
          v14 = v17;
          v22 = v17;
          v17 = (__int64 *)v17[1];
          v18 = v14;
        }
        while ( !*((_BYTE *)v17 + 25) );
      }
      v15 = v14;
      if ( !*((_BYTE *)v14 + 25) )
        v15 = v17;
    }
    else
    {
      for ( i = (__int64 *)v15[2]; !*((_BYTE *)i + 25); i = (__int64 *)i[2] )
        v15 = i;
    }
  }
  v22 = v15;
  if ( *((_DWORD *)v15 + 8) >= v13 )
  {
LABEL_30:
    if ( *((_DWORD *)v6 + 8) >= v13
      || (v22 = v6,
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v22),
          v22 != (__int64 *)v9)
      && v13 >= *((_DWORD *)v22 + 8) )
    {
LABEL_35:
      *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::ITriggerInst *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>>,0>>::_Insert_nohint<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>,void *> *>(
                         v8,
                         a5);
      return a2;
    }
    if ( *(_BYTE *)(*(_QWORD *)(v20 + 16) + 25LL) )
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        v8,
        (int)a2,
        0,
        v20,
        v21,
        a5);
    }
    else
    {
      LOBYTE(v19) = 1;
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        v8,
        (int)a2,
        v19,
        (int)v22,
        v21,
        a5);
    }
    return a2;
  }
  else
  {
    if ( *(_BYTE *)(v15[2] + 25) )
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        v8,
        (int)a2,
        0,
        (int)v15,
        v21,
        a5);
    }
    else
    {
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        v8,
        (int)a2,
        (int)a3,
        (int)v6,
        v21,
        a5);
    }
    return a2;
  }
}
