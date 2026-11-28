/*
 * XREFs of ??_GTraceManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18018A470
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1TraceManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018A1D4 (--1TraceManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::TraceManager *__fastcall Microsoft::Diagnostics::TraceManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::TraceManager *this,
        char a2)
{
  Microsoft::Diagnostics::TraceManager::~TraceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
