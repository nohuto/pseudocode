/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180234980
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ @ 0x180234434 (--1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_68629a2cfc93c9567073a2a3da4bf69e_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x148);
  return a1;
}
