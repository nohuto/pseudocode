/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18000BCC0
 * Callers:
 *     ?GetMetadata@Schema@LunarCalendar@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180008FF0 (-GetMetadata@Schema@LunarCalendar@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180009270 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000A1C0 (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000A4D0 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ??$MetadataInit@H@reflection@bond@@YA?AUMetadata@1@AEBHPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18000A880 (--$MetadataInit@H@reflection@bond@@YA-AUMetadata@1@AEBHPEBDW4Modifier@3_bond_enumerators@1@AEBV-.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18000BDA0 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 *     ?GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000D870 (-GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000D9E0 (-GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000DB50 (-GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ??$MetadataInit@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@reflection@bond@@YA?AUMetadata@1@AEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@PEBDW4Modifier@741@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18000DCB8 (--$MetadataInit@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@reflection@bond@@Y.c)
 *     ??$?R$$BY04DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY04$$CBDAEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x18000DE48 (--$-R$$BY04DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@-$generic_list@U-$pair.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18000CBF0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x18000CCE0 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001903C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x180019D48 (memcpy_0.c)
 */

void **__fastcall std::string::assign(void **a1, char *Src, size_t Size)
{
  void **v5; // rdi
  unsigned __int64 v6; // rdx
  char *v7; // rax
  size_t v8; // rax
  unsigned __int64 v9; // rax
  void *v10; // rcx
  _BYTE *v11; // rax
  _BYTE *v13; // rax

  v5 = a1;
  if ( !Src )
    goto LABEL_5;
  v6 = (unsigned __int64)a1[3];
  v7 = (char *)(v6 >= 0x10 ? *a1 : a1);
  if ( Src < v7 )
    goto LABEL_5;
  if ( v6 >= 0x10 )
    a1 = (void **)*a1;
  if ( (char *)a1 + (unsigned __int64)v5[2] <= Src )
  {
LABEL_5:
    if ( Size == -1LL )
      std::_Xlength_error("string too long");
    v8 = (size_t)v5[3];
    if ( v8 < Size )
    {
      std::string::_Copy(v5);
      if ( Size )
        goto LABEL_8;
    }
    else
    {
      if ( Size )
      {
LABEL_8:
        v9 = (unsigned __int64)v5[3];
        if ( v9 >= 0x10 )
          v10 = *v5;
        else
          v10 = v5;
        if ( Size )
        {
          memcpy_0(v10, Src, Size);
          v9 = (unsigned __int64)v5[3];
        }
        v5[2] = (void *)Size;
        if ( v9 >= 0x10 )
          v11 = *v5;
        else
          v11 = v5;
        v11[Size] = 0;
        return v5;
      }
      v5[2] = 0LL;
      if ( v8 < 0x10 )
        v13 = v5;
      else
        v13 = *v5;
      *v13 = 0;
    }
    return v5;
  }
  return (void **)std::string::assign(v5);
}
