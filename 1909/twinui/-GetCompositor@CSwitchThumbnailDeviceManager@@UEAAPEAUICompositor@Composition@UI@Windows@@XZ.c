/*
 * XREFs of ?GetCompositor@CSwitchThumbnailDeviceManager@@UEAAPEAUICompositor@Composition@UI@Windows@@XZ @ 0x180093EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct Windows::UI::Composition::ICompositor *__fastcall CSwitchThumbnailDeviceManager::GetCompositor(
        CSwitchThumbnailDeviceManager *this)
{
  return (struct Windows::UI::Composition::ICompositor *)*((_QWORD *)this + 5);
}
