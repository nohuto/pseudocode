/*
 * XREFs of ??_GUtcInternalApiWrapper@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DB9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UtcWrapperBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023E160 (--1UtcWrapperBase@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::UtcInternalApiWrapper *__fastcall Microsoft::Diagnostics::UtcInternalApiWrapper::`scalar deleting destructor'(
        Microsoft::Diagnostics::UtcInternalApiWrapper *this,
        char a2)
{
  Microsoft::Diagnostics::UtcWrapperBase::~UtcWrapperBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
