/*
 * XREFs of ?v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1801F9AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x18000B35C (-_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x18041BF88 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 *     ?_SetHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x18041BFDC (-_SetHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 */

void __fastcall CTaskbarInvoker::v_ObservedMouseMove(CTaskbarInvoker *this, tagPOINT pt)
{
  Geometry::CRect *p_rcMonitor; // rsi
  EDGEUI_TRAYSTUCKPLACE trayStuckPlace; // ecx
  __int32 v6; // ecx
  __int32 v7; // ecx
  unsigned __int64 v8; // rcx
  CEdgeInvoker *v9; // rcx
  Geometry::CRect rcHoverDismiss; // [rsp+30h] [rbp-30h] BYREF
  Geometry::CRect rcImmediateDismiss; // [rsp+40h] [rbp-20h] BYREF

  if ( this->_fHasInvoked )
  {
    p_rcMonitor = &this->_rcMonitor;
    trayStuckPlace = this->_trayStuckPlace;
    rcHoverDismiss = *p_rcMonitor;
    rcImmediateDismiss = rcHoverDismiss;
    if ( trayStuckPlace )
    {
      v6 = trayStuckPlace - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            v8 = this->_dwHoverDismissPct * (this->_rcMonitor.bottom - this->_rcMonitor.top);
            rcHoverDismiss.top = rcHoverDismiss.bottom - (unsigned int)v8 / 0x64;
            rcImmediateDismiss.bottom = rcHoverDismiss.top;
          }
          else
          {
            SetRectEmpty(&rcHoverDismiss);
          }
        }
        else
        {
          v8 = this->_dwHoverDismissPct * (p_rcMonitor->right - p_rcMonitor->left);
          rcHoverDismiss.left = rcHoverDismiss.right - (unsigned int)v8 / 0x64;
          rcImmediateDismiss.right = rcHoverDismiss.left;
        }
      }
      else
      {
        v8 = this->_dwHoverDismissPct * (this->_rcMonitor.bottom - this->_rcMonitor.top);
        rcHoverDismiss.bottom = rcHoverDismiss.top + (unsigned int)v8 / 0x64;
        rcImmediateDismiss.top = rcHoverDismiss.bottom;
      }
    }
    else
    {
      v8 = this->_dwHoverDismissPct * (p_rcMonitor->right - p_rcMonitor->left);
      rcHoverDismiss.right = rcHoverDismiss.left + (unsigned int)v8 / 0x64;
      rcImmediateDismiss.left = rcHoverDismiss.right;
    }
    if ( CTaskbarInvoker::_IsPointOverTaskbarUI((CTaskbarInvoker *)v8, pt) )
    {
      CEdgeInvoker::_KillHoverTimer(v9);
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
