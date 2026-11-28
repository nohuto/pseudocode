/*
 * XREFs of ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@IEAAXXZ @ 0x18002F160
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18001EC3C (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeTableData_::_1_::dtor$0 @ 0x18023BDD2 (_SystemSettings--Accessibility--CBrailleLogicSingleton--InitializeTableData_--_1_--dtor$0.c)
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______________::operator[]_::_1_::dtor$0 @ 0x18023DA36 (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_18023DA36.c)
 *     _std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________::operator__::_1_::catch$0 @ 0x18023DA5A (_std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al.c)
 * Callees:
 *     ??1PenLaunchableAppInfo@PenSettings@SystemSettings@@QEAA@XZ @ 0x180022E00 (--1PenLaunchableAppInfo@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall std::vector<std::pair<std::wstring,std::wstring>>::_Tidy(__int64 a1)
{
  void **v1; // rbx
  void **v3; // rsi

  v1 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(void ***)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        SystemSettings::PenSettings::PenLaunchableAppInfo::~PenLaunchableAppInfo(v1);
        v1 += 8;
      }
      while ( v1 != v3 );
      v1 = *(void ***)a1;
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
