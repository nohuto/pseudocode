/*
 * XREFs of ??_GTraceSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801394C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801392D4 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::TraceSlot *__fastcall Microsoft::Diagnostics::TraceSlot::`scalar deleting destructor'(
        Microsoft::Diagnostics::TraceSlot *this,
        char a2)
{
  Microsoft::Diagnostics::TraceSlot::~TraceSlot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
