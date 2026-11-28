/*
 * XREFs of ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180094704
 * Callers:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180012404 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180012A0C (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180027FF0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x180184F64 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x180185068 (-_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x18018542C (-_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x180012500 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 */

void __fastcall CEdgeUiInput::_SetInputObservation(HWND *this, char a2)
{
  HWND v4; // rax
  UINT_PTR v5; // rax

  CEdgeUiInput::_RegisterRawInput((CEdgeUiInput *)this, a2);
  v4 = this[21];
  if ( !a2 )
  {
    if ( !v4 )
      return;
    KillTimer(this[17], 1uLL);
    v5 = 0LL;
LABEL_6:
    this[21] = (HWND)v5;
    if ( !a2 )
      return;
    goto LABEL_7;
  }
  if ( !v4 )
  {
    v5 = SetTimer(this[17], 1uLL, 0xC8u, 0LL);
    goto LABEL_6;
  }
LABEL_7:
  *((_BYTE *)this + 150) = 0;
  *((_DWORD *)this + 49) = 0x80000000;
  *((_DWORD *)this + 48) = 0x80000000;
  GetAsyncKeyState(1);
  GetAsyncKeyState(2);
  GetAsyncKeyState(4);
}
