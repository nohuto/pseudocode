/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@@Z @ 0x18022C148
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x18022D120 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18001C559 (memcmp_0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@1@1@Z @ 0x18022BFB4 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU-$_Tree_node@U-$pair@$$CB.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Insert_nohint<std::pair<_GUID const,_INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,_INTERFACE_PROPERTIES>,void *> *>(
        __int64 ***a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        void *a5)
{
  void *v7; // r15
  __int64 **v8; // r14
  __int64 *v9; // rbx
  __int64 *v10; // rsi
  char i; // r12
  __int64 *v12; // rbx
  __int64 v13; // rcx
  __int64 result; // rax
  __int64 *v15; // rax
  __int64 *j; // rax
  int v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF
  const void *v19; // [rsp+88h] [rbp+20h]

  v19 = a4;
  try
  {
    v7 = a5;
    v8 = *a1;
    v9 = (*a1)[1];
    v10 = (__int64 *)*a1;
    for ( i = 1; !*((_BYTE *)v9 + 25); a4 = v19 )
    {
      v10 = v9;
      if ( memcmp_0(a4, v9 + 4, 0x10uLL) >= 0 )
      {
        i = 0;
        v9 = (__int64 *)v9[2];
      }
      else
      {
        i = 1;
        v9 = (__int64 *)*v9;
      }
    }
    v12 = v10;
    if ( i )
    {
      if ( v10 == *v8 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Insert_at<std::pair<_GUID const,_INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,_INTERFACE_PROPERTIES>,void *> *>(
                           a1,
                           &v18,
                           1,
                           v10,
                           v17,
                           (__int64)v7);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v10 + 25) )
      {
        v12 = (__int64 *)v10[2];
      }
      else
      {
        v15 = (__int64 *)*v10;
        if ( *(_BYTE *)(*v10 + 25) )
        {
          for ( j = (__int64 *)v10[1]; !*((_BYTE *)j + 25) && v12 == (__int64 *)*j; j = (__int64 *)j[1] )
            v12 = j;
          if ( !*((_BYTE *)v12 + 25) )
            v12 = j;
        }
        else
        {
          do
          {
            v12 = v15;
            v15 = (__int64 *)v15[2];
          }
          while ( !*((_BYTE *)v15 + 25) );
        }
      }
    }
    if ( memcmp_0(v12 + 4, a4, 0x10uLL) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7 + 64);
      operator delete(v7);
      *(_QWORD *)a2 = v12;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Insert_at<std::pair<_GUID const,_INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,_INTERFACE_PROPERTIES>,void *> *>(
                         a1,
                         &v18,
                         i,
                         v10,
                         v17,
                         (__int64)v7);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Destroy_if_not_nil(
      v13,
      a5);
    throw;
  }
  return result;
}
