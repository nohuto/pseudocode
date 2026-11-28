/*
 * XREFs of ReleaseMutex @ 0x180039280
 * Callers:
 *     OutputDebugStringA @ 0x180038C50 (OutputDebugStringA.c)
 *     ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x18004593C (-WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800AC7A8 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReleaseMutex(HANDLE hMutex)
{
  int v1; // eax

  v1 = NtReleaseMutant(hMutex, 0LL);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
