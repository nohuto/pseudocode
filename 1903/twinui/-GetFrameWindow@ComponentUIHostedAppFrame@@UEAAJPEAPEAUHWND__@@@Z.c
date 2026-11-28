/*
 * XREFs of ?GetFrameWindow@ComponentUIHostedAppFrame@@UEAAJPEAPEAUHWND__@@@Z @ 0x180092790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedAppFrame::GetFrameWindow(
        ComponentUIHostedAppFrame *this,
        CImpWndProc_vtbl **targetFrameWindow)
{
  *targetFrameWindow = this->CImpWndProc::__vftable;
  return 0LL;
}
