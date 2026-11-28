/*
 * XREFs of ??_GUtcWatchdog@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800C7590
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C7328 (--1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::UtcWatchdog *__fastcall Microsoft::Diagnostics::UtcWatchdog::`scalar deleting destructor'(
        Microsoft::Diagnostics::UtcWatchdog *this,
        char a2)
{
  Microsoft::Diagnostics::UtcWatchdog::~UtcWatchdog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x318);
  return this;
}
