/*
 * XREFs of ??_EIEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18022BA60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IEventStore *__fastcall Microsoft::Diagnostics::IEventStore::`vector deleting destructor'(
        Microsoft::Diagnostics::IEventStore *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
