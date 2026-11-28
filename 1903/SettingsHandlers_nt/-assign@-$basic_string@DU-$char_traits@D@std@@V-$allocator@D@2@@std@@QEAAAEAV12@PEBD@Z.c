/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x18000BBF0
 * Callers:
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180009270 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18000AC10 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBD0AEBV-$map@V-$basic_string@DU-$char_traits@D@.c)
 *     ??$?R$$BY0BD@DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BD@$$CBDAEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x18000D74C (--$-R$$BY0BD@DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@-$generic_list@U-$pa.c)
 *     ??$?R$$BY0BC@DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BC@$$CBDAEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x18000D7D8 (--$-R$$BY0BC@DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@-$generic_list@U-$pa.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x1800D1338 (--0Exception@bond@@IEAA@PEBD@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18000CB90 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18000CBF0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     memcpy_0 @ 0x180019CE8 (memcpy_0.c)
 */

void **__fastcall std::string::assign(void **a1, _BYTE *Src)
{
  void **v3; // rdi
  size_t v4; // rsi
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rax
  unsigned __int64 v7; // rax
  void *v8; // rcx
  _BYTE *v9; // rax

  v3 = a1;
  if ( *Src )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Src[v4] );
  }
  else
  {
    v4 = 0LL;
  }
  v5 = (unsigned __int64)a1[3];
  if ( v5 >= 0x10 )
    v6 = *a1;
  else
    v6 = a1;
  if ( Src >= (_BYTE *)v6 )
  {
    if ( v5 >= 0x10 )
      a1 = (void **)*a1;
    if ( (char *)a1 + (unsigned __int64)v3[2] > Src )
      return (void **)std::string::assign(v3);
  }
  if ( (unsigned __int8)std::string::_Grow(v3, v4, 0LL) )
  {
    v7 = (unsigned __int64)v3[3];
    if ( v7 < 0x10 )
      v8 = v3;
    else
      v8 = *v3;
    if ( v4 )
    {
      memcpy_0(v8, Src, v4);
      v7 = (unsigned __int64)v3[3];
    }
    v3[2] = (void *)v4;
    if ( v7 < 0x10 )
      v9 = v3;
    else
      v9 = *v3;
    v9[v4] = 0;
  }
  return v3;
}
