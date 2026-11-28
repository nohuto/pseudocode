/*
 * XREFs of _std::vector_Microsoft::Diagnostics::UploadWorkDefinition_std::allocator_Microsoft::Diagnostics::UploadWorkDefinition___::emplace_back_Microsoft::Diagnostics::TriggerLatency_&___ptr64__::_1_::catch$73 @ 0x1800569E3
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::UploadWorkDefinition_std::allocator_Microsoft::Diagnostics::UploadWorkDefinition___::emplace_back_Microsoft::Diagnostics::TriggerLatency_____ptr64__::_1_::catch_73(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 128);
  if ( *(_BYTE *)(a2 + 112) )
    std::wstring::_Tidy_deallocate((__int64)&v3[32 * *(_QWORD *)(a2 + 48) + 8 + 8 * *(_QWORD *)(a2 + 48)]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 136), 0x28uLL);
  throw;
}
