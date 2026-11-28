/*
 * XREFs of _std::vector_NetSetup2::Property_std::allocator_NetSetup2::Property___::_Emplace_reallocate__NETSETUPPROPERTY_const_&___ptr64__::_1_::catch$94 @ 0x180221368
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@AEAAXPEAVProperty@NetSetup2@@0@Z @ 0x180198BBC (-_Destroy@-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@NetSetup2@@@std@@@std@@AEAAXPEAVP.c)
 */

void __fastcall __noreturn std::vector_NetSetup2::Property_std::allocator_NetSetup2::Property___::_Emplace_reallocate__NETSETUPPROPERTY_const_____ptr64__::_1_::catch_94(
        __int64 a1,
        __int64 a2)
{
  std::vector<NetSetup2::Property>::_Destroy(a1, *(_QWORD *)(a2 + 168), *(_QWORD *)(a2 + 40));
  std::_Deallocate<16,0>(*(void **)(a2 + 48), (const struct std::nothrow_t *)(48LL * *(_QWORD *)(a2 + 184)));
  throw;
}
