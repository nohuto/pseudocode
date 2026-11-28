/*
 * XREFs of ??_ESevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18023CE60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023CD7C (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SevilleTenant *__fastcall Microsoft::Diagnostics::SevilleTenant::`vector deleting destructor'(
        Microsoft::Diagnostics::SevilleTenant *this,
        char a2)
{
  Microsoft::Diagnostics::SevilleTenant::~SevilleTenant(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x330);
  return this;
}
