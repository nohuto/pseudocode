/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA@XZ @ 0x1801F44C4
 * Callers:
 *     ??_GCWcmListener@@UEAAPEAXI@Z @ 0x1801F0720 (--_GCWcmListener@@UEAAPEAXI@Z.c)
 *     ??1?$map@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@@std@@QEAA@XZ @ 0x1801F085C (--1-$map@U_GUID@@UINTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator@U-$pair@$$CBU_GUID@@U.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@2@@Z @ 0x1801F4718 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocato.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::~_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>(
        void **a1)
{
  _QWORD *v1; // rax
  __int64 *v3; // rdi
  __int64 *v4; // rsi
  void *v5; // rcx

  v1 = *a1;
  v3 = (__int64 *)*((_QWORD *)*a1 + 1);
  v4 = v3;
  if ( !*((_BYTE *)v3 + 25) )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::_Erase(
        a1,
        v4[2]);
      v5 = (void *)v3[8];
      v4 = (__int64 *)*v4;
      if ( v5 )
      {
        CoTaskMemFree(v5);
        v3[8] = 0LL;
      }
      v3[9] = 0LL;
      v3[10] = 0LL;
      operator delete(v3);
      v3 = v4;
    }
    while ( !*((_BYTE *)v4 + 25) );
    v1 = *a1;
  }
  v1[1] = v1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 2) = *a1;
  a1[1] = 0LL;
  operator delete(*a1);
}
