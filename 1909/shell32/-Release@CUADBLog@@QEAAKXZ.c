/*
 * XREFs of ?Release@CUADBLog@@QEAAKXZ @ 0x18008583C
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180033030 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x18008253C (--1CGCTask@@MEAA@XZ.c)
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x180088538 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x180088844 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x1804C5B40 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x1804C5BA0 (--1CSnapRTask@@MEAA@XZ.c)
 * Callees:
 *     ??_GCUADBLog@@MEAAPEAXI@Z @ 0x1804C5D30 (--_GCUADBLog@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CUADBLog::Release(CUADBLog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 300);
  if ( !v1 && this )
    CUADBLog::`scalar deleting destructor'(this, 1u);
  return v1;
}
