/*
 * XREFs of ??_E_Node_capture@std@@UEAAPEAXI@Z @ 0x180130010
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

std::_Node_capture *__fastcall std::_Node_capture::`vector deleting destructor'(std::_Node_capture *this, char a2)
{
  *(_QWORD *)this = &std::_Node_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
