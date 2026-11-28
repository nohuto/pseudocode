/*
 * XREFs of ??0Metadata@bond@@QEAA@$$QEAU01@@Z @ 0x18021ABE4
 * Callers:
 *     ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18021BCD8 (--$_Uninit_move@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUS.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800D39E8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18021B7A0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall bond::Metadata::Metadata(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rcx

  std::string::string((_QWORD *)a1, (_QWORD *)a2);
  std::string::string((_QWORD *)(a1 + 32), (_QWORD *)(a2 + 32));
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  v7 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode(v5, v4, v6);
  *(_QWORD *)(a1 + 64) = v7;
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a2 + 64) = v7;
  v8 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 72) = v8;
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a2 + 104);
  std::string::string((_QWORD *)(a1 + 112), (_QWORD *)(a2 + 112));
  *(_QWORD *)(a1 + 168) = 7LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_WORD *)(a1 + 144) = 0;
  std::wstring::_Assign_rv((_QWORD *)(a1 + 144), (_QWORD *)(a2 + 144));
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(a2 + 176);
  return a1;
}
