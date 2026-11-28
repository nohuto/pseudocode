/*
 * XREFs of ?GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18018D1D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F674C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800FA40C (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18012AC18 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18018CD14 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

signed int __fastcall CConnectedSearchShellService::GetAcceptLanguage(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  signed int result; // eax
  void *v4; // rcx
  int Error; // edi
  PZZWSTR v6; // rbx
  unsigned int v7; // r8d
  __int64 v8; // rax
  PCWSTR StringRawBuffer; // rax
  __int64 v10; // rax
  __int64 v12; // rbx
  unsigned __int16 *v13; // rsi
  wchar_t *v14; // r14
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
    Error = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1, pcchLanguagesBuffer, (void **)&pwszLanguagesBuffer);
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
          v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v23, &v22, v7);
          Error = Bcp47Normalize(*(_QWORD *)(v8 + 24), &string);
          if ( Error >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                      &v19,
                      (size_t *)L"%s, ",
                      StringRawBuffer);
          }
          WindowsDeleteString(string);
          v10 = -1LL;
          while ( v6[++v10] != 0 )
            ;
          v6 += v10 + 1;
        }
        while ( Error >= 0 );
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v19);
        v12 = v20;
        v13 = v19;
        if ( v20 )
        {
          v14 = &v19[v20 - 1];
          do
          {
            if ( !wcschr(L", ", *v14) )
              break;
            --v14;
            --v12;
          }
          while ( v12 );
          if ( v12 != v20 )
            v13[v12] = 0;
        }
        v19 = 0LL;
        v21 = 0LL;
        v20 = 0LL;
        *a2 = v13;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pwszLanguagesBuffer);
    return Error;
  }
  return result;
}
