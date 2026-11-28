/*
 * XREFs of ??_EAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18021FDC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E4478 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801543F0 (--1-$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180213638 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021FCDC (--1TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

wil::details **__fastcall Microsoft::Diagnostics::AotSlot::`vector deleting destructor'(
        wil::details **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v5; // bl
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9

  v5 = a2;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::~DynamicConfig<unsigned char>(this + 156, a2, a3, a4);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(this + 128, v6, v7, v8);
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::~TraceRequestOccurrenceTracker((Microsoft::Diagnostics::TraceRequestOccurrenceTracker *)(this + 107));
  Microsoft::Diagnostics::TraceSlot::~TraceSlot((char **)this);
  if ( (v5 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x5B8);
  return this;
}
