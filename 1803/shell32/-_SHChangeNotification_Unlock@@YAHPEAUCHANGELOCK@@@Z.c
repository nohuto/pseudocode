/*
 * XREFs of ?_SHChangeNotification_Unlock@@YAHPEAUCHANGELOCK@@@Z @ 0x180020BD4
 * Callers:
 *     SHChangeNotification_Unlock @ 0x180099120 (SHChangeNotification_Unlock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _SHChangeNotification_Unlock(void **hMem)
{
  unsigned int v2; // ebx

  v2 = SHUnlockShared(hMem[3]);
  LocalFree(hMem);
  return v2;
}
