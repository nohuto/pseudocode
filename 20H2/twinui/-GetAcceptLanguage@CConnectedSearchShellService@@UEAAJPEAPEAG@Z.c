/*
 * XREFs of ?GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18018C180
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180040D68 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A1B90 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18011DB80 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConnectedSearchShellService::GetAcceptLanguage(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  void *v3; // rcx
  int Error; // esi
  PZZWSTR v5; // rbx
  unsigned int v6; // r8d
  HSTRING_HEADER *v7; // rax
  PCWSTR StringRawBuffer; // rax
  __int64 v9; // rax
  unsigned __int16 *v10; // r15
  __int64 v11; // rbx
  __int64 v12; // r14
  wchar_t *v13; // r12
  ULONG pcchLanguagesBuffer; // [rsp+28h] [rbp-39h] BYREF
  PZZWSTR pwszLanguagesBuffer; // [rsp+30h] [rbp-31h] BYREF
  ULONG pulNumLanguages; // [rsp+38h] [rbp-29h] BYREF
  HSTRING string; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int16 *v19; // [rsp+48h] [rbp-19h] BYREF
  __int64 v20; // [rsp+50h] [rbp-11h]
  __int64 v21; // [rsp+58h] [rbp-9h]
  const WCHAR *v22[2]; // [rsp+60h] [rbp-1h] BYREF
  HSTRING_HEADER v23; // [rsp+70h] [rbp+Fh] BYREF

  v22[1] = (const WCHAR *)-2LL;
  *a2 = 0LL;
  pcchLanguagesBuffer = 0;
  if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    pwszLanguagesBuffer = 0LL;
    Error = _AllocArray<unsigned short,CTCoAllocPolicy>(v3, 1, pcchLanguagesBuffer, (void **)&pwszLanguagesBuffer);
    if ( Error >= 0 )
    {
      if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer) )
      {
        Error = 0;
        goto LABEL_7;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
LABEL_7:
        v5 = pwszLanguagesBuffer;
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        do
        {
          if ( !*v5 )
            break;
          v22[0] = v5;
          WindowsDeleteString(0LL);
          string = 0LL;
          v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, v22, v6);
          Error = Bcp47Normalize(v7[1].Reserved.Reserved1, &string);
          if ( Error >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                      &v19,
                      L"%s, ",
                      StringRawBuffer);
          }
          WindowsDeleteString(string);
          v9 = -1LL;
          do
            ++v9;
          while ( v5[v9] );
          v5 += v9 + 1;
        }
        while ( Error >= 0 );
        v10 = v19;
        v11 = v20;
        if ( v20 == -1 )
        {
          if ( v19 )
          {
            v11 = -1LL;
            do
              ++v11;
            while ( v19[v11] );
          }
          else
          {
            v11 = 0LL;
          }
        }
        v12 = v11;
        if ( v11 )
        {
          v13 = &v19[v11 - 1];
          do
          {
            if ( !wcschr(L", ", *v13) )
              break;
            --v13;
            --v12;
          }
          while ( v12 );
          if ( v12 != v11 )
            v10[v12] = 0;
        }
        v19 = 0LL;
        v21 = 0LL;
        v20 = 0LL;
        *a2 = v10;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      }
    }
    CoTaskMemFree(pwszLanguagesBuffer);
  }
  return (unsigned int)Error;
}
