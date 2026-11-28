/*
 * XREFs of ??$?R$$BY0BJ@D$$BY0P@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BJ@$$CBDAEAY0P@$$CBD@Z @ 0x18022552C
 * Callers:
 *     ?GetMetadata@Schema@Settings@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180224D50 (-GetMetadata@Schema@Settings@BlueLightReduction@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180224EC4 (-GetMetadata@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@SA-AUMetadata@bond@.c)
 *     ?GetMetadata@Schema@LunarCalendar@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18022A918 (-GetMetadata@Schema@LunarCalendar@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18022C6E8 (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18022C85C (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18022C9C8 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18004924C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z @ 0x180229BF8 (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [25],char [15]>(
        __int64 a1)
{
  _QWORD v3[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v4[6]; // [rsp+48h] [rbp-30h] BYREF

  v3[3] = 15LL;
  v3[2] = 0LL;
  LOBYTE(v3[0]) = 0;
  std::string::assign(v3, "CloudData.ConflictPolicy", 0x18uLL);
  v4[3] = 15LL;
  v4[2] = 0LL;
  LOBYTE(v4[0]) = 0;
  std::string::assign(v4, "LastWriterWins", 0xEuLL);
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(a1, v3);
  return a1;
}
