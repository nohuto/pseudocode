/*
 * XREFs of _std::_Uninit_move_ViewSizePair___ViewSizePair___std::allocator_ViewSizePair__ViewSizePair__::_1_::catch$1 @ 0x180177359
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B8543 (_CxxThrowException_0.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x1801778E4 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 */

void __fastcall __noreturn std::_Uninit_move_ViewSizePair___ViewSizePair___std::allocator_ViewSizePair__ViewSizePair__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  ViewSizePair *i; // rbx

  for ( i = *(ViewSizePair **)(a2 + 88); i != *(ViewSizePair **)(a2 + 80); i = (ViewSizePair *)((char *)i + 16) )
    ViewSizePair::`scalar deleting destructor'(i, a2);
  throw;
}
