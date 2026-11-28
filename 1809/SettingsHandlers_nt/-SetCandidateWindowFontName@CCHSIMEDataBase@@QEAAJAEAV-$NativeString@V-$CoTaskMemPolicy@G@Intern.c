/*
 * XREFs of ?SetCandidateWindowFontName@CCHSIMEDataBase@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180166440
 * Callers:
 *     ?SetSelectedIndex@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015B3D0 (-SetSelectedIndex@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800E05D8 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win_ea_1800E05D8.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800EEFFC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_SetCandidateWindowFontStyle@CCHSIMEDataBase@@AEAAJW4CandidateWindowFontSize@@PEBG@Z @ 0x18016D304 (-_SetCandidateWindowFontStyle@CCHSIMEDataBase@@AEAAJW4CandidateWindowFontSize@@PEBG@Z.c)
 */

__int64 __fastcall CCHSIMEDataBase::SetCandidateWindowFontName(__int64 a1, const WCHAR **a2)
{
  int v4; // ebx

  v4 = 0;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         a2,
         *(const WCHAR **)(a1 + 56),
         -1) != 2 )
  {
    v4 = CCHSIMEDataBase::_SetCandidateWindowFontStyle(a1, *(unsigned int *)(a1 + 48), *a2);
    if ( v4 >= 0 )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        a1 + 56,
        (__int64)a2);
  }
  return (unsigned int)v4;
}
