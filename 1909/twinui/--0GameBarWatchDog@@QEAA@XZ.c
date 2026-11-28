/*
 * XREFs of ??0GameBarWatchDog@@QEAA@XZ @ 0x1800492A4
 * Callers:
 *     ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ @ 0x1800491F0 (-InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

GameBarWatchDog *__fastcall GameBarWatchDog::GameBarWatchDog(GameBarWatchDog *this)
{
  *(_QWORD *)this = &GameBarWatchDog::`vftable';
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 8), 0, 0);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 9) = 0LL;
  return this;
}
