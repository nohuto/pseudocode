/*
 * XREFs of ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x1801F0E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180009528 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x1801F18DC (-_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801F1AC0 (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801F1B8C (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801F1C38 (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::ObservedMouseMove(
        CMiracastBannerExperienceManager *this,
        struct tagPOINT a2,
        __int64 a3,
        struct tagPOINT a4)
{
  LONG x; // ebx
  LONG v6; // r9d
  bool v7; // r8
  LONG v8; // ecx
  bool v9; // al
  LONG y; // [rsp+3Ch] [rbp+14h]

  y = a2.y;
  x = a2.x;
  if ( !*((_BYTE *)this + 202) && *((_BYTE *)this + 297) )
  {
    CMiracastBannerExperienceManager::_DragPopup((CMiracastBannerExperienceManager *)((char *)this - 16), a2.x);
    CMiracastBannerExperienceManager::_UpdateViewPosition((CMiracastBannerExperienceManager *)((char *)this - 16));
  }
  if ( !*((_BYTE *)this + 201) )
  {
    v6 = *((_DWORD *)this + 58);
    v7 = 0;
    if ( x >= v6 && x <= *((_DWORD *)this + 60) )
    {
      v8 = *((_DWORD *)this + 59);
      if ( y >= v8 )
        v7 = y <= *((_DWORD *)this + 66) + v8;
    }
    v9 = 0;
    if ( x >= v6 && x <= *((_DWORD *)this + 60) && y >= *((_DWORD *)this + 59) )
      v9 = y <= *((_DWORD *)this + 61);
    if ( *((_BYTE *)this + 202) )
    {
      if ( v7 )
      {
        CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer((CMiracastBannerExperienceManager *)((char *)this - 16));
        CMiracastBannerExperienceManager::_Show((CMiracastBannerExperienceManager *)((char *)this - 16));
      }
    }
    else if ( !v9 )
    {
      CSingleViewShellExperience::Hide(
        (__int64)this + 304,
        (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)(unsigned int)y);
      *((_BYTE *)this + 202) = 1;
    }
  }
  return 0LL;
}
