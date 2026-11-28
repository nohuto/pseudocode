/*
 * XREFs of ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800179F0
 * Callers:
 *     ?BeginInputObservation@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@@Z @ 0x180016A50 (-BeginInputObservation@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@@Z.c)
 * Callees:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180017B40 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::SimulateEdgeInput(CEdgeUiInput *this, IImmersiveApplication *pApp)
{
  unsigned int v3; // ecx
  EDGEUI_CORNEROREDGE v4; // ebx
  unsigned __int64 nInputSampleTimerId; // r8
  tagRECT window; // [rsp+38h] [rbp-20h] BYREF

  v3 = -2147467259;
  v4 = s_rgCornerMap[SLODWORD(this->_spMouseInvoker.ptr_)];
  if ( LODWORD(this->_spMouseInvoker.ptr_) == 3 )
  {
    v4 = EUICNR_BOTTOM;
  }
  else if ( LODWORD(this->_spMouseInvoker.ptr_) == 2 )
  {
    v4 = EUICNR_TOP;
  }
  if ( v4 != EUICNR_UNKNOWN && !*(_QWORD *)&this->_fDraggingMouse )
  {
    if ( pApp )
    {
      pApp->GetRect(pApp, &window);
      nInputSampleTimerId = *(_QWORD *)&window.left;
    }
    else
    {
      nInputSampleTimerId = this->_nInputSampleTimerId;
    }
    return (unsigned int)CEdgeUiInput::_MouseMoveToCornerOrEdge(
                           (CEdgeUiInput *)((char *)this - 24),
                           v4,
                           (tagPOINT)nInputSampleTimerId,
                           1,
                           1,
                           1);
  }
  return v3;
}
