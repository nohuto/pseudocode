/*
 * XREFs of ?Release@CCtrlMouseWheelHandler@@UEAAKXZ @ 0x1803268E0
 * Callers:
 *     ?Release@CCtrlMouseWheelHandler@@WBA@EAAKXZ @ 0x1800F34F0 (-Release@CCtrlMouseWheelHandler@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CCtrlMouseWheelHandler::Release(CCtrlMouseWheelHandler *this)
{
  return CEnumExplorerCommandOverDPA::Release(this);
}
