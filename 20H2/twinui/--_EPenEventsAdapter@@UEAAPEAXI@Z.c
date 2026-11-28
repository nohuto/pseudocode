/*
 * XREFs of ??_EPenEventsAdapter@@UEAAPEAXI@Z @ 0x1803413B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1PenEventsAdapter@@UEAA@XZ @ 0x1803412F8 (--1PenEventsAdapter@@UEAA@XZ.c)
 */

PenEventsAdapter *__fastcall PenEventsAdapter::`vector deleting destructor'(PenEventsAdapter *this, char a2)
{
  PenEventsAdapter::~PenEventsAdapter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
