/*
 * XREFs of ??_GTraceSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18018A430
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018A274 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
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
