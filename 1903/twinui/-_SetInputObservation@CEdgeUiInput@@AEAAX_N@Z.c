/*
 * XREFs of ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1801F8DB8
 * Callers:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180009754 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18000EF70 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180017440 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801F8328 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x1801F8438 (-_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x1801F8838 (-_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x18000F218 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 */

void __fastcall CEdgeUiInput::_SetInputObservation(CEdgeUiInput *this, bool fObserve)
{
  unsigned __int64 nInputSampleTimerId; // rax
  UINT_PTR v5; // rax

  CEdgeUiInput::_RegisterRawInput(this, fObserve);
  nInputSampleTimerId = this->_nInputSampleTimerId;
  if ( !fObserve )
  {
    if ( !nInputSampleTimerId )
      return;
    KillTimer(this->_hwnd, 1uLL);
    v5 = 0LL;
LABEL_6:
    this->_nInputSampleTimerId = v5;
    if ( !fObserve )
      return;
    goto LABEL_7;
  }
  if ( !nInputSampleTimerId )
  {
    v5 = SetTimer(this->_hwnd, 1uLL, 0xC8u, 0LL);
    goto LABEL_6;
  }
LABEL_7:
  this->_fTurnOffObservationOnLeave = 0;
  this->_ptLastLocation.y = 0x80000000;
  this->_ptLastLocation.x = 0x80000000;
  GetAsyncKeyState(1);
  GetAsyncKeyState(2);
  GetAsyncKeyState(4);
}
