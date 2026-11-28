/*
 * XREFs of ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z @ 0x1802010C8
 * Callers:
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180201F78 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802064F8 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 * Callees:
 *     ??$_Insert_hint@AEAU?$pair@QEAUHWND__@@_K@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@AEAU?$pair@QEAUHWND__@@_K@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@@Z @ 0x1801E53D4 (--$_Insert_hint@AEAU-$pair@QEAUHWND__@@_K@std@@PEAU-$_Tree_node@U-$pair@QEAUHWND__@@_K@std@@PEAX.c)
 *     ??$_Buynode@U?$pair@PEAUHWND__@@I@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@I@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@I@1@@Z @ 0x1801FC0F0 (--$_Buynode@U-$pair@PEAUHWND__@@I@std@@@-$_Tree_buy@U-$pair@QEAUHWND__@@I@std@@V-$allocator@U-$p.c)
 */

__int64 __fastcall std::map<HWND__ *,unsigned int>::operator[](__int64 a1, unsigned __int64 *a2)
{
  __int64 v2; // r8
  __int64 v4; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rax
  unsigned __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+38h] [rbp-10h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)a1;
  v4 = *(_QWORD *)a1;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  while ( !*(_BYTE *)(v5 + 25) )
  {
    v6 = *(_QWORD *)(v5 + 32);
    v7 = v5;
    if ( v6 >= *a2 )
      v5 = *(_QWORD *)v5;
    else
      v5 = *(_QWORD *)(v5 + 16);
    if ( v6 >= *a2 )
      v4 = v7;
  }
  if ( v4 == v2 || *a2 < *(_QWORD *)(v4 + 32) )
  {
    v10 = *a2;
    v11 = 0;
    v8 = std::_Tree_buy<std::pair<HWND__ * const,unsigned int>>::_Buynode<std::pair<HWND__ *,unsigned int>>(
           a1,
           (__int64)&v10);
    std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_hint<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
      a1,
      &v12,
      v4,
      (unsigned __int64 *)(v8 + 32),
      v8);
    v4 = v12;
  }
  return v4 + 40;
}
