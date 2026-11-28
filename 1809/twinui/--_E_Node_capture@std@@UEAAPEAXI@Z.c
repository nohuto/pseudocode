/*
 * XREFs of ??_E_Node_capture@std@@UEAAPEAXI@Z @ 0x1801195F0
 * Callers:
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180337330 (-UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

std::_Node_capture *__fastcall std::_Node_capture::`vector deleting destructor'(std::_Node_capture *this, char a2)
{
  *(_QWORD *)this = &CAudioSrvMonitor::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
