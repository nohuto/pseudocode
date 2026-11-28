/*
 * XREFs of ?GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801AA960
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180095A00 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A49C4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18011CEA4 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetAcceptLanguage(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  int Error; // edi
  void *v4; // rcx
  PZZWSTR v5; // rbx
  unsigned int v6; // r8d
  __int64 v7; // rax
  PCWSTR StringRawBuffer; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned __int16 *v11; // r14
  __int64 v12; // rsi
  wchar_t *v13; // r15
  ULONG pcchLanguagesBuffer; // [rsp+28h] [rbp-39h] BYREF
  HSTRING string; // [rsp+30h] [rbp-31h] BYREF
  ULONG pulNumLanguages; // [rsp+38h] [rbp-29h] BYREF
  PZZWSTR pwszLanguagesBuffer; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int16 *v19; // [rsp+48h] [rbp-19h] BYREF
  __int64 v20; // [rsp+50h] [rbp-11h]
  __int64 v21; // [rsp+58h] [rbp-9h]
  const WCHAR *v22; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v23[32]; // [rsp+68h] [rbp+7h] BYREF

  *a2 = 0LL;
  pcchLanguagesBuffer = 0;
  if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&pwszLanguagesBuffer);
    Error = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1, pcchLanguagesBuffer, (void **)&pwszLanguagesBuffer);
    if ( Error >= 0 )
    {
      v5 = pwszLanguagesBuffer;
      if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer) )
      {
        Error = 0;
        goto LABEL_7;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
LABEL_7:
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        do
        {
          if ( !*v5 )
            break;
          string = 0LL;
          v22 = v5;
          WindowsDeleteString(0LL);
          string = 0LL;
          v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v23, &v22, v6);
          Error = Bcp47Normalize(*(_QWORD *)(v7 + 24), &string);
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
        v10 = v20;
        v11 = v19;
        if ( v20 == -1 )
        {
          if ( v19 )
          {
            v10 = -1LL;
            do
              ++v10;
            while ( v19[v10] );
          }
          else
          {
            v10 = 0LL;
          }
        }
        v12 = v10;
        if ( v10 )
        {
          v13 = &v19[v10 - 1];
          do
          {
            if ( !wcschr(L", ", *v13) )
              break;
            --v13;
            --v12;
          }
          while ( v12 );
          if ( v12 != v10 )
            v11[v12] = 0;
        }
        v19 = 0LL;
        v21 = 0LL;
        v20 = 0LL;
        *a2 = v11;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pwszLanguagesBuffer);
  }
  return (unsigned int)Error;
}
