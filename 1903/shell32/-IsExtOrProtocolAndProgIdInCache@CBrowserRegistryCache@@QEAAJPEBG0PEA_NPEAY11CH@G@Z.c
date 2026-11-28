/*
 * XREFs of ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x180403D48
 * Callers:
 *     ?TryGetHttpRelatedProgIds@CApplicationAssociationRegistration@@UEAAJPEBG0PEAPEAG1@Z @ 0x1801A56B0 (-TryGetHttpRelatedProgIds@CApplicationAssociationRegistration@@UEAAJPEBG0PEAPEAG1@Z.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x18025E468 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18009C820 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18009CB34 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

__int64 __fastcall CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
        CBrowserRegistryCache *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool *a4,
        unsigned __int16 (*a5)[2][39])
{
  unsigned int v5; // ebx
  unsigned int v9; // eax
  unsigned __int16 *v10; // rcx
  unsigned int v11; // edi
  LPCWCH *v12; // rsi
  CBrowserRegistryCache *v13; // rcx
  int v14; // ebp
  __int64 v15; // rsi
  __int64 v16; // rdi

  v5 = 0;
  *a4 = 0;
  if ( a5 )
  {
    v9 = 0;
    v10 = (unsigned __int16 *)a5;
    do
    {
      ++v9;
      *v10 = 0;
      v10 += 39;
    }
    while ( v9 < 2 );
  }
  v11 = 0;
  v12 = (LPCWCH *)&c_rgszBrowserExts;
  do
  {
    if ( CompareStringOrdinal(a2, -1, *v12, -1, 1) == 2 )
      break;
    ++v11;
    ++v12;
  }
  while ( v11 < 2 );
  if ( v11 >= 2 )
    v14 = -2147024809;
  else
    v14 = CBrowserRegistryCache::EnsureCache(v13, 0);
  if ( v14 >= 0 )
  {
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_BrowserRegistryCache);
    v15 = 0LL;
    if ( *(&pv + 1) )
    {
      v16 = 78LL * (int)v11;
      while ( CompareStringOrdinal(a3, -1, (LPCWCH)(*((_QWORD *)pv + v15) + v16 + 520), -1, 1) != 2 )
      {
        if ( ++v15 >= (unsigned __int64)*(&pv + 1) )
          goto LABEL_18;
      }
      *a4 = 1;
      if ( a5 )
      {
        do
        {
          StringCchCopyW((char *)(*a5)[v5], 39LL, (char *)(78LL * (int)v5 + *((_QWORD *)pv + v15) + 520LL));
          ++v5;
        }
        while ( v5 < 2 );
      }
    }
LABEL_18:
    LeaveCriticalSection(&g_BrowserRegistryCache);
  }
  return (unsigned int)v14;
}
