/*
 * XREFs of ??_G_Node_rep@std@@UEAAPEAXI@Z @ 0x18017D810
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 */

std::_Node_rep *__fastcall std::_Node_rep::`scalar deleting destructor'(std::_Node_rep *this, char a2)
{
  *(_QWORD *)this = &std::_Node_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
