/*
 * XREFs of _std::vector_Microsoft::Diagnostics::AsimovSyntheticEvent_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent___::emplace_back_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::catch$66 @ 0x180040E8A
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::AsimovSyntheticEvent_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent___::emplace_back_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::catch_66(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 128);
  if ( *(_BYTE *)(a2 + 112) )
    (**(void (__fastcall ***)(__int64, _QWORD))&v3[728 * *(_QWORD *)(a2 + 48)])(
      (__int64)&v3[728 * *(_QWORD *)(a2 + 48)],
      0LL);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 136), 0x2D8uLL);
  throw;
}
