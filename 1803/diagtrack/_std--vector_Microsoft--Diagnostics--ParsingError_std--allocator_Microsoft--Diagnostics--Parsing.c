/*
 * XREFs of _std::vector_Microsoft::Diagnostics::ParsingError_std::allocator_Microsoft::Diagnostics::ParsingError___::emplace_back_Microsoft::Diagnostics::ParsingError__::_1_::catch$109 @ 0x1801C08AF
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::ParsingError_std::allocator_Microsoft::Diagnostics::ParsingError___::emplace_back_Microsoft::Diagnostics::ParsingError__::_1_::catch_109(
        __int64 a1,
        __int64 a2)
{
  std::wstring::_Tidy_deallocate(*(_QWORD *)(a2 + 136) + 48LL * *(_QWORD *)(a2 + 128));
  std::_Deallocate(*(char **)(a2 + 136), *(_QWORD *)(a2 + 112), 0x30uLL);
  throw;
}
