/*
 * XREFs of ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x1804C0658
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804BF9B0 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x1804BFED8 (-_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ.c)
 * Callees:
 *     ?s_GetTimeAtMidnight@CSlideshowWorker@@CAJPEA_K@Z @ 0x1804C0ABC (-s_GetTimeAtMidnight@CSlideshowWorker@@CAJPEA_K@Z.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1804C2C2C (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 */

__int64 __fastcall CSlideshowWorker::_RoundNextTick(CSlideshowWorker *this, unsigned int a2)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+48h] [rbp+10h] BYREF
  _FILETIME v7; // [rsp+50h] [rbp+18h]
  unsigned __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  if ( (*((_BYTE *)this + 48) & 4) == 0 && (int)CSlideshowWorker::s_GetTimeAtMidnight(&v8) >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v7 = SystemTimeAsFileTime;
    if ( (int)CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 16), &v6) >= 0 && *(_QWORD *)&v7 > v8 )
    {
      a2 -= (*(_QWORD *)&v7 - v8) / 0x2710 % v6;
      if ( a2 < 0xFA0 )
        a2 += v6;
    }
  }
  if ( !a2 )
    return 10;
  return a2;
}
