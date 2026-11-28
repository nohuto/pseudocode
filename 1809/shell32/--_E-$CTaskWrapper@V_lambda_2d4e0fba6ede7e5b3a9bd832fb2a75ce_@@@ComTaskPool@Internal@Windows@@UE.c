/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020C960
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ @ 0x18020C438 (--1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
