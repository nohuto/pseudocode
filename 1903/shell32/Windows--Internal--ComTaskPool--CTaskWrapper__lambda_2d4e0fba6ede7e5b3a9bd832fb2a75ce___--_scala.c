/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___::_scalar_deleting_destructor_ @ 0x18020FDA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ @ 0x18020F8A0 (--1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
