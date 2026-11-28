/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x18007F9A4
 * Callers:
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180027380 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18007DD70 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18007DFB4 (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x1802147B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x18028DFA0 (--0Exception@bond@@IEAA@PEBD@Z.c)
 * Callees:
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x18007C79C (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 */

std::string *__fastcall std::string::assign(std::string *this, char *_Ptr)
{
  size_t v4; // rax

  v4 = std::char_traits<char>::length(_Ptr);
  return std::string::assign(this, _Ptr, v4);
}
