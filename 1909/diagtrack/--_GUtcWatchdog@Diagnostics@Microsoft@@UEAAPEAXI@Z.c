/*
 * XREFs of ??_GUtcWatchdog@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800BB3C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800BB19C (--1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::UtcWatchdog *__fastcall Microsoft::Diagnostics::UtcWatchdog::`scalar deleting destructor'(
        Microsoft::Diagnostics::UtcWatchdog *this,
        char a2)
{
  Microsoft::Diagnostics::UtcWatchdog::~UtcWatchdog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
