/*
 * XREFs of _std::vector_NetSetup2::Property_std::allocator_NetSetup2::Property___::emplace_back__NETSETUPPROPERTY_const_&___ptr64__::_1_::catch$69 @ 0x1801C2336
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

void __fastcall __noreturn std::vector_NetSetup2::Property_std::allocator_NetSetup2::Property___::emplace_back__NETSETUPPROPERTY_const_____ptr64__::_1_::catch_69(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 128);
  if ( *(_BYTE *)(a2 + 112) )
    std::vector<unsigned char>::_Tidy((__int64)&v3[48 * *(_QWORD *)(a2 + 48) + 24]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 136), 0x30uLL);
  throw;
}
