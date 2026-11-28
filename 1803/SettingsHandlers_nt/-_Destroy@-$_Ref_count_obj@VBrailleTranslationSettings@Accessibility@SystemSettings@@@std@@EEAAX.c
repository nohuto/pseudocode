/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VBrailleTranslationSettings@Accessibility@SystemSettings@@@std@@EEAAXXZ @ 0x1800A8640
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj<SystemSettings::Accessibility::BrailleTranslationSettings>::_Destroy(__int64 a1)
{
  void **v1; // rbx

  v1 = (void **)(a1 + 16);
  std::wstring::_Tidy((void **)(a1 + 48), 1, 0LL);
  return std::wstring::_Tidy(v1, 1, 0LL);
}
