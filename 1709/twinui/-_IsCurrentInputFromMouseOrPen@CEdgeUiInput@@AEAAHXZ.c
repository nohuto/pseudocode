/*
 * XREFs of ?_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ @ 0x1802356D4
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800382A0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiInput::_IsCurrentInputFromMouseOrPen(CEdgeUiInput *this)
{
  BOOL CurrentInputMessageSource; // eax
  unsigned int v2; // ecx
  tagINPUT_MESSAGE_SOURCE ims; // [rsp+30h] [rbp+8h] BYREF

  ims = (tagINPUT_MESSAGE_SOURCE)this;
  CurrentInputMessageSource = GetCurrentInputMessageSource(&ims);
  v2 = 0;
  if ( CurrentInputMessageSource && (ims.deviceType == IMDT_MOUSE || ims.deviceType == IMDT_PEN) )
    return 1;
  return v2;
}
