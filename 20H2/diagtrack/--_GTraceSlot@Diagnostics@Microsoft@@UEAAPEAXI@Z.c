/*
 * XREFs of ??_GTraceSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180212280
 * Callers:
 *     ??1?$unique_ptr@VSelfDiagSlot@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagSlot@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180212124 (--1-$unique_ptr@VSelfDiagSlot@Diagnostics@Microsoft@@U-$default_delete@VSelfDiagSlot@Diagnostics.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802121F8 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::TraceSlot::`scalar deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::TraceSlot::~TraceSlot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x358);
  return this;
}
