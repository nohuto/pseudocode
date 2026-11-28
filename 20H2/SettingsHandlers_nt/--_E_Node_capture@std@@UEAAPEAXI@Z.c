/*
 * XREFs of ??_E_Node_capture@std@@UEAAPEAXI@Z @ 0x18004D070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::_Node_capture *__fastcall std::_Node_capture::`vector deleting destructor'(std::_Node_capture *this, char a2)
{
  *(_QWORD *)this = &std::_Node_endif::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
