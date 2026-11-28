/*
 * XREFs of ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1801F9C40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x1801F93F4 (-_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x18041BF88 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 *     ?_SetHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x18041BFDC (-_SetHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 */

void __fastcall CTitleBarInvoker::v_ObservedMouseMove(CTitleBarInvoker *this, tagPOINT pt, unsigned __int64 a3)
{
  Geometry::CRect *p_rcMonitor; // rsi
  unsigned int v6; // ecx
  CEdgeInvoker *v7; // rcx
  Geometry::CRect rcImmediateDismiss; // [rsp+30h] [rbp-28h] BYREF

  if ( this->_fHasInvoked )
  {
    p_rcMonitor = &this->_rcMonitor;
    v6 = this->_dwHoverDismissPct * (this->_rcMonitor.bottom - this->_rcMonitor.top);
    rcImmediateDismiss = *p_rcMonitor;
    rcImmediateDismiss.top = HIDWORD(*(_QWORD *)&p_rcMonitor->left) + v6 / 0x64;
    if ( CTitleBarInvoker::_IsPointOverTitleBarUI(this, pt, a3) )
    {
      CEdgeInvoker::_KillHoverTimer(v7);
    }
    else if ( !PtInRect(p_rcMonitor, pt) || PtInRect(&rcImmediateDismiss, pt) )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))this->v_Invoke)(this, 0, pt, RIT_MOUSE);
    }
    else
    {
      CEdgeInvoker::_SetHoverTimer(this);
    }
  }
}
