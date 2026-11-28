/*
 * XREFs of ??_Ginvalid_operation@pplx@@UEAAPEAXI@Z @ 0x1801640B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1invalid_operation@pplx@@UEAA@XZ @ 0x180162D4C (--1invalid_operation@pplx@@UEAA@XZ.c)
 */

void **__fastcall pplx::invalid_operation::`scalar deleting destructor'(void **this, char a2)
{
  pplx::invalid_operation::~invalid_operation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
