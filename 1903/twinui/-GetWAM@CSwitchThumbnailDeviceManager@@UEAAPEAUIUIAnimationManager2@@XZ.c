/*
 * XREFs of ?GetWAM@CSwitchThumbnailDeviceManager@@UEAAPEAUIUIAnimationManager2@@XZ @ 0x180091D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

wchar_t *__fastcall CSwitchThumbnailDeviceManager::GetWAM(MiracastDeviceChallenge *this)
{
  return this->_strDeviceInterfaceID._pszStringData;
}
