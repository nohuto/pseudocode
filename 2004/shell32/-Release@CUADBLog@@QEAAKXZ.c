/*
 * XREFs of ?Release@CUADBLog@@QEAAKXZ @ 0x1804ED17C
 * Callers:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x1800585A0 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x18005AB9C (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180092170 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x1804EC6DC (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x1804EC73C (--1CSnapRTask@@MEAA@XZ.c)
 * Callees:
 *     ??_GCUADBLog@@MEAAPEAXI@Z @ 0x1804EC8D0 (--_GCUADBLog@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CUADBLog::Release(CUADBLog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 300);
  if ( !v1 && this )
    CUADBLog::`scalar deleting destructor'(this, 1);
  return v1;
}
