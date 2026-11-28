/*
 * XREFs of ??_ESevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E0820
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E0704 (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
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
