/*
 * XREFs of ?AddFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z @ 0x18013B9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x180104B04 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAI@Z @ 0x180136104 (-GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingle.c)
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x180136B30 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ??$LockScreenSlideshowFolderAdded@AEAU_GUID@@AEAJAEAI@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJAEAI@Z @ 0x18013BE08 (--$LockScreenSlideshowFolderAdded@AEAU_GUID@@AEAJAEAI@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::AddFolder(
        unsigned __int64 this,
        const struct _ITEMIDLIST *a2)
{
  struct SystemSettings::Personalization::ISlideshowSingleton *v3; // rdi
  unsigned int v4; // esi
  _DWORD *v5; // rdx
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+60h] [rbp+18h] BYREF

  v3 = (struct SystemSettings::Personalization::ISlideshowSingleton *)(this & -(__int64)(this != 168));
  v4 = SystemSettings::Personalization::CSlideshowFolderHelper::AddFolder(
         (SystemSettings::Personalization::CSlideshowFolderHelper *)(this + 8),
         a2,
         v3,
         0,
         0);
  v8 = v4;
  v5 = (_DWORD *)*((_QWORD *)ThemeSettingsTelemetry::Instance() + 1);
  if ( v5 && *v5 )
  {
    SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderCount(
      (SystemSettings::Personalization::CSlideshowFolderHelper *)(this + 8),
      v3,
      &v7);
    ThemeSettingsTelemetry::LockScreenSlideshowFolderAdded<_GUID &,long &,unsigned int &>(this + 784, &v8, &v7);
  }
  return v4;
}
