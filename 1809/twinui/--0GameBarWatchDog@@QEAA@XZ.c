/*
 * XREFs of ??0GameBarWatchDog@@QEAA@XZ @ 0x180020934
 * Callers:
 *     ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ @ 0x180020880 (-InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ.c)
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
