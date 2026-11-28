/*
 * XREFs of ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x1801F1560
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180009528 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801F1AC0 (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801F1B8C (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::SetPinned(
        CMiracastBannerExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  *((_BYTE *)this + 217) = (_BYTE)a2;
  if ( (_BYTE)a2 )
  {
    CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer(this);
    if ( *((_BYTE *)this + 218) )
      CMiracastBannerExperienceManager::_Show(this);
  }
  else
  {
    CSingleViewShellExperience::Hide((__int64)this + 320, a2);
    *((_BYTE *)this + 218) = 1;
  }
  return 0LL;
}
