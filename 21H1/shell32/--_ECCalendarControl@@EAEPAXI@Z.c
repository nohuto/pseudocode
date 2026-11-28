/*
 * XREFs of ??_ECCalendarControl@@EAEPAXI@Z @ 0x69A1FE10
 * Callers:
 *     ??_ECCalendarControl@@G7AEPAXI@Z @ 0x699A8590 (--_ECCalendarControl@@G7AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CCalendarControl@@EAE@XZ @ 0x69A1FCF5 (--1CCalendarControl@@EAE@XZ.c)
 */

CCalendarControl *__thiscall CCalendarControl::`vector deleting destructor'(CCalendarControl *this, char a2)
{
  CCalendarControl::~CCalendarControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
