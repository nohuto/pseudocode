/*
 * XREFs of ?Search@?$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QEBAHPEBUCLSID_CACHE_ENTRY@@HP6AH00_J@Z1I@Z @ 0x180282E6C
 * Callers:
 *     ?_FindCachedEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x180283040 (-_FindCachedEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x1802830E8 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?s_CompareEntries@CCLSIDInfoCache@@CAHPEBUCLSID_CACHE_ENTRY@@0_J@Z @ 0x18028361C (-s_CompareEntries@CCLSIDInfoCache@@CAHPEBUCLSID_CACHE_ENTRY@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<CLSID_CACHE_ENTRY>::Search(
        HDSA *a1,
        const struct CLSID_CACHE_ENTRY *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  int v8; // esi
  int v9; // ebx
  const struct CLSID_CACHE_ENTRY *ItemPtr; // rax
  unsigned int v12; // edi
  int v13; // eax
  int v14; // ebp
  int v15; // esi
  const struct CLSID_CACHE_ENTRY *v16; // rax
  int v17; // edi
  const struct CLSID_CACHE_ENTRY *v18; // rax

  if ( *a1 )
    v8 = *(_DWORD *)*a1;
  else
    v8 = 0;
  v9 = 0;
  if ( (a6 & 1) == 0 )
  {
    if ( v8 <= 0 )
      return 0xFFFFFFFFLL;
    while ( 1 )
    {
      ItemPtr = (const struct CLSID_CACHE_ENTRY *)g_pfn_DSA_GetItemPtr(*a1, v9);
      if ( !(unsigned int)CCLSIDInfoCache::s_CompareEntries(a2, ItemPtr, 0LL) )
        break;
      if ( ++v9 >= v8 )
        return 0xFFFFFFFFLL;
    }
    return (unsigned int)v9;
  }
  v12 = -1;
  v13 = 0;
  v14 = 0;
  v15 = v8 - 1;
  if ( v15 < 0 )
  {
LABEL_16:
    if ( (a6 & 6) != 0 )
    {
      v12 = v9;
      if ( v13 > 0 )
        return (unsigned int)v14;
    }
    return v12;
  }
  while ( 1 )
  {
    v9 = (v15 + v14) / 2;
    v16 = (const struct CLSID_CACHE_ENTRY *)g_pfn_DSA_GetItemPtr(*a1, v9);
    v13 = CCLSIDInfoCache::s_CompareEntries(a2, v16, 0LL);
    if ( v13 >= 0 )
      break;
    v15 = v9 - 1;
LABEL_15:
    if ( v14 > v15 )
      goto LABEL_16;
  }
  if ( v13 > 0 )
  {
    v14 = v9 + 1;
    goto LABEL_15;
  }
  if ( v9 > 0 )
  {
    do
    {
      v17 = v9 - 1;
      v18 = (const struct CLSID_CACHE_ENTRY *)g_pfn_DSA_GetItemPtr(*a1, v9 - 1);
      if ( (unsigned int)CCLSIDInfoCache::s_CompareEntries(a2, v18, 0LL) )
        break;
      --v9;
    }
    while ( v17 > 0 );
  }
  return (unsigned int)v9;
}
