/*
 * XREFs of _std::shared_ptr_CKeyboardLayoutData_::_Resetp_CKeyboardLayoutData__::_1_::catch$1 @ 0x1801209D4
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019CDC (_CxxThrowException_0.c)
 *     ??_GCKeyboardLayoutData@@QEAAPEAXI@Z @ 0x18012114C (--_GCKeyboardLayoutData@@QEAAPEAXI@Z.c)
 */

void __fastcall __noreturn std::shared_ptr_CKeyboardLayoutData_::_Resetp_CKeyboardLayoutData__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  CKeyboardLayoutData *v2; // rcx

  v2 = *(CKeyboardLayoutData **)(a2 + 72);
  if ( v2 )
    CKeyboardLayoutData::`scalar deleting destructor'(v2, a2);
  throw;
}
