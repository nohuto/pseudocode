/*
 * XREFs of ??_GOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180170C00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1OsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x180170ADC (--1OsEvents@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

_TP_TIMER **__fastcall Microsoft::Diagnostics::OsEvents::`scalar deleting destructor'(_TP_TIMER **this, char a2)
{
  Microsoft::Diagnostics::OsEvents::~OsEvents(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
