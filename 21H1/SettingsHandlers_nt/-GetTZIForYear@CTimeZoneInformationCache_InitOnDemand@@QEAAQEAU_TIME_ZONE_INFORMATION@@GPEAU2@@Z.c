/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x1801C8F88
 * Callers:
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x1801C916C (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 * Callees:
 *     ?_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1801C8ECC (-_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

struct _TIME_ZONE_INFORMATION *__fastcall CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
        CTimeZoneInformationCache_InitOnDemand *this,
        struct _TIME_ZONE_INFORMATION *a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  CTimeZoneInformationCache *v3; // rbx
  __int16 v4; // bp
  int v6; // edi
  RTL_SRWLOCK *v7; // r14
  char *v8; // rcx
  unsigned int v9; // eax
  int v10; // eax
  _TIME_ZONE_INFORMATION ptzi; // [rsp+20h] [rbp-D8h] BYREF

  v3 = g_tziCache;
  v4 = (__int16)this;
  v6 = 0;
  v7 = (RTL_SRWLOCK *)((char *)g_tziCache + 3072);
  AcquireSRWLockShared((PSRWLOCK)g_tziCache + 384);
  if ( GetTickCount() - *((_DWORD *)v3 + 770) < 0x3E8 )
    v6 = CTimeZoneInformationCache::_LookupCachedTZI(v3, v4, a2);
  ReleaseSRWLockShared(v7);
  if ( !v6 )
  {
    GetTimeZoneInformationForYear(v4, 0LL, &ptzi);
    AcquireSRWLockExclusive(v7);
    if ( GetTickCount() - *((_DWORD *)v3 + 770) >= 0x3E8 )
    {
      *((_DWORD *)v3 + 771) = 0;
      *((_DWORD *)v3 + 772) = 0;
      *((_DWORD *)v3 + 773) = 0;
      *((_DWORD *)v3 + 770) = GetTickCount();
    }
    else
    {
      v6 = CTimeZoneInformationCache::_LookupCachedTZI(v3, v4, a2);
    }
    if ( !v6 )
    {
      *((_WORD *)v3 + 24 * *((unsigned int *)v3 + 772)) = v4;
      v8 = (char *)v3 + 48 * *((unsigned int *)v3 + 772);
      *((_DWORD *)v8 + 1) = ptzi.Bias;
      *(SYSTEMTIME *)(v8 + 8) = ptzi.StandardDate;
      *((_DWORD *)v8 + 6) = ptzi.StandardBias;
      *(SYSTEMTIME *)(v8 + 28) = ptzi.DaylightDate;
      *((_DWORD *)v8 + 11) = ptzi.DaylightBias;
      v9 = *((_DWORD *)v3 + 771);
      if ( v9 < 0x40 )
        *((_DWORD *)v3 + 771) = v9 + 1;
      v10 = *((_DWORD *)v3 + 772);
      *((_DWORD *)v3 + 773) = v10;
      *((_DWORD *)v3 + 772) = (unsigned int)(v10 + 1) < 0x40 ? v10 + 1 : 0;
      v6 = CTimeZoneInformationCache::_LookupCachedTZI(v3, v4, a2);
    }
    ReleaseSRWLockExclusive(v7);
  }
  return (struct _TIME_ZONE_INFORMATION *)((unsigned __int64)a2 & -(__int64)(v6 != 0));
}
