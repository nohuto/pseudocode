/*
 * XREFs of ReleaseMutex @ 0x180042C70
 * Callers:
 *     ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180042C4C (-WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     OutputDebugStringA @ 0x180043720 (OutputDebugStringA.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800C1FF8 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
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
