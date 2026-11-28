/*
 * XREFs of ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x180198160
 * Callers:
 *     <none>
 * Callees:
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198BCC (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StartUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198C18 (-_StartUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198C74 (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::ObservedMouseMove(
        CMiracastBannerExperienceManager *this,
        struct tagPOINT a2,
        __int64 a3,
        struct tagPOINT a4)
{
  LONG v4; // eax
  LONG v6; // edx
  bool v7; // bp
  int v9; // eax
  bool v10; // si
  char v11; // cl
  __int64 result; // rax

  v4 = *((_DWORD *)this + 109);
  v6 = *((_DWORD *)this + 70);
  v7 = 0;
  if ( v4 >= v6 && v4 <= *((_DWORD *)this + 72) )
  {
    v9 = *((_DWORD *)this + 110);
    if ( v9 >= *((_DWORD *)this + 71) )
      v7 = v9 <= *((_DWORD *)this + 73);
  }
  v10 = 0;
  if ( a2.x >= v6 && a2.x <= *((_DWORD *)this + 72) && a2.y >= *((_DWORD *)this + 71) )
    v10 = a2.y <= *((_DWORD *)this + 73);
  v11 = *((_BYTE *)this + 432);
  if ( v11 && a2.x >= v6 && a2.x <= *((_DWORD *)this + 72) && a2.y == *((_DWORD *)this + 71) )
  {
    CMiracastBannerExperienceManager::_Show((CMiracastBannerExperienceManager *)((char *)this - 16));
    v11 = *((_BYTE *)this + 432);
  }
  if ( !v11 )
  {
    if ( v7 )
    {
      if ( !v10 )
        CMiracastBannerExperienceManager::_StartUnpinnedDismissTimer((CMiracastBannerExperienceManager *)((char *)this - 16));
    }
    else if ( v10 )
    {
      CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer((CMiracastBannerExperienceManager *)((char *)this - 16));
    }
  }
  result = 0LL;
  *(struct tagPOINT *)((char *)this + 436) = a2;
  return result;
}
