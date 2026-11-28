/*
 * XREFs of ?SetScrollPercent@CScrollViewer@@UEAAXN@Z @ 0x18030D210
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1800D1D60 (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ @ 0x1800D2124 (-_GetMinScrollOffset@CScrollViewer@@AEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewer::SetScrollPercent(CScrollViewer *this, double scrollPercent)
{
  int MinScrollOffset; // eax

  if ( ((unsigned __int8 (__fastcall *)(CScrollViewer *))this->AddChild)(this)
    && scrollPercent >= 0.0
    && scrollPercent <= 100.0 )
  {
    MinScrollOffset = CScrollViewer::_GetMinScrollOffset((CScrollViewer *)((char *)this - 208));
    CScrollViewer::_ApplyScroll(
      (CScrollViewer *)((char *)this - 208),
      (int)((double)MinScrollOffset * scrollPercent / 100.0),
      0);
  }
}
