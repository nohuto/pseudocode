/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x18000D230
 * Callers:
 *     ??$?R$$BY04DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY04$$CBDAEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x180009670 (--$-R$$BY04DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@-$generic_list@U-$pair.c)
 *     ??$?R$$BY0BC@DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BC@$$CBDAEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x1800096F0 (--$-R$$BY0BC@DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@-$generic_list@U-$pa.c)
 *     ??$?R$$BY0BD@DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BD@$$CBDAEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x180009770 (--$-R$$BY0BD@DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@-$generic_list@U-$pa.c)
 *     ?GetMetadata@Schema@LunarCalendar@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000ED40 (-GetMetadata@Schema@LunarCalendar@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x180104D74 (--0Exception@bond@@IEAA@PEBD@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18000D3D0 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18000D530 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     memcpy_0 @ 0x18001927C (memcpy_0.c)
 */

__int64 __fastcall std::string::assign(_QWORD *a1, _BYTE *a2)
{
  _QWORD *v3; // rdi
  size_t v4; // rsi
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rax
  unsigned __int64 v7; // rax
  void *v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v11; // rax

  v3 = a1;
  if ( *a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a2[v4] );
  }
  else
  {
    v4 = 0LL;
  }
  v5 = a1[3];
  if ( v5 >= 0x10 )
    v6 = (_QWORD *)*a1;
  else
    v6 = a1;
  if ( a2 < (_BYTE *)v6 )
    goto LABEL_29;
  if ( v5 >= 0x10 )
    a1 = (_QWORD *)*a1;
  if ( (char *)a1 + v3[2] > a2 )
  {
    if ( v5 < 0x10 )
      v11 = v3;
    else
      v11 = (_QWORD *)*v3;
    return std::string::assign(v3, v3, a2 - (_BYTE *)v11, v4);
  }
  else
  {
LABEL_29:
    if ( (unsigned __int8)std::string::_Grow(v3, v4, 0LL) )
    {
      v7 = v3[3];
      if ( v7 < 0x10 )
        v8 = v3;
      else
        v8 = (void *)*v3;
      if ( v4 )
      {
        memcpy_0(v8, a2, v4);
        v7 = v3[3];
      }
      v3[2] = v4;
      if ( v7 < 0x10 )
        v9 = v3;
      else
        v9 = (_QWORD *)*v3;
      *((_BYTE *)v9 + v4) = 0;
    }
    return (__int64)v3;
  }
}
