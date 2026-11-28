/*
 * XREFs of ??0?$numpunct@D@std@@QEAA@_K@Z @ 0x180196320
 * Callers:
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@Z @ 0x18001E500 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18005A7C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?_Init@?$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18019DCB8 (-_Init@-$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
std::locale::facet *__fastcall std::numpunct<char>::numpunct<char>(std::locale::facet *a1)
{
  _BYTE v3[112]; // [rsp+30h] [rbp-B8h] BYREF
  struct _Cvtvec v4; // [rsp+A0h] [rbp-48h] BYREF

  std::locale::facet::facet(a1, 0LL);
  *(_QWORD *)a1 = &std::numpunct<char>::`vftable';
  std::_Locinfo::_Locinfo((std::_Locinfo *)v3, "C");
  std::numpunct<char>::_Init(a1, v3);
  if ( !*((_BYTE *)a1 + 25) )
  {
    std::_Locinfo::_Getcvt((std::_Locinfo *)v3, &v4);
    *((_BYTE *)a1 + 25) = 44;
  }
  std::_Locinfo::~_Locinfo((std::_Locinfo *)v3);
  return a1;
}
