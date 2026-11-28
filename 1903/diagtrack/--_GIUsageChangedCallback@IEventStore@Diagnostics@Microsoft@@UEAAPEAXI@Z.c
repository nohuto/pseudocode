/*
 * XREFs of ??_GIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180073DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IEventStore::IUsageChangedCallback *__fastcall Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`scalar deleting destructor'(
        Microsoft::Diagnostics::IEventStore::IUsageChangedCallback *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
