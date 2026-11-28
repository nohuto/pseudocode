/*
 * XREFs of ??_G_Node_back@std@@UEAAPEAXI@Z @ 0x18012CF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::_Node_back *__fastcall std::_Node_back::`scalar deleting destructor'(std::_Node_back *this, char a2)
{
  *(_QWORD *)this = &pplx::details::_Chore::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
