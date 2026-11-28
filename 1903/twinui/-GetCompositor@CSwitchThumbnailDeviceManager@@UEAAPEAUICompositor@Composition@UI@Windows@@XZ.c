/*
 * XREFs of ?GetCompositor@CSwitchThumbnailDeviceManager@@UEAAPEAUICompositor@Composition@UI@Windows@@XZ @ 0x180091CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Windows::UI::Composition::ICompositor *__fastcall CSwitchThumbnailDeviceManager::GetCompositor(
        CSwitchThumbnailDeviceManager *this)
{
  return *(Windows::UI::Composition::ICompositor **)&this->gap10;
}
