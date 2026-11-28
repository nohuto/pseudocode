/*
 * XREFs of ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x1801F0F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180009528 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x1801F18DC (-_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801F1AC0 (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StartUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801F1B1C (-_StartUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801F1B8C (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801F1C38 (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::ObservedTouchInput(
        CMiracastBannerExperienceManager *this,
        struct tagPOINT a2,
        int a3)
{
  LONG x; // ebx
  LONG v6; // r9d
  bool v7; // r8
  LONG v8; // ecx
  bool v9; // si
  char v10; // al
  CMiracastBannerExperienceManager *v11; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // rdx
  LONG y; // [rsp+4Ch] [rbp+14h]

  y = a2.y;
  x = a2.x;
  if ( *((_BYTE *)this + 194) )
    goto LABEL_14;
  if ( !*((_BYTE *)this + 288) )
  {
    if ( !a3 )
      goto LABEL_14;
    if ( a2.x < *((_DWORD *)this + 60)
      || a2.x > *((_DWORD *)this + 62)
      || a2.y < *((_DWORD *)this + 61)
      || a2.y > *((_DWORD *)this + 63) )
    {
LABEL_11:
      if ( !a3 )
        goto LABEL_14;
      goto LABEL_12;
    }
    *((_WORD *)this + 144) = 257;
    *((_DWORD *)this + 71) = a2.x - *((_DWORD *)this + 56);
  }
  if ( !a3 )
  {
    *((_DWORD *)this + 71) = 0;
    *((_WORD *)this + 144) = 0;
    goto LABEL_11;
  }
LABEL_12:
  if ( *((_BYTE *)this + 289) )
  {
    CMiracastBannerExperienceManager::_DragPopup((CMiracastBannerExperienceManager *)((char *)this - 24), a2.x);
    CMiracastBannerExperienceManager::_UpdateViewPosition((CMiracastBannerExperienceManager *)((char *)this - 24));
  }
LABEL_14:
  if ( !*((_BYTE *)this + 193) )
  {
    v6 = *((_DWORD *)this + 56);
    v7 = 0;
    if ( x >= v6 && x <= *((_DWORD *)this + 58) )
    {
      v8 = *((_DWORD *)this + 57);
      if ( y >= v8 )
        v7 = y <= *((_DWORD *)this + 65) + v8;
    }
    v9 = 0;
    if ( x >= v6 && x <= *((_DWORD *)this + 58) && y >= *((_DWORD *)this + 57) )
      v9 = y <= *((_DWORD *)this + 59);
    if ( a3 )
    {
      v10 = *((_BYTE *)this + 194);
      if ( !v10 )
        goto LABEL_28;
      if ( v7 )
      {
        CMiracastBannerExperienceManager::_Show((CMiracastBannerExperienceManager *)((char *)this - 24));
        CMiracastBannerExperienceManager::_StartUnpinnedDismissTimer((CMiracastBannerExperienceManager *)((char *)this - 24));
        v10 = *((_BYTE *)this + 194);
      }
      if ( !v10 )
      {
LABEL_28:
        v11 = (CMiracastBannerExperienceManager *)((char *)this - 24);
        if ( v9 )
        {
          CMiracastBannerExperienceManager::_StartUnpinnedDismissTimer(v11);
        }
        else
        {
          CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer(v11);
          CSingleViewShellExperience::Hide((__int64)this + 296, v12);
          *((_BYTE *)this + 194) = 1;
        }
      }
    }
  }
  return 0LL;
}
