/*
 * XREFs of ??_Ginvalid_operation@pplx@@UEAAPEAXI@Z @ 0x1800D6070
 * Callers:
 *     <none>
 * Callees:
 *     ??1invalid_operation@pplx@@UEAA@XZ @ 0x1800D5BC4 (--1invalid_operation@pplx@@UEAA@XZ.c)
 */

void **__fastcall pplx::invalid_operation::`scalar deleting destructor'(void **this, char a2)
{
  pplx::invalid_operation::~invalid_operation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
