/*
 * XREFs of ??_GTraceManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180213700
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TraceManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802135A0 (--1TraceManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::TraceManager *__fastcall Microsoft::Diagnostics::TraceManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::TraceManager *this,
        char a2)
{
  Microsoft::Diagnostics::TraceManager::~TraceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x190);
  return this;
}
