/*
 * XREFs of ?GetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180167210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall SystemSettings::Personalization::CSlideshowSourceManager::GetValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  return SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue(this, a2);
}
