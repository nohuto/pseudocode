/*
 * XREFs of ?Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z @ 0x180378954
 * Callers:
 *     ??$BinarySearchEx@VCPlayToCharmSessionStateCompareHelper@@@?$CTSimpleFixedArray@PEAVCPlayToCharmSessionState@@VCPlayToCharmSessionStateCompareHelper@@@@QEBAJAEBVCPlayToCharmSessionStateCompareHelper@@AEBQEAVCPlayToCharmSessionState@@PEA_K@Z @ 0x18037735C (--$BinarySearchEx@VCPlayToCharmSessionStateCompareHelper@@@-$CTSimpleFixedArray@PEAVCPlayToCharm.c)
 * Callees:
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18010DF54 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     WPP_SF_SS @ 0x18028BD40 (WPP_SF_SS.c)
 */

__int64 __fastcall CPlayToCharmSessionStateCompareHelper::Compare(
        CPlayToCharmSessionStateCompareHelper *this,
        const WCHAR **a2,
        const struct CPlayToCharmSessionState *a3)
{
  __int64 v4; // r8
  unsigned int v5; // ebx
  __int64 v7; // rax
  const WCHAR *v8; // rdx
  int v9; // esi

  v4 = *((_QWORD *)a3 + 4);
  v5 = -1;
  if ( v4 == -1 )
  {
    v7 = *((_QWORD *)a3 + 3);
    if ( v7 )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( *(_WORD *)(v7 + 2 * v4) );
    }
    else
    {
      LODWORD(v4) = 0;
    }
  }
  v8 = (const WCHAR *)&word_1804A8493[1];
  if ( *((_QWORD *)a3 + 3) )
    v8 = (const WCHAR *)*((_QWORD *)a3 + 3);
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         a2 + 3,
         v8,
         v4);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      &WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
      (const wchar_t *)a2[3],
      *((const wchar_t **)a3 + 3));
  }
  if ( v9 == 2 )
    return 0LL;
  if ( v9 == 3 )
    return 1;
  return v5;
}
