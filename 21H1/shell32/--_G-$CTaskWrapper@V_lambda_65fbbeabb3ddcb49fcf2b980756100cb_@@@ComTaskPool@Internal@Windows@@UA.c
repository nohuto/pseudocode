/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@UAEPAXI@Z @ 0x6998B380
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QAE@XZ @ 0x69A79EFB (--1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QAE@XZ.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_65fbbeabb3ddcb49fcf2b980756100cb_>::`scalar deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)(lpMem + 3));
  lpMem[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
