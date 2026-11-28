/*
 * XREFs of ??_G_Node_back@std@@UEAAPEAXI@Z @ 0x1803FA340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::_Node_back *__fastcall std::_Node_back::`scalar deleting destructor'(std::_Node_back *this, char a2)
{
  *(_QWORD *)this = &CAudioSrvMonitor::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
