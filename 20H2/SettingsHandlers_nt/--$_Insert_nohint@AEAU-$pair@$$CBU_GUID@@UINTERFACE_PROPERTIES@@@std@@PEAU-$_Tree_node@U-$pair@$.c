/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@1@@Z @ 0x1801F48E4
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1801F1108 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@1@1@Z @ 0x1801F4B98 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAU-$_Tree_node@U-$pair@$$CBU.c)
 *     memcmp_0 @ 0x18023D50A (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::_Insert_nohint<std::pair<_GUID const,INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,INTERFACE_PROPERTIES>,void *> *>(
        __int64 ***a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        _QWORD *a5)
{
  int v6; // r12d
  _QWORD *v7; // rsi
  __int64 **v8; // r15
  __int64 *v9; // rbx
  __int64 *v10; // r14
  bool i; // r13
  int v12; // eax
  __int64 *v13; // rbx
  __int64 v14; // rcx
  __int64 result; // rax
  __int64 *v16; // rax
  __int64 *j; // rax
  void *v18; // rcx
  char v19; // [rsp+70h] [rbp+8h] BYREF
  const void *v20; // [rsp+88h] [rbp+20h]

  v20 = a4;
  v6 = (int)a1;
  v7 = a5;
  v8 = *a1;
  v9 = (*a1)[1];
  v10 = (__int64 *)*a1;
  for ( i = 1; !*((_BYTE *)v9 + 25); a4 = v20 )
  {
    v10 = v9;
    v12 = memcmp_0(a4, v9 + 4, 0x10uLL);
    i = v12 < 0;
    if ( v12 >= 0 )
      v9 = (__int64 *)v9[2];
    else
      v9 = (__int64 *)*v9;
  }
  try
  {
    v13 = v10;
    if ( i )
    {
      if ( v10 == *v8 )
      {
        *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::_Insert_at<std::pair<_GUID const,INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,INTERFACE_PROPERTIES>,void *> *>(
                                     v6,
                                     (unsigned int)&v19,
                                     1,
                                     (_DWORD)v10);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v10 + 25) )
      {
        v13 = (__int64 *)v10[2];
      }
      else
      {
        v16 = (__int64 *)*v10;
        if ( *(_BYTE *)(*v10 + 25) )
        {
          for ( j = (__int64 *)v10[1]; !*((_BYTE *)j + 25) && v13 == (__int64 *)*j; j = (__int64 *)j[1] )
            v13 = j;
          if ( !*((_BYTE *)v13 + 25) )
            v13 = j;
        }
        else
        {
          do
          {
            v13 = v16;
            v16 = (__int64 *)v16[2];
          }
          while ( !*((_BYTE *)v16 + 25) );
        }
      }
    }
    if ( memcmp_0(v13 + 4, a4, 0x10uLL) >= 0 )
    {
      v18 = (void *)v7[8];
      if ( v18 )
      {
        CoTaskMemFree(v18);
        v7[8] = 0LL;
      }
      v7[9] = 0LL;
      v7[10] = 0LL;
      operator delete(v7);
      *(_QWORD *)a2 = v13;
      *(_BYTE *)(a2 + 8) = 0;
      result = a2;
    }
    else
    {
      *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::_Insert_at<std::pair<_GUID const,INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,INTERFACE_PROPERTIES>,void *> *>(
                                   v6,
                                   (unsigned int)&v19,
                                   i,
                                   (_DWORD)v10);
      *(_BYTE *)(a2 + 8) = 1;
      result = a2;
    }
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::_Destroy_if_not_nil(
      v14,
      a5);
    throw;
  }
  return result;
}
