/*
 * XREFs of ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180198260
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198C18 (-_StartUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::ObservedTouchInput(
        CMiracastBannerExperienceManager *this,
        struct tagPOINT a2,
        int a3)
{
  BOOL v5; // eax
  LONG v6; // ecx
  LONG y; // [rsp+3Ch] [rbp+14h]

  y = a2.y;
  if ( a3 && !*((_BYTE *)this + 424) )
  {
    v5 = IsThreadpoolTimerSet(*((PTP_TIMER *)this + 50));
    v6 = *((_DWORD *)this + 68);
    if ( v5 )
    {
      if ( a2.x < v6 || a2.x > *((_DWORD *)this + 70) || y < *((_DWORD *)this + 69) || y > *((_DWORD *)this + 71) )
        goto LABEL_14;
    }
    else if ( a2.x >= v6 && a2.x <= *((_DWORD *)this + 70) && y >= *((_DWORD *)this + 69) && y <= *((_DWORD *)this + 71) )
    {
      goto LABEL_14;
    }
    CMiracastBannerExperienceManager::_StartUnpinnedDismissTimer((CMiracastBannerExperienceManager *)((char *)this - 24));
LABEL_14:
    *(struct tagPOINT *)((char *)this + 428) = a2;
  }
  return 0LL;
}
