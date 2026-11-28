/*
 * XREFs of ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180023CF8
 * Callers:
 *     ?GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18003FACC (-GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18003FC00 (-GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18003FD34 (-GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18003FE68 (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18004010C (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180040338 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 * Callees:
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x180023CDC (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x180023E80 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@.c)
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002588C (--4-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180026C40 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall bond::reflection::MetadataInit(_QWORD *a1, _BYTE *Src, _BYTE *a3, __int64 a4)
{
  char *v8; // rbx
  size_t v9; // rax
  size_t v10; // rax

  a1[3] = 15LL;
  a1[2] = 0LL;
  *(_BYTE *)a1 = 0;
  a1[7] = 15LL;
  a1[6] = 0LL;
  *((_BYTE *)a1 + 32) = 0;
  v8 = (char *)(a1 + 8);
  a1[8] = 0LL;
  a1[9] = 0LL;
  a1[8] = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode(a1, Src, a3);
  *((_DWORD *)a1 + 20) = 0;
  a1[11] = 0LL;
  a1[12] = 0LL;
  a1[13] = 0LL;
  a1[17] = 15LL;
  a1[16] = 0LL;
  *((_BYTE *)a1 + 112) = 0;
  a1[21] = 7LL;
  a1[20] = 0LL;
  *((_WORD *)a1 + 72) = 0;
  *((_BYTE *)a1 + 176) = 0;
  v9 = std::char_traits<char>::length(Src);
  std::string::assign(a1, Src, v9);
  v10 = std::char_traits<char>::length(a3);
  std::string::assign(a1 + 4, a3, v10);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    v8,
    a4);
  return a1;
}
