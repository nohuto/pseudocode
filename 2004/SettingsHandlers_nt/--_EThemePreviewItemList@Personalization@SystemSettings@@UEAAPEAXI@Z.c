/*
 * XREFs of ??_EThemePreviewItemList@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18012E550
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ @ 0x18012E590 (--1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ThemePreviewItemList *__fastcall SystemSettings::Personalization::ThemePreviewItemList::`vector deleting destructor'(
        SystemSettings::Personalization::ThemePreviewItemList *this,
        char a2)
{
  SystemSettings::Personalization::ThemePreviewItemList::~ThemePreviewItemList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
