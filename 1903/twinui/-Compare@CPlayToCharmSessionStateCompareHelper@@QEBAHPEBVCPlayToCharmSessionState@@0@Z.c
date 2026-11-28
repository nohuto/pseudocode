/*
 * XREFs of ?Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z @ 0x180399604
 * Callers:
 *     ??$BinarySearchEx@VCPlayToCharmSessionStateCompareHelper@@@?$CTSimpleFixedArray@PEAVCPlayToCharmSessionState@@VCPlayToCharmSessionStateCompareHelper@@@@QEBAJAEBVCPlayToCharmSessionStateCompareHelper@@AEBQEAVCPlayToCharmSessionState@@PEA_K@Z @ 0x180397FE4 (--$BinarySearchEx@VCPlayToCharmSessionStateCompareHelper@@@-$CTSimpleFixedArray@PEAVCPlayToCharm.c)
 * Callees:
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18012F76C (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     WPP_SF_SS @ 0x1802A83E0 (WPP_SF_SS.c)
 */

__int64 __fastcall CPlayToCharmSessionStateCompareHelper::Compare(
        CPlayToCharmSessionStateCompareHelper *this,
        const CPlayToCharmSessionState *t1,
        const CPlayToCharmSessionState *t2)
{
  unsigned __int64 cchStringData; // r8
  unsigned int v5; // ebx
  wchar_t *pszStringData; // rax
  wchar_t *v8; // rdx
  int v9; // esi

  cchStringData = t2->spszDeviceName._cchStringData;
  v5 = -1;
  if ( cchStringData == -1LL )
  {
    pszStringData = t2->spszDeviceName._pszStringData;
    if ( pszStringData )
    {
      cchStringData = -1LL;
      do
        ++cchStringData;
      while ( pszStringData[cchStringData] );
    }
    else
    {
      cchStringData = 0LL;
    }
  }
  v8 = (wchar_t *)pszStatus;
  if ( t2->spszDeviceName._pszStringData )
    v8 = t2->spszDeviceName._pszStringData;
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         &t1->spszDeviceName,
         v8,
         cchStringData);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
      (const _GUID *)t1->spszDeviceName._pszStringData,
      (const _GUID *)t2->spszDeviceName._pszStringData);
  }
  if ( v9 == 2 )
    return 0LL;
  if ( v9 == 3 )
    return 1;
  return v5;
}
