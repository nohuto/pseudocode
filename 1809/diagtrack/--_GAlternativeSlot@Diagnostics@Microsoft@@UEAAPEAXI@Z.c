/*
 * XREFs of ??_GAlternativeSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180195120
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180183DB4 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AlternativeSlot *__fastcall Microsoft::Diagnostics::AlternativeSlot::`scalar deleting destructor'(
        Microsoft::Diagnostics::AlternativeSlot *this,
        char a2)
{
  Microsoft::Diagnostics::TraceSlot::~TraceSlot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2C0);
  return this;
}
