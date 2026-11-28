/*
 * XREFs of ?SetCandidateWindowFontName@CCHSIMEDataBase@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180156E9C
 * Callers:
 *     ?SetSelectedIndex@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18014D370 (-SetSelectedIndex@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800D4774 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win_ea_1800D4774.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800E21EC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_SetCandidateWindowFontStyle@CCHSIMEDataBase@@AEAAJW4CandidateWindowFontSize@@PEBG@Z @ 0x18015D3DC (-_SetCandidateWindowFontStyle@CCHSIMEDataBase@@AEAAJW4CandidateWindowFontSize@@PEBG@Z.c)
 */

__int64 __fastcall CCHSIMEDataBase::SetCandidateWindowFontName(__int64 a1, const WCHAR **a2)
{
  int v4; // ebx

  v4 = 0;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         a2,
         *(const WCHAR **)(a1 + 48),
         -1) != 2 )
  {
    v4 = CCHSIMEDataBase::_SetCandidateWindowFontStyle(a1, *(unsigned int *)(a1 + 40), *a2);
    if ( v4 >= 0 )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        a1 + 48,
        (__int64)a2);
  }
  return (unsigned int)v4;
}
