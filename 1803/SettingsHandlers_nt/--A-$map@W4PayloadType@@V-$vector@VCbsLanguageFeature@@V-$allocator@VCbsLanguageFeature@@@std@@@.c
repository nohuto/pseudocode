/*
 * XREFs of ??A?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@1@AEBW4PayloadType@@@Z @ 0x18016B560
 * Callers:
 *     std::_For_each_enum_PayloadType_const_____ptr64__lambda_44b778084c85d0220269e2fd21a67126___ @ 0x18016A7E0 (std--_For_each_enum_PayloadType_const_____ptr64__lambda_44b778084c85d0220269e2fd21a67126___.c)
 * Callees:
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180168688 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ??$_Buynode@U?$pair@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@1@$$QEAU?$pair@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@1@@Z @ 0x18016A6D0 (--$_Buynode@U-$pair@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbs_ea_18016A6D0.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@1@@Z @ 0x18016ABD8 (--$_Insert_hint@AEAU-$pair@$$CBW4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<enum PayloadType,std::vector<CbsLanguageFeature>>::operator[](__int64 *a1, int *a2)
{
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // r9d
  __int64 v8; // rax
  __int128 v10; // [rsp+38h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h]
  int v12; // [rsp+50h] [rbp-28h] BYREF
  __int128 v13; // [rsp+58h] [rbp-20h] BYREF
  __int64 v14; // [rsp+68h] [rbp-10h]
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF

  v3 = *a1;
  v4 = *(_QWORD *)(*a1 + 8);
  v5 = *a1;
  while ( !*(_BYTE *)(v4 + 25) )
  {
    v6 = v4;
    v7 = *(_DWORD *)(v4 + 32);
    if ( v7 >= *a2 )
      v4 = *(_QWORD *)v4;
    else
      v4 = *(_QWORD *)(v4 + 16);
    if ( v7 >= *a2 )
      v5 = v6;
  }
  if ( v5 == v3 || *a2 < *(_DWORD *)(v5 + 32) )
  {
    v12 = *a2;
    v13 = 0LL;
    v14 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v8 = std::_Tree_buy<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>::_Buynode<std::pair<enum PayloadType,std::vector<CbsLanguageFeature>>>(
           (__int64)a1,
           &v12);
    std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::_Insert_hint<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>> &,std::_Tree_node<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>,void *> *>(
      a1,
      &v15,
      (_QWORD *)v5,
      (int *)(v8 + 32),
      v8);
    v5 = v15;
    std::vector<CbsLanguageFeature>::_Tidy((__int64)&v13);
    std::vector<CbsLanguageFeature>::_Tidy((__int64)&v10);
  }
  return v5 + 40;
}
