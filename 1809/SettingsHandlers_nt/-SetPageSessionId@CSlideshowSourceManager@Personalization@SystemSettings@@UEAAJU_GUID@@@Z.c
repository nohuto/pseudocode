/*
 * XREFs of ?SetPageSessionId@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJU_GUID@@@Z @ 0x180014530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::SetPageSessionId(
        struct _GUID *this,
        struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  xmmword_1803E4728 = (__int128)*a2;
  this[6] = *a2;
  return result;
}
