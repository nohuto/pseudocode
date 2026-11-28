/*
 * XREFs of ?GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18013AB80
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180006754 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180045DF0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180095E1C (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

signed int __fastcall CConnectedSearchShellService::GetAcceptLanguage(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  signed int result; // eax
  void *v4; // rcx
  int Error; // esi
  PZZWSTR v6; // rbx
  __int64 v7; // rax
  PCWSTR StringRawBuffer; // rax
  __int64 v9; // rax
  __int64 v11; // rbx
  unsigned __int16 *v12; // r14
  __int64 v13; // rdi
  wchar_t *v14; // r15
  ULONG pcchLanguagesBuffer; // [rsp+20h] [rbp-39h] BYREF
  HSTRING string; // [rsp+28h] [rbp-31h] BYREF
  ULONG pulNumLanguages; // [rsp+30h] [rbp-29h] BYREF
  PZZWSTR pwszLanguagesBuffer; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int16 *v19; // [rsp+40h] [rbp-19h] BYREF
  __int64 v20; // [rsp+48h] [rbp-11h]
  __int64 v21; // [rsp+50h] [rbp-9h]
  const WCHAR *v22; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v23[32]; // [rsp+60h] [rbp+7h] BYREF

  *a2 = 0LL;
  pcchLanguagesBuffer = 0;
  if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer)
    || (result = ResultFromKnownLastError(), result >= 0) )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&pwszLanguagesBuffer);
    Error = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1u, pcchLanguagesBuffer, (void **)&pwszLanguagesBuffer);
    if ( Error >= 0 )
    {
      v6 = pwszLanguagesBuffer;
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
          if ( !*v6 )
            break;
          string = 0LL;
          v22 = v6;
          WindowsDeleteString(0LL);
          string = 0LL;
          v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v23, &v22);
          Error = Bcp47Normalize(*(_QWORD *)(v7 + 24), &string);
          if ( Error >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                      &v19,
                      (__int64)L"%s, ",
                      StringRawBuffer);
          }
          WindowsDeleteString(string);
          v9 = -1LL;
          while ( v6[++v9] != 0 )
            ;
          v6 += v9 + 1;
        }
        while ( Error >= 0 );
        v11 = v20;
        v12 = v19;
        if ( v20 == -1 )
        {
          if ( v19 )
          {
            do
              ++v11;
            while ( v19[v11] );
          }
          else
          {
            v11 = 0LL;
          }
        }
        v13 = v11;
        if ( v11 )
        {
          v14 = &v19[v11 - 1];
          do
          {
            if ( !wcschr(L", ", *v14) )
              break;
            --v14;
            --v13;
          }
          while ( v13 );
          if ( v13 != v11 )
            v12[v13] = 0;
        }
        v19 = 0LL;
        v21 = 0LL;
        v20 = 0LL;
        *a2 = v12;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pwszLanguagesBuffer);
    return Error;
  }
  return result;
}
