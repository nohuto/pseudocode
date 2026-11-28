/*
 * XREFs of ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800153D8
 * Callers:
 *     _lambda_d6be27003d456e2c08b569babc080681_::operator() @ 0x1800198FC (_lambda_d6be27003d456e2c08b569babc080681_--operator().c)
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x18001BD6C (_anonymous_namespace_--ListCompatibleDrivers.c)
 *     ?InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18001DE3C (-InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18001EC3C (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     _std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Copy_::_1_::catch$0 @ 0x18023AB0A (_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_u_ea_18023AB0A.c)
 * Callees:
 *     memcpy_0 @ 0x1802358D8 (memcpy_0.c)
 */

void __fastcall std::wstring::_Tidy(void **a1, char a2, void *a3)
{
  void *v5; // rsi

  if ( a2 && (unsigned __int64)a1[3] >= 8 )
  {
    v5 = *a1;
    if ( a3 )
      memcpy_0(a1, *a1, 2LL * (_QWORD)a3);
    operator delete(v5);
  }
  a1[3] = (void *)7;
  a1[2] = a3;
  *((_WORD *)a1 + (_QWORD)a3) = 0;
}
