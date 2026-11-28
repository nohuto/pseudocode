/*
 * XREFs of ??_GOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800478F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1OsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800476E4 (--1OsEvents@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

_TP_TIMER **__fastcall Microsoft::Diagnostics::OsEvents::`scalar deleting destructor'(_TP_TIMER **this, char a2)
{
  Microsoft::Diagnostics::OsEvents::~OsEvents(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
