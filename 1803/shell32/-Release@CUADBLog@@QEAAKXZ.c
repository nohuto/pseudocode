/*
 * XREFs of ?Release@CUADBLog@@QEAAKXZ @ 0x1800264EC
 * Callers:
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x180023C5C (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x180023CD8 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x180026770 (--1CGCTask@@MEAA@XZ.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x18008FD18 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x180450E80 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x180450EDC (--1CSnapRTask@@MEAA@XZ.c)
 * Callees:
 *     ??_GCUADBLog@@MEAAPEAXI@Z @ 0x180451030 (--_GCUADBLog@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CUADBLog::Release(CUADBLog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 300);
  if ( !v1 && this )
    CUADBLog::`scalar deleting destructor'(this, 1u);
  return v1;
}
