/*
 * XREFs of ?SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ @ 0x18015DDB8
 * Callers:
 *     ?HideFullScreenView@FullScreenPositioner@@UEAAJXZ @ 0x180264BF0 (-HideFullScreenView@FullScreenPositioner@@UEAAJXZ.c)
 * Callees:
 *     ?PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@@Z @ 0x180264C44 (-PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@@Z.c)
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180265104 (-SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall FullScreenPositioner::SwitchToNonFullScreenApp(FullScreenPositioner *this)
{
  IApplicationView *ptr; // rdx

  ptr = this->m_currentView.ptr_;
  if ( ptr )
  {
    FullScreenPositioner::PositionView(this, ptr, TraceLogging);
    FullScreenPositioner::SetVisibleView(this, 0LL);
  }
  return 0LL;
}
