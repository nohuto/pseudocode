/*
 * XREFs of ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x1802B08A0
 * Callers:
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x1802B06B4 (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x180385248 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AEE50 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CDefaultUILangugageCache::GetCachedDefaultUILanguage(
        CDefaultUILangugageCache *this,
        unsigned __int16 **a2)
{
  int Error; // ebx
  PZZWSTR v4; // rdi
  PZZWSTR pwszLanguagesBuffer[4]; // [rsp+20h] [rbp-20h] BYREF
  CDefaultUILangugageCache *pcchLanguagesBuffer; // [rsp+60h] [rbp+20h] BYREF
  ULONG pulNumLanguages; // [rsp+68h] [rbp+28h] BYREF

  pcchLanguagesBuffer = this;
  *a2 = 0LL;
  Error = 0;
  if ( (_QWORD)xmmword_1805D0160 && *(_WORD *)xmmword_1805D0160 )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                           &xmmword_1805D0160,
                           a2);
  AcquireSRWLockExclusive(&s_defaultUILanguageCache);
  if ( (_QWORD)xmmword_1805D0160 && *(_WORD *)xmmword_1805D0160 )
    goto LABEL_17;
  memset(pwszLanguagesBuffer, 0, 24);
  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)pwszLanguagesBuffer,
            0x104uLL);
  if ( Error >= 0 )
  {
    LODWORD(pcchLanguagesBuffer) = 260;
    v4 = pwszLanguagesBuffer[0];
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
      v4 = pwszLanguagesBuffer[0];
      if ( !GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer[0], (PULONG)&pcchLanguagesBuffer) )
LABEL_11:
        Error = ResultFromKnownLastError();
LABEL_12:
      if ( Error >= 0 && v4 && *v4 )
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&xmmword_1805D0160,
                  (__int64)v4,
                  0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pwszLanguagesBuffer);
LABEL_17:
  ReleaseSRWLockExclusive(&s_defaultUILanguageCache);
  if ( Error >= 0 )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                           &xmmword_1805D0160,
                           a2);
  return (unsigned int)Error;
}
