/*
 * XREFs of ??_ESevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180181130
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180180FD0 (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::TriggerBuffer **__fastcall Microsoft::Diagnostics::SevilleTenant::`vector deleting destructor'(
        Microsoft::Diagnostics::TriggerBuffer **this,
        char a2)
{
  Microsoft::Diagnostics::SevilleTenant::~SevilleTenant(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
