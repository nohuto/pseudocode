/*
 * XREFs of ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18022689C
 * Callers:
 *     ?GetMetadata@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180220D1C (-GetMetadata@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@Settings@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180220DB8 (-GetMetadata@Schema@Settings@BlueLightReduction@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180220F2C (-GetMetadata@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@SA-AUMetadata@bond@.c)
 *     ?GetMetadata@Schema@LunarCalendar@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180226980 (-GetMetadata@Schema@LunarCalendar@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18022857C (-GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180228618 (-GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x1802286B4 (-GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180228750 (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x1802288C4 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180228A30 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18004455C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ??0Metadata@bond@@QEAA@XZ @ 0x180216BA8 (--0Metadata@bond@@QEAA@XZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@@Z @ 0x180217764 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V1.c)
 *     ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U?$integral_constant@_N$0A@@1@@Z @ 0x18021785C (--$_Copy@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=1
bond::Metadata *__fastcall bond::reflection::MetadataInit(bond::Metadata *a1, char *Src, char *a3, _QWORD *a4)
{
  size_t v8; // rbx
  size_t v9; // r8
  char *v10; // rbx
  __int64 v11; // r9
  char v13; // [rsp+50h] [rbp+8h]

  v13 = (char)a1;
  bond::Metadata::Metadata(a1, (__int64)Src, (__int64)a3);
  v8 = -1LL;
  if ( *Src )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( Src[v9] );
  }
  else
  {
    v9 = 0LL;
  }
  std::string::assign(a1, Src, v9);
  if ( *a3 )
  {
    do
      ++v8;
    while ( a3[v8] );
  }
  else
  {
    v8 = 0LL;
  }
  std::string::assign((_QWORD *)a1 + 4, a3, v8);
  v10 = (char *)a1 + 64;
  if ( (_QWORD *)((char *)a1 + 64) != a4 )
  {
    std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Erase(
      (__int64)a1 + 64,
      *(__int64 **)(*(_QWORD *)v10 + 8LL));
    *(_QWORD *)(*(_QWORD *)v10 + 8LL) = *(_QWORD *)v10;
    **(_QWORD **)v10 = *(_QWORD *)v10;
    *(_QWORD *)(*(_QWORD *)v10 + 16LL) = *(_QWORD *)v10;
    *((_QWORD *)a1 + 9) = 0LL;
    std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy<std::integral_constant<bool,0>>(
      (_QWORD *)a1 + 8,
      a4,
      v13,
      v11);
  }
  return a1;
}
