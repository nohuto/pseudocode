/*
 * XREFs of ?SetPageSessionId@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJU_GUID@@@Z @ 0x180127790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::SetPageSessionId(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  xmmword_18039A638 = (__int128)*a2;
  *((_OWORD *)this + 6) = xmmword_18039A638;
  return result;
}
