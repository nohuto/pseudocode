/*
 * XREFs of ?_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x18020C1D4
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x18020B9B4 (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTimeZoneInformationCache::_LookupCachedTZI(
        CTimeZoneInformationCache *this,
        __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  unsigned int v3; // r11d
  unsigned int v4; // r9d
  unsigned int v5; // edi
  unsigned int v6; // ebx
  char *v7; // rdx

  v3 = *((_DWORD *)this + 771);
  v4 = *((_DWORD *)this + 773);
  v5 = 0;
  v6 = 0;
  if ( v3 )
  {
    while ( *((_WORD *)this + 24 * v4) != a2 )
    {
      ++v6;
      v4 = v4 + 1 < v3 ? v4 + 1 : 0;
      if ( v6 >= v3 )
        return v5;
    }
    v5 = 1;
    v7 = (char *)this + 48 * v4;
    a3->Bias = *((_DWORD *)v7 + 1);
    a3->StandardName[0] = 0;
    a3->StandardDate = *(SYSTEMTIME *)(v7 + 8);
    a3->StandardBias = *((_DWORD *)v7 + 6);
    a3->DaylightName[0] = 0;
    a3->DaylightDate = *(SYSTEMTIME *)(v7 + 28);
    a3->DaylightBias = *((_DWORD *)v7 + 11);
    *((_DWORD *)this + 773) = v4;
  }
  return v5;
}
