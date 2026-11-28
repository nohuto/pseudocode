/*
 * XREFs of ??0CTraceCollector@@QEAA@XZ @ 0x140010538
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140010214 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

CTraceCollector *__fastcall CTraceCollector::CTraceCollector(CTraceCollector *this)
{
  CTraceCollector *result; // rax

  *(_QWORD *)this = &CTraceCollector::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_WORD *)this + 36) = 0;
  *((_QWORD *)this + 12) = &Microsoft::Diagnostics::UtcApiWrapper::`vftable';
  result = this;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  return result;
}
