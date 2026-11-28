/*
 * XREFs of ?Shutdown@TouchpadGestureInputProvider@@UEAAXXZ @ 0x180441400
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z @ 0x180095A18 (-_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z.c)
 */

void __fastcall TouchpadGestureInputProvider::Shutdown(TouchpadGestureInputProvider *this, __int64 a2, __int64 a3)
{
  DestroyInteractionContext(this->m_interactionContext, a2, a3);
  this->m_interactionContext = 0LL;
  TouchpadGestureInputProvider::_RegisterShellPTPListener(this, 0);
  DestroyWindow(this->_hwnd);
  this->_hwnd = 0LL;
}
