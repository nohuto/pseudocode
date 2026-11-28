/*
 * XREFs of ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x180567174
 * Callers:
 *     ?LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180566340 (-LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180566680 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805669C0 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?ULongLongSub@@YAJ_K0PEA_K@Z @ 0x1800A5590 (-ULongLongSub@@YAJ_K0PEA_K@Z.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x180567980 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x18056A234 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 *     ?GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z @ 0x18056A250 (-GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z.c)
 */

__int64 __fastcall CSlideshowWorker::_GetNextTimerDuration(CSlideshowWorker *this)
{
  unsigned int v2; // ebx
  CSlideshowSettings *v3; // rcx
  int Interval; // esi
  unsigned __int64 dwLowDateTime; // rdi
  int LastTickTime; // eax
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned int v10; // ecx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp+10h]

  v2 = 0;
  Interval = CSlideshowSettings::GetInterval(
               (CSlideshowWorker *)((char *)this + 16),
               (unsigned int *)&SystemTimeAsFileTime);
  if ( Interval >= 0 )
  {
    dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
    if ( SystemTimeAsFileTime.dwLowDateTime < 0x493E0 )
      return CSlideshowWorker::_RoundNextTick(this, SystemTimeAsFileTime.dwLowDateTime);
    LastTickTime = CSlideshowSettings::GetLastTickTime(v3, (unsigned __int64 *)&SystemTimeAsFileTime);
    v7 = (unsigned __int64)SystemTimeAsFileTime;
    if ( LastTickTime < 0 )
      v7 = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v8 = 0LL;
    v13 = (unsigned __int64)SystemTimeAsFileTime;
    v9 = (unsigned __int64)SystemTimeAsFileTime;
    SystemTimeAsFileTime = 0LL;
    if ( v13 > v7 )
    {
      Interval = ULongLongSub(v9, v7, (unsigned __int64 *)&SystemTimeAsFileTime);
      if ( Interval < 0 )
        v8 = (unsigned __int64)SystemTimeAsFileTime;
      else
        v8 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
    }
    v10 = 10;
    if ( Interval >= 0 )
    {
      if ( dwLowDateTime <= v8 )
        return v10;
      if ( v8 <= 0xFFFFFFFF && (unsigned int)dwLowDateTime >= (unsigned int)v8 )
        return CSlideshowWorker::_RoundNextTick(this, dwLowDateTime - v8);
    }
  }
  return v2;
}
