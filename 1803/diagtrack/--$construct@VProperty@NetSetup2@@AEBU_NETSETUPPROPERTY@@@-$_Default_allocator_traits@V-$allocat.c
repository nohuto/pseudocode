/*
 * XREFs of ??$construct@VProperty@NetSetup2@@AEBU_NETSETUPPROPERTY@@@?$_Default_allocator_traits@V?$allocator@VProperty@NetSetup2@@@std@@@std@@SAXAEAV?$allocator@VProperty@NetSetup2@@@1@QEAVProperty@NetSetup2@@AEBU_NETSETUPPROPERTY@@@Z @ 0x1801C2184
 * Callers:
 *     ??$emplace_back@AEBU_NETSETUPPROPERTY@@@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAAEAVProperty@NetSetup2@@AEBU_NETSETUPPROPERTY@@@Z @ 0x1801C21FC (--$emplace_back@AEBU_NETSETUPPROPERTY@@@-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@Net.c)
 * Callees:
 *     ??$_Range_construct_or_tidy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1801C6DDC (--$_Range_construct_or_tidy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Default_allocator_traits<std::allocator<NetSetup2::Property>>::construct<NetSetup2::Property,_NETSETUPPROPERTY const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8

  *(_OWORD *)a2 = *(_OWORD *)a3;
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a3 + 32);
  v4 = *(_QWORD *)(a3 + 40);
  v5 = v4 + *(unsigned int *)(a3 + 36);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  return std::vector<unsigned char>::_Range_construct_or_tidy<unsigned char const *>(a2 + 24, v4, v5);
}
