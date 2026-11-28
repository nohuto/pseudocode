/*
 * XREFs of _std::vector_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent____std::allocator_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent______::_1_::catch$104 @ 0x1801B641C
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??R?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@Z @ 0x1801CF008 (--R-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEt.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent____std::allocator_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent______::_1_::catch_104(
        __int64 a1,
        unsigned __int64 *a2)
{
  char *v3; // rbx

  v3 = (char *)a2[16];
  if ( *(_QWORD *)&v3[8 * a2[17]] )
    std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(a1);
  std::_Deallocate(v3, a2[14], 8uLL);
  throw;
}
