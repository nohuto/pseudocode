/*
 * XREFs of ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801F1AC0
 * Callers:
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x1801F0E20 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x1801F0F20 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x1801F1560 (-SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1801F15B0 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801F1C38 (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18020DF6C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x180210568 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 */

void __fastcall CMiracastBannerExperienceManager::_Show(CMiracastBannerExperienceManager *this)
{
  int v2; // ecx
  int v3; // ecx

  CMiracastBannerExperienceManager::_UpdateViewPosition(this);
  v2 = *((_DWORD *)this + 90);
  if ( !v2 )
  {
    if ( *((_DWORD *)this + 96) == 1 )
      goto LABEL_7;
LABEL_6:
    CSingleViewShellExperience::Show((char *)this + 320, 1LL);
    goto LABEL_7;
  }
  v3 = v2 - 1;
  if ( !v3 )
    goto LABEL_6;
  if ( v3 == 1 )
    CSingleViewShellExperience::Uncloak((CMiracastBannerExperienceManager *)((char *)this + 320));
LABEL_7:
  *((_BYTE *)this + 218) = 0;
}
