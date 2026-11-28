/*
 * XREFs of ?StaticWinEventProc@GamingOverlayExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180231660
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOwner@?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@SAPEAVGamingOverlayExperienceManager@@PEAUHWINEVENTHOOK__@@@Z @ 0x18022BA80 (-GetOwner@-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@SAPEAVGamingOverlayExperienceM.c)
 *     ?WinEventProc@GamingOverlayExperienceManager@@AEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180231CBC (-WinEventProc@GamingOverlayExperienceManager@@AEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 */

void __fastcall GamingOverlayExperienceManager::StaticWinEventProc(__int64 a1, unsigned int a2, HWND a3, int a4)
{
  GamingOverlayExperienceManager *Owner; // rax
  HWINEVENTHOOK v7; // rdx
  int v8; // [rsp+20h] [rbp-28h]
  int v9; // [rsp+28h] [rbp-20h]
  unsigned int v10; // [rsp+30h] [rbp-18h]
  unsigned int v11; // [rsp+38h] [rbp-10h]

  if ( !a4 )
  {
    Owner = (GamingOverlayExperienceManager *)OwnedHWinEventHook<GamingOverlayExperienceManager>::GetOwner(a1);
    if ( Owner )
      GamingOverlayExperienceManager::WinEventProc(Owner, v7, a2, a3, v8, v9, v10, v11);
  }
}
