/*
 * XREFs of _std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_ecee68952f90a9801519cfd28f88cd99____::_1_::catch$71 @ 0x1800A43C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_ecee68952f90a9801519cfd28f88cd99____::_1_::catch_71(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 80), *(_QWORD *)(a2 + 96), 0x28uLL);
  throw;
}
