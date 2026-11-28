/*
 * XREFs of ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x1801FA504
 * Callers:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x1801FAB3C (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x1801FA030 (-DestroyHint@EdgeUiHint@@AEAAX_N@Z.c)
 *     ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z @ 0x1801FA570 (-PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z.c)
 */

void __fastcall EdgeUiHint::OnHintTimer(EdgeUiHint *this, unsigned __int64 timerId)
{
  tagPOINT ptMouse; // [rsp+30h] [rbp+8h] BYREF

  if ( timerId == this->m_hintDestroyTimerId )
  {
    GetPhysicalCursorPos(&ptMouse);
    if ( EdgeUiHint::PointOnHint(
           (EdgeUiHint *)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiHint> >,
           ptMouse) )
    {
      this->m_hintDestroyTimerId = SetTimer(this->m_hwnd, 1uLL, 0x1388u, 0LL);
    }
    else
    {
      EdgeUiHint::DestroyHint(this, 0);
    }
  }
}
