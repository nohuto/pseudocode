/*
 * XREFs of ?SetPageSessionId@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJU_GUID@@@Z @ 0x1800139B0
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
  xmmword_1804675A8 = (__int128)*a2;
  this[6] = *a2;
  return result;
}
