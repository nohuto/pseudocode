/*
 * XREFs of _std::shared_ptr_CHandWritingData_::_Resetp_CHandWritingData__::_1_::catch$1 @ 0x18024A449
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCHandWritingData@@QEAAPEAXI@Z @ 0x1800F3504 (--_GCHandWritingData@@QEAAPEAXI@Z.c)
 *     _CxxThrowException_0 @ 0x1802358CC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_CHandWritingData_::_Resetp_CHandWritingData__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  CHandWritingData *v2; // rcx

  v2 = *(CHandWritingData **)(a2 + 88);
  if ( v2 )
    CHandWritingData::`scalar deleting destructor'(v2);
  throw;
}
