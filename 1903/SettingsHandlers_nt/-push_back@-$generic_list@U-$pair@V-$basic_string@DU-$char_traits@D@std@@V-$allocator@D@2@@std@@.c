/*
 * XREFs of ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z @ 0x18000A988
 * Callers:
 *     ??$?R$$BY0DC@D$$BY04D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0DC@$$CBDAEAY04$$CBD@Z @ 0x18009E094 (--$-R$$BY0DC@D$$BY04D@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     ??$?R$$BY0BH@D$$BY0O@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BH@$$CBDAEAY0O@$$CBD@Z @ 0x1802269E8 (--$-R$$BY0BH@D$$BY0O@D@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 * Callees:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x18000B9B0 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@st.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000CE30 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx

  std::deque<std::pair<std::string,std::string>>::push_back(a1, a2);
  LOBYTE(v3) = 1;
  std::string::_Tidy(a2 + 32, v3, 0LL);
  LOBYTE(v4) = 1;
  return std::string::_Tidy(a2, v4, 0LL);
}
