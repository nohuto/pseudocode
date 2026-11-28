/*
 * XREFs of ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x1802953E8
 * Callers:
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x1802951FC (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1803657C8 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18001E6A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800F7938 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CDefaultUILangugageCache::GetCachedDefaultUILanguage(
        CDefaultUILangugageCache *this,
        unsigned __int16 **a2)
{
  int Error; // ebx
  __int64 v4; // r8
  const unsigned __int16 *v5; // rdi
  __int64 v6; // r8
  PZZWSTR pwszLanguagesBuffer[4]; // [rsp+20h] [rbp-20h] BYREF
  CDefaultUILangugageCache *pcchLanguagesBuffer; // [rsp+60h] [rbp+20h] BYREF
  ULONG pulNumLanguages; // [rsp+68h] [rbp+28h] BYREF

  pcchLanguagesBuffer = this;
  *a2 = 0LL;
  Error = 0;
  if ( (_QWORD)xmmword_1805A8030 && *(_WORD *)xmmword_1805A8030 )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                           &xmmword_1805A8030,
                           a2);
  AcquireSRWLockExclusive(&s_defaultUILanguageCache);
  if ( (_QWORD)xmmword_1805A8030 && *(_WORD *)xmmword_1805A8030 )
    goto LABEL_17;
  memset(pwszLanguagesBuffer, 0, 24);
  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)pwszLanguagesBuffer,
            0x104uLL,
            v4);
  if ( Error >= 0 )
  {
    LODWORD(pcchLanguagesBuffer) = 260;
    v5 = (const unsigned __int16 *)pwszLanguagesBuffer[0];
    if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer[0], (PULONG)&pcchLanguagesBuffer) )
      goto LABEL_12;
    if ( GetLastError() != 122 )
      goto LABEL_11;
    LODWORD(pcchLanguagesBuffer) = 0;
    if ( !GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, 0LL, (PULONG)&pcchLanguagesBuffer) )
      goto LABEL_11;
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)pwszLanguagesBuffer,
              (unsigned int)pcchLanguagesBuffer,
              v6);
    if ( Error >= 0 )
    {
      v5 = (const unsigned __int16 *)pwszLanguagesBuffer[0];
      if ( !GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer[0], (PULONG)&pcchLanguagesBuffer) )
LABEL_11:
        Error = ResultFromKnownLastError();
LABEL_12:
      if ( Error >= 0 && v5 && *v5 )
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&xmmword_1805A8030,
                  v5,
                  0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pwszLanguagesBuffer);
LABEL_17:
  ReleaseSRWLockExclusive(&s_defaultUILanguageCache);
  if ( Error >= 0 )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                           &xmmword_1805A8030,
                           a2);
  return (unsigned int)Error;
}
