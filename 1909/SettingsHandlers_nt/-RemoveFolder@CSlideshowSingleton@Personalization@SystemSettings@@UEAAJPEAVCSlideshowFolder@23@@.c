/*
 * XREFs of ?RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x180179480
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x180065504 (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAI@Z @ 0x180175908 (-GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingle.c)
 *     ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x1801766D8 (-RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@2.c)
 *     ??$LockScreenSlideshowFolderRemoved@AEAU_GUID@@AEAJAEAI@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJAEAI@Z @ 0x180178CAC (--$LockScreenSlideshowFolderRemoved@AEAU_GUID@@AEAJAEAI@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AE.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::RemoveFolder(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        IShellItem *a2)
{
  struct SystemSettings::Personalization::ISlideshowSingleton *v3; // rdi
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = (struct SystemSettings::Personalization::ISlideshowSingleton *)((unsigned __int64)this & -(__int64)(this != (SystemSettings::Personalization::CSlideshowSingleton *)168));
  v5 = SystemSettings::Personalization::CSlideshowFolderHelper::RemoveFolder(
         (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
         a2,
         v3);
  if ( ThemeSettingsTelemetry::IsEnabled() )
  {
    SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderCount(
      (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
      v3,
      &v6);
    ThemeSettingsTelemetry::LockScreenSlideshowFolderRemoved<_GUID &,long &,unsigned int &>(
      (__int128 *)this + 49,
      (__int64)&v5,
      (__int64)&v6);
  }
  return v5;
}
