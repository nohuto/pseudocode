/*
 * XREFs of ??1?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@QEAA@XZ @ 0x180258D1C
 * Callers:
 *     __lambda_5a6e09720a77e16e18f4303ea0a3b3e3_::operator()_::_1_::dtor$9 @ 0x18025AB4F (__lambda_5a6e09720a77e16e18f4303ea0a3b3e3_--operator()_--_1_--dtor$9.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800683E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall Windows::Data::Platform::ItemReference<Windows::Data::Input::RadialControllerSettings>::~ItemReference<Windows::Data::Input::RadialControllerSettings>(
        void **a1)
{
  std::wstring::_Tidy(a1 + 4, 1, 0LL);
  std::wstring::_Tidy(a1, 1, 0LL);
}
