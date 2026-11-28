/*
 * XREFs of ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x180216F40
 * Callers:
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x180217384 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 *     ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00@Z @ 0x180217E2C (--$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004434C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@@Z @ 0x180217764 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V1.c)
 *     ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U?$integral_constant@_N$0A@@1@@Z @ 0x18021785C (--$_Copy@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_trai.c)
 */

__int64 __fastcall bond::Metadata::operator=(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // r8
  char v7; // [rsp+40h] [rbp+8h]

  if ( a1 != a2 )
    std::string::assign((void **)a1, (void **)a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( a1 + 32 != a2 + 32 )
    std::string::assign((void **)(a1 + 32), (void **)(a2 + 32), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = a1 + 64;
  if ( a1 + 64 != a2 + 64 )
  {
    std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Erase(
      a1 + 64,
      *(_QWORD *)(*(_QWORD *)v4 + 8LL));
    LOBYTE(v5) = v7;
    *(_QWORD *)(*(_QWORD *)v4 + 8LL) = *(_QWORD *)v4;
    **(_QWORD **)v4 = *(_QWORD *)v4;
    *(_QWORD *)(*(_QWORD *)v4 + 16LL) = *(_QWORD *)v4;
    *(_QWORD *)(a1 + 72) = 0LL;
    std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy<std::integral_constant<bool,0>>(
      a1 + 64,
      a2 + 64,
      v5);
  }
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a2 + 104);
  if ( a1 + 112 != a2 + 112 )
    std::string::assign((void **)(a1 + 112), (void **)(a2 + 112), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( a1 + 144 != a2 + 144 )
    std::wstring::assign((void **)(a1 + 144), (void **)(a2 + 144), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(a2 + 176);
  return a1;
}
