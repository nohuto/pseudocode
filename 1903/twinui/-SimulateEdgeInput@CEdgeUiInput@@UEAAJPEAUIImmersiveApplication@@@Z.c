/*
 * XREFs of ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000EED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18000EF70 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::SimulateEdgeInput(CEdgeUiInput *this, IImmersiveApplication *pApp)
{
  CEdgeUiInput *v2; // rdi
  unsigned int v4; // edx
  EDGEUI_CORNEROREDGE v5; // ebx
  unsigned __int64 nInputSampleTimerId; // r8
  tagRECT window; // [rsp+38h] [rbp-20h] BYREF

  v2 = (CEdgeUiInput *)((char *)this - 24);
  v4 = -2147467259;
  v5 = s_rgCornerMap[SLODWORD(this->_spMouseInvoker.ptr_)];
  if ( LODWORD(this->_spMouseInvoker.ptr_) == 3 )
  {
    v5 = EUICNR_BOTTOM;
  }
  else if ( LODWORD(this->_spMouseInvoker.ptr_) == 2 )
  {
    v5 = EUICNR_TOP;
  }
  if ( v5 != EUICNR_UNKNOWN && !*(_QWORD *)&this->_fDraggingMouse )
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
    return (unsigned int)CEdgeUiInput::_MouseMoveToCornerOrEdge(v2, v5, (tagPOINT)nInputSampleTimerId, 1, 1, 1);
  }
  return v4;
}
