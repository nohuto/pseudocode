/*
 * XREFs of ??0CTimeZoneInformationCache@@QAE@XZ @ 0x69A1FCC1
 * Callers:
 *     ?_EnsureCache@CTimeZoneInformationCache_InitOnDemand@@AAEHXZ @ 0x69A22262 (-_EnsureCache@CTimeZoneInformationCache_InitOnDemand@@AAEHXZ.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CTimeZoneInformationCache *__thiscall CTimeZoneInformationCache::CTimeZoneInformationCache(
        CTimeZoneInformationCache *this)
{
  CTimeZoneInformationCache *result; // eax
  size_t v3; // [esp-4h] [ebp-Ch]

  LODWORD(v3) = 3076;
  memset(this, 0, v3);
  *((_DWORD *)this + 769) = 0;
  *((_DWORD *)this + 770) = 0;
  result = this;
  *((_DWORD *)this + 771) = 0;
  *((_DWORD *)this + 772) = 0;
  return result;
}
