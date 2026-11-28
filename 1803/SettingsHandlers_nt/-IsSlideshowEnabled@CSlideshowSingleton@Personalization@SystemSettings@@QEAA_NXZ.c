/*
 * XREFs of ?IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801A51F8
 * Callers:
 *     ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180192B60 (-GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801957E0 (-SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B2D2C (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

char __fastcall SystemSettings::Personalization::CSlideshowSingleton::IsSlideshowEnabled(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  char v4; // bl
  SystemSettings::Personalization::CSlideshowSingleton *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = this;
  v4 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
              L"SlideshowEnabled",
              a4,
              (int *)&v6) >= 0 )
    return (_DWORD)v6 != 0;
  return v4;
}
