/*
 * XREFs of ?GetSelectedIndex@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAA_KXZ @ 0x18013AFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800D4774 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win_ea_1800D4774.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName::GetSelectedIndex(
        SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName *this)
{
  __int64 v1; // rbx
  const WCHAR *v3; // rbp
  __int64 i; // rsi

  v1 = 0LL;
  v3 = *(const WCHAR **)(*((_QWORD *)this + 37) + 48LL);
  if ( !*((_QWORD *)this + 41) )
    return 0LL;
  for ( i = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
          (const WCHAR **)(i + *((_QWORD *)this + 38)),
          v3,
          -1) != 2;
        i += 24LL )
  {
    if ( (unsigned __int64)++v1 >= *((_QWORD *)this + 41) )
      return 0LL;
  }
  return v1;
}
