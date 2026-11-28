/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180051EE0
 * Callers:
 *     ??$_Try_emplace@AEBK$$V@?$map@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x180052290 (--$_Try_emplace@AEBK$$V@-$map@KPEAVITriggerInst@Diagnostics@Microsoft@@U-$less@K@std@@V-$allocat.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Insert_at@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@AEAU?$pair@$$CB_K_K@1@1@Z @ 0x180051D70 (--$_Insert_at@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tree@V-.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180052128 (--$_Insert_nohint@AEAU-$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAU-$_Tree_node.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::ITriggerInst *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>>,0>>::_Insert_hint<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>,void *> *>(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3,
        unsigned int *a4,
        _QWORD *a5)
{
  __int64 *v6; // r10
  __int64 *v8; // r11
  __int64 **v9; // rdi
  _QWORD *result; // rax
  __int64 *v11; // r9
  unsigned int v12; // esi
  __int64 *v13; // rax
  __int64 *v14; // r9
  __int64 *i; // rax
  __int64 *v16; // rcx
  __int64 *v17; // rdx
  _QWORD *v18; // r10
  int v19; // [rsp+20h] [rbp-38h]
  char v20; // [rsp+38h] [rbp-20h] BYREF
  __int64 *v21; // [rsp+60h] [rbp+8h] BYREF

  v6 = a3;
  v8 = a1;
  v21 = 0LL;
  v9 = (__int64 **)*a1;
  if ( a1[1] )
  {
    if ( a3 == *v9 )
    {
      if ( *a4 < *((_DWORD *)a3 + 8) )
      {
        std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
          a1,
          a2,
          1,
          a3,
          v19,
          a5);
        return a2;
      }
      goto LABEL_34;
    }
    if ( a3 == (__int64 *)v9 )
    {
      v11 = v9[2];
      if ( *((_DWORD *)v11 + 8) < *a4 )
      {
        std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
          a1,
          a2,
          0,
          v11,
          v19,
          a5);
        return a2;
      }
      goto LABEL_34;
    }
    v12 = *a4;
    if ( *a4 >= *((_DWORD *)a3 + 8) )
      goto LABEL_29;
    v13 = a3;
    v21 = a3;
    if ( *((_BYTE *)a3 + 25) )
    {
      v14 = (__int64 *)a3[2];
    }
    else
    {
      v14 = (__int64 *)*a3;
      if ( *(_BYTE *)(*a3 + 25) )
      {
        v16 = (__int64 *)a3[1];
        if ( !*((_BYTE *)v16 + 25) )
        {
          v17 = a3;
          do
          {
            LODWORD(a3) = (_DWORD)v16;
            if ( v17 != (__int64 *)*v16 )
              break;
            v13 = v16;
            v21 = v16;
            v16 = (__int64 *)v16[1];
            v17 = v13;
          }
          while ( !*((_BYTE *)v16 + 25) );
        }
        v14 = v13;
        if ( !*((_BYTE *)v13 + 25) )
          v14 = v16;
      }
      else
      {
        for ( i = (__int64 *)v14[2]; !*((_BYTE *)i + 25); i = (__int64 *)i[2] )
          v14 = i;
      }
    }
    v21 = v14;
    if ( *((_DWORD *)v14 + 8) >= v12 )
    {
LABEL_29:
      if ( *((_DWORD *)v6 + 8) >= v12
        || (v21 = v6,
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v21),
            v21 != (__int64 *)v9)
        && v12 >= *((_DWORD *)v21 + 8) )
      {
LABEL_34:
        *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::ITriggerInst *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>>,0>>::_Insert_nohint<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>,void *> *>(
                           (_DWORD)v8,
                           (unsigned int)&v20,
                           (_DWORD)a3,
                           (_DWORD)a4,
                           (__int64)a5);
        return a2;
      }
      if ( *(_BYTE *)(v18[2] + 25LL) )
        std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
          v8,
          a2,
          0,
          v18,
          v19,
          a5);
      else
        std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
          v8,
          a2,
          1,
          v21,
          v19,
          a5);
      return a2;
    }
    else
    {
      if ( *(_BYTE *)(v14[2] + 25) )
        std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
          v8,
          a2,
          0,
          v14,
          v19,
          a5);
      else
        std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
          v8,
          a2,
          1,
          v6,
          v19,
          a5);
      return a2;
    }
  }
  else
  {
    try
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        a1,
        a2,
        1,
        v9,
        v19,
        a5);
      result = a2;
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(a5, (const struct std::nothrow_t *)0x30);
      throw;
    }
  }
  return result;
}
