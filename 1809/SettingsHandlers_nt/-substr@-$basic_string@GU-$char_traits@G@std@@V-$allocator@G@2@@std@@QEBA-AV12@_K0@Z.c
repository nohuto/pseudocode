/*
 * XREFs of ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800B7180
 * Callers:
 *     _anonymous_namespace_::IsDriverSupportedByNarrator @ 0x1800261CC (_anonymous_namespace_--IsDriverSupportedByNarrator.c)
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x180026300 (_anonymous_namespace_--ListCompatibleBrailleDisplays.c)
 *     ?_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x1800C98C8 (-_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z.c)
 *     ?take_digit@UDPMacro@CHX_MTF_DS@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HH@Z @ 0x180160644 (-take_digit@UDPMacro@CHX_MTF_DS@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18016A520 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 *     ?Parse@UDPMacro@CHX_MTF_DS@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x18025B364 (-Parse@UDPMacro@CHX_MTF_DS@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180097784 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

_QWORD *__fastcall std::wstring::substr(_QWORD *a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  a2[3] = 7LL;
  a2[2] = 0LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign(a2, a1, a3, a4);
  return a2;
}
