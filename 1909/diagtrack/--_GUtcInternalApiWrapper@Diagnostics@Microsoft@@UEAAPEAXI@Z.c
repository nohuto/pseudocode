/*
 * XREFs of ??_GUtcInternalApiWrapper@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F4040
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1UtcWrapperBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E2010 (--1UtcWrapperBase@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::UtcInternalApiWrapper *__fastcall Microsoft::Diagnostics::UtcInternalApiWrapper::`scalar deleting destructor'(
        Microsoft::Diagnostics::UtcInternalApiWrapper *this,
        char a2)
{
  Microsoft::Diagnostics::UtcWrapperBase::~UtcWrapperBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
