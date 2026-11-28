/*
 * XREFs of ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x1801A2DE4
 * Callers:
 *     ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180192D60 (-SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180194ECC (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 *     ?_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801955D8 (-_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        struct ILSCSlideshowFeedManager **a2)
{
  *a2 = 0LL;
  if ( qword_1803E4738 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1803E4738 + 8LL))(qword_1803E4738);
    *a2 = (struct ILSCSlideshowFeedManager *)qword_1803E4738;
    return 0LL;
  }
  else
  {
    *a2 = 0LL;
    return 2147500037LL;
  }
}
