/*
 * XREFs of ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x180225160
 * Callers:
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x180224FB8 (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x180304198 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180095F5C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CDefaultUILangugageCache::GetCachedDefaultUILanguage(
        CDefaultUILangugageCache *this,
        unsigned __int16 **a2,
        __int64 a3,
        __int64 a4)
{
  int Error; // ebx
  PZZWSTR v6; // rdi
  __int64 v7; // r9
  PZZWSTR pwszLanguagesBuffer[4]; // [rsp+20h] [rbp-20h] BYREF
  CDefaultUILangugageCache *pcchLanguagesBuffer; // [rsp+60h] [rbp+20h] BYREF
  ULONG pulNumLanguages; // [rsp+68h] [rbp+28h] BYREF

  pcchLanguagesBuffer = this;
  *a2 = 0LL;
  Error = 0;
  if ( (_QWORD)xmmword_180555AB8 && *(_WORD *)xmmword_180555AB8 )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                           (__int64 *)&xmmword_180555AB8,
                           a2,
                           a3,
                           a4);
  AcquireSRWLockExclusive(&s_defaultUILanguageCache);
  if ( (_QWORD)xmmword_180555AB8 && *(_WORD *)xmmword_180555AB8 )
    goto LABEL_17;
  memset(pwszLanguagesBuffer, 0, 24);
  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)pwszLanguagesBuffer,
            0x104uLL);
  if ( Error >= 0 )
  {
    LODWORD(pcchLanguagesBuffer) = 260;
    v6 = pwszLanguagesBuffer[0];
    if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer[0], (PULONG)&pcchLanguagesBuffer) )
      goto LABEL_12;
    if ( GetLastError() != 122 )
      goto LABEL_11;
    LODWORD(pcchLanguagesBuffer) = 0;
    if ( !GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, 0LL, (PULONG)&pcchLanguagesBuffer) )
      goto LABEL_11;
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)pwszLanguagesBuffer,
              (unsigned int)pcchLanguagesBuffer);
    if ( Error >= 0 )
    {
      v6 = pwszLanguagesBuffer[0];
      if ( !GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer[0], (PULONG)&pcchLanguagesBuffer) )
LABEL_11:
        Error = ResultFromKnownLastError();
LABEL_12:
      if ( Error >= 0 && v6 && *v6 )
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &xmmword_180555AB8,
                  (__int64)v6,
                  0xFFFFFFFFFFFFFFFFuLL,
                  v7);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pwszLanguagesBuffer);
LABEL_17:
  ReleaseSRWLockExclusive(&s_defaultUILanguageCache);
  if ( Error >= 0 )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                           (__int64 *)&xmmword_180555AB8,
                           a2,
                           a3,
                           a4);
  return (unsigned int)Error;
}
