/*
 * XREFs of ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800467DC
 * Callers:
 *     ??$_Uninitialized_move_al_unchecked@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@00AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180045F98 (--$_Uninitialized_move_al_unchecked@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@V-$allo.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@XZ @ 0x1800CBEB0 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@XZ @ 0x180100D4C (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@_KV-$vector@UMatchedTrigger@Diagnostics@Microso.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@2@XZ @ 0x1801A7090 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(__int64 a1, __int64 a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax

  *(_BYTE *)a1 = *(_BYTE *)a2;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  v4 = (__int64 *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  v5 = std::_Tree_comp_alloc<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<std::string>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>::_Buyheadnode(a1);
  *v4 = v5;
  *v4 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = v5;
  v6 = v4[1];
  v4[1] = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = v6;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  v7 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::_Buyheadnode();
  *(_QWORD *)(a1 + 56) = v7;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 56) = v7;
  v8 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a2 + 64) = v8;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  v9 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::_Buyheadnode(v8);
  *(_QWORD *)(a1 + 72) = v9;
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 72) = v9;
  v10 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = v10;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_OWORD *)(a1 + 88) = *(_OWORD *)(a2 + 88);
  *(_OWORD *)(a1 + 104) = *(_OWORD *)(a2 + 104);
  *(_QWORD *)(a2 + 104) = 0LL;
  *(_QWORD *)(a2 + 112) = 15LL;
  *(_BYTE *)(a2 + 88) = 0;
  v11 = *(_QWORD *)(a2 + 120);
  *(_QWORD *)(a2 + 120) = 0LL;
  *(_QWORD *)(a1 + 120) = v11;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_OWORD *)(a1 + 128) = *(_OWORD *)(a2 + 128);
  *(_OWORD *)(a1 + 144) = *(_OWORD *)(a2 + 144);
  *(_QWORD *)(a2 + 144) = 0LL;
  *(_QWORD *)(a2 + 152) = 7LL;
  *(_WORD *)(a2 + 128) = 0;
  return a1;
}
