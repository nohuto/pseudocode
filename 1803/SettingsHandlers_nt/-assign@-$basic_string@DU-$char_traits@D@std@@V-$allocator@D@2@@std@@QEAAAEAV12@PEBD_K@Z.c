/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18000D2F0
 * Callers:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18000BD70 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000D690 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000D9D0 (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ??$MetadataInit@H@reflection@bond@@YA?AUMetadata@1@AEBHPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18000DD40 (--$MetadataInit@H@reflection@bond@@YA-AUMetadata@1@AEBHPEBDW4Modifier@3_bond_enumerators@1@AEBV-.c)
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000DE50 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000E7A0 (-GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000E980 (-GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000EB60 (-GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@LunarCalendar@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000ED40 (-GetMetadata@Schema@LunarCalendar@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ??$MetadataInit@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@reflection@bond@@YA?AUMetadata@1@AEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@PEBDW4Modifier@741@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18000F014 (--$MetadataInit@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@reflection@bond@@Y.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x18000D430 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18000D530 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018644 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x18001927C (memcpy_0.c)
 */

void **__fastcall std::string::assign(void **Src, char *a2, size_t Size)
{
  void **v5; // rdi
  unsigned __int64 v6; // rdx
  char *v7; // rax
  size_t v8; // rax
  unsigned __int64 v9; // rax
  void *v10; // rcx
  _BYTE *v11; // rax
  _BYTE *v13; // rax
  _BYTE *v14; // rax

  v5 = Src;
  if ( !a2 )
    goto LABEL_5;
  v6 = (unsigned __int64)Src[3];
  v7 = (char *)(v6 >= 0x10 ? *Src : Src);
  if ( a2 < v7 )
    goto LABEL_5;
  if ( v6 >= 0x10 )
    Src = (void **)*Src;
  if ( (char *)Src + (unsigned __int64)v5[2] <= a2 )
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
          memcpy_0(v10, a2, Size);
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
        v14 = v5;
      else
        v14 = *v5;
      *v14 = 0;
    }
    return v5;
  }
  if ( v6 < 0x10 )
    v13 = v5;
  else
    v13 = *v5;
  return (void **)std::string::assign(v5, v5, a2 - v13, Size);
}
