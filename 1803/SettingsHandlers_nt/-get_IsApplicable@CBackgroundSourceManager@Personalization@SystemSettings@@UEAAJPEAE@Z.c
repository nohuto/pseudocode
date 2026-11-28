/*
 * XREFs of ?get_IsApplicable@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801818C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801A0A44 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSourceManager::get_IsApplicable(
        SystemSettings::Personalization::CBackgroundSourceManager *this,
        bool *a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
    (SystemSettings::Personalization *)&v4,
    (enum BackgroundType *)a2);
  *a2 = v4 == 2;
  return 0LL;
}
