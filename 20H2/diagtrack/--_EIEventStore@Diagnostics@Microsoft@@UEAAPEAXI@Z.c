/*
 * XREFs of ??_EIEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180269180
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IEventStore *__fastcall Microsoft::Diagnostics::IEventStore::`vector deleting destructor'(
        Microsoft::Diagnostics::IEventStore *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
