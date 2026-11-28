/*
 * XREFs of ?GetSourceWindow@CDCompWindowThumbnail@@UEAAPEAUHWND__@@XZ @ 0x180091E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND__ *__fastcall CDCompWindowThumbnail::GetSourceWindow(CDCompWindowThumbnail *this)
{
  return *(HWND__ **)&this->_opacity;
}
