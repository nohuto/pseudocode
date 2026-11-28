/*
 * XREFs of ?_AddTZIToCache@CTimeZoneInformationCache@@AEAAXGAEBU_TIME_ZONE_INFORMATION@@@Z @ 0x1803AE1BC
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1803ADFFC (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTimeZoneInformationCache::_AddTZIToCache(
        CTimeZoneInformationCache *this,
        __int16 a2,
        const struct _TIME_ZONE_INFORMATION *a3)
{
  char *v3; // rdx
  unsigned int v4; // eax
  int v5; // eax

  *((_WORD *)this + 24 * *((unsigned int *)this + 772)) = a2;
  v3 = (char *)this + 48 * *((unsigned int *)this + 772);
  *((_DWORD *)v3 + 1) = a3->Bias;
  *(SYSTEMTIME *)(v3 + 8) = a3->StandardDate;
  *((_DWORD *)v3 + 6) = a3->StandardBias;
  *(SYSTEMTIME *)(v3 + 28) = a3->DaylightDate;
  *((_DWORD *)v3 + 11) = a3->DaylightBias;
  v4 = *((_DWORD *)this + 771);
  if ( v4 < 0x40 )
    *((_DWORD *)this + 771) = v4 + 1;
  v5 = *((_DWORD *)this + 772);
  *((_DWORD *)this + 773) = v5;
  *((_DWORD *)this + 772) = (unsigned int)(v5 + 1) < 0x40 ? v5 + 1 : 0;
}
