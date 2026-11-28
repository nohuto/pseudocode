/*
 * XREFs of _std::_Uninit_move_ViewSizePair_____ptr64_ViewSizePair_____ptr64_std::allocator_ViewSizePair__ViewSizePair__::_1_::catch$1 @ 0x1801288E0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x180129394 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 */

void __fastcall __noreturn std::_Uninit_move_ViewSizePair_____ptr64_ViewSizePair_____ptr64_std::allocator_ViewSizePair__ViewSizePair__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  ViewSizePair *i; // rbx

  for ( i = *(ViewSizePair **)(a2 + 88); i != *(ViewSizePair **)(a2 + 80); i = (ViewSizePair *)((char *)i + 16) )
    ViewSizePair::`scalar deleting destructor'(i, a2);
  throw;
}
