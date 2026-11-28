/*
 * XREFs of _std::vector_std::tuple_unsigned_long_unsigned_long_Microsoft::Diagnostics::ScenarioType__std::allocator_std::tuple_unsigned_long_unsigned_long_Microsoft::Diagnostics::ScenarioType_____::emplace_back_std::tuple_unsigned_long_unsigned_long_Microsoft::Diagnostics::ScenarioType____::_1_::catch$68 @ 0x180103995
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::tuple_unsigned_long_unsigned_long_Microsoft::Diagnostics::ScenarioType__std::allocator_std::tuple_unsigned_long_unsigned_long_Microsoft::Diagnostics::ScenarioType_____::emplace_back_std::tuple_unsigned_long_unsigned_long_Microsoft::Diagnostics::ScenarioType____::_1_::catch_68(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 128), *(_QWORD *)(a2 + 112), 0xCuLL);
  throw;
}
