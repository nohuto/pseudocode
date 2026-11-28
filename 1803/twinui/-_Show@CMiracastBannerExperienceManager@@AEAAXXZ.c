/*
 * XREFs of ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198BCC
 * Callers:
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x180198160 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180198A00 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198C98 (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x1801B8198 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x1801BB3F0 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 */

void __fastcall CMiracastBannerExperienceManager::_Show(CMiracastBannerExperienceManager *this)
{
  if ( *((_BYTE *)this + 448) )
  {
    CMiracastBannerExperienceManager::_UpdateViewPosition(this);
    if ( *((_DWORD *)this + 30) == 1 )
    {
      CSingleViewShellExperience::Show((char *)this + 80, 1LL);
    }
    else if ( *((_DWORD *)this + 30) == 2 )
    {
      CSingleViewShellExperience::Uncloak((CMiracastBannerExperienceManager *)((char *)this + 80));
    }
    *((_BYTE *)this + 448) = 0;
  }
}
