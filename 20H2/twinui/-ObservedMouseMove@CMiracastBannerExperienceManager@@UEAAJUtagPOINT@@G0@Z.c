/*
 * XREFs of ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x1801EDC50
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180011984 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x1801EEB74 (-_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z.c)
 *     ?_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x1801EEF08 (-_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801EF180 (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801EF4B4 (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801EF614 (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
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
  if ( !*((_BYTE *)this + 219) )
  {
    if ( *((_BYTE *)this + 221) )
    {
      CMiracastBannerExperienceManager::_DragPopup((CMiracastBannerExperienceManager *)((char *)this - 16), a2.x);
    }
    else
    {
      if ( !*((_BYTE *)this + 222) )
        goto LABEL_7;
      CMiracastBannerExperienceManager::_ResizePopup((CMiracastBannerExperienceManager *)((char *)this - 16), a2.x);
    }
    CMiracastBannerExperienceManager::_UpdateViewPosition((CMiracastBannerExperienceManager *)((char *)this - 16));
  }
LABEL_7:
  if ( !*((_BYTE *)this + 218) )
  {
    v6 = *((_DWORD *)this + 64);
    v7 = 0;
    if ( x >= v6 && x <= *((_DWORD *)this + 66) )
    {
      v8 = *((_DWORD *)this + 65);
      if ( y >= v8 )
        v7 = y <= *((_DWORD *)this + 76) + v8;
    }
    v9 = 0;
    if ( x >= v6 && x <= *((_DWORD *)this + 66) && y >= *((_DWORD *)this + 65) )
      v9 = y <= *((_DWORD *)this + 67);
    if ( *((_BYTE *)this + 219) )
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
        (__int64)this + 352,
        (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)(unsigned int)y);
      *((_BYTE *)this + 219) = 1;
    }
  }
  return 0LL;
}
