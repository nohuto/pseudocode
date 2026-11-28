/*
 * XREFs of ??A?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@IV?$allocator@I@std@@@1@AEBQEAUHWND__@@@Z @ 0x180201290
 * Callers:
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x1802035DC (-GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV-$vector@IV-$allocator@I@std.c)
 *     ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180205BE4 (-StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuIte.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800962CC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??$_Buynode@U?$pair@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@@Z @ 0x1801FC1F4 (--$_Buynode@U-$pair@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@@std@@@-$_Tree_buy@U-$pair@.c)
 *     ??$_Insert_hint@AEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@1@@Z @ 0x1801FD484 (--$_Insert_hint@AEAU-$pair@QEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@@std@@PEAU-$_Tree_no.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<HWND__ *,std::vector<unsigned int>>::operator[](__int64 *a1, unsigned __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // rax
  __int128 v10; // [rsp+38h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h]
  unsigned __int64 v12; // [rsp+50h] [rbp-28h] BYREF
  __int128 v13; // [rsp+58h] [rbp-20h] BYREF
  __int64 v14; // [rsp+68h] [rbp-10h]
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF

  v3 = *a1;
  v4 = *(_QWORD *)(*a1 + 8);
  v5 = *a1;
  while ( !*(_BYTE *)(v4 + 25) )
  {
    v6 = v4;
    v7 = *(_QWORD *)(v4 + 32);
    if ( v7 >= *a2 )
      v4 = *(_QWORD *)v4;
    else
      v4 = *(_QWORD *)(v4 + 16);
    if ( v7 >= *a2 )
      v5 = v6;
  }
  if ( v5 == v3 || *a2 < *(_QWORD *)(v5 + 32) )
  {
    v12 = *a2;
    v13 = 0LL;
    v14 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v8 = std::_Tree_buy<std::pair<HWND__ * const,std::vector<unsigned int>>>::_Buynode<std::pair<HWND__ *,std::vector<unsigned int>>>(
           (__int64)a1,
           &v12);
    std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_hint<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
      a1,
      &v15,
      v5,
      (unsigned __int64 *)(v8 + 32),
      v8);
    v5 = v15;
    std::vector<HWND__ *>::_Tidy((__int64)&v13);
    std::vector<HWND__ *>::_Tidy((__int64)&v10);
  }
  return v5 + 40;
}
