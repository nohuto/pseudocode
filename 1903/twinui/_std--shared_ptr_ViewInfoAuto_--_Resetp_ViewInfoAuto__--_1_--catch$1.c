/*
 * XREFs of _std::shared_ptr_ViewInfoAuto_::_Resetp_ViewInfoAuto__::_1_::catch$1 @ 0x1802C6A80
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 *     ??_GViewInfoAuto@@QEAAPEAXI@Z @ 0x1802C99EC (--_GViewInfoAuto@@QEAAPEAXI@Z.c)
 */

void __fastcall __noreturn std::shared_ptr_ViewInfoAuto_::_Resetp_ViewInfoAuto__::_1_::catch_1(__int64 a1, __int64 a2)
{
  ViewInfoAuto *v2; // rcx

  v2 = *(ViewInfoAuto **)(a2 + 72);
  if ( v2 )
    ViewInfoAuto::`scalar deleting destructor'(v2, a2);
  throw;
}
