/*
 * XREFs of ?GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801ABED0
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009F670 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A2674 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18011C0A4 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetAcceptLanguage(
        CConnectedSearchShellService *this,
        wchar_t **ppszAcceptLanguage)
{
  int Error; // edi
  void *v4; // rcx
  wchar_t *pszStringData; // rbx
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  PCWSTR StringRawBuffer; // rax
  __int64 v9; // rax
  unsigned __int64 cchStringDataCapacity; // rbx
  wchar_t *cchStringData; // r14
  unsigned __int64 v12; // rsi
  wchar_t *v13; // r15
  Microsoft::WRL::Wrappers::HString strBCP47Language; // [rsp+28h] [rbp-39h] BYREF
  HSTRING ulNumLanguages; // [rsp+30h] [rbp-31h] BYREF
  CCoTaskMemPtr<unsigned short> spszLanguages; // [rsp+38h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUILanguageList; // [rsp+40h] [rbp-21h] BYREF
  __int64 v19; // [rsp+58h] [rbp-9h]
  wchar_t *strRef; // [rsp+60h] [rbp-1h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v21; // [rsp+68h] [rbp+7h] BYREF

  *ppszAcceptLanguage = 0LL;
  LODWORD(strBCP47Language.hstr_) = 0;
  if ( GetThreadPreferredUILanguages(0x38u, (PULONG)&spszLanguages, 0LL, (PULONG)&strBCP47Language)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spszUILanguageList);
    Error = _AllocArray<unsigned short,CTCoAllocPolicy>(
              v4,
              1,
              LODWORD(strBCP47Language.hstr_),
              &spszUILanguageList._pszStringData);
    if ( Error >= 0 )
    {
      pszStringData = spszUILanguageList._pszStringData;
      if ( GetThreadPreferredUILanguages(
             0x38u,
             (PULONG)&spszLanguages,
             spszUILanguageList._pszStringData,
             (PULONG)&strBCP47Language) )
      {
        Error = 0;
        goto LABEL_7;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
LABEL_7:
        spszUILanguageList._cchStringData = 0LL;
        spszUILanguageList._cchStringDataCapacity = 0LL;
        v19 = 0LL;
        do
        {
          if ( !*pszStringData )
            break;
          ulNumLanguages = 0LL;
          strRef = pszStringData;
          WindowsDeleteString(0LL);
          ulNumLanguages = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (const wchar_t **)&strRef, v6);
          Error = Bcp47Normalize(*(_QWORD *)(v7 + 24), &ulNumLanguages);
          if ( Error >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(ulNumLanguages, 0LL);
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUILanguageList._cchStringData,
                      L"%s, ",
                      StringRawBuffer);
          }
          WindowsDeleteString(ulNumLanguages);
          v9 = -1LL;
          do
            ++v9;
          while ( pszStringData[v9] );
          pszStringData += v9 + 1;
        }
        while ( Error >= 0 );
        cchStringDataCapacity = spszUILanguageList._cchStringDataCapacity;
        cchStringData = (wchar_t *)spszUILanguageList._cchStringData;
        if ( spszUILanguageList._cchStringDataCapacity == -1LL )
        {
          if ( spszUILanguageList._cchStringData )
          {
            cchStringDataCapacity = -1LL;
            do
              ++cchStringDataCapacity;
            while ( *(_WORD *)(spszUILanguageList._cchStringData + 2 * cchStringDataCapacity) );
          }
          else
          {
            cchStringDataCapacity = 0LL;
          }
        }
        v12 = cchStringDataCapacity;
        if ( cchStringDataCapacity )
        {
          v13 = (wchar_t *)(spszUILanguageList._cchStringData - 2 + 2 * cchStringDataCapacity);
          do
          {
            if ( !wcschr(L", ", *v13) )
              break;
            --v13;
            --v12;
          }
          while ( v12 );
          if ( v12 != cchStringDataCapacity )
            cchStringData[v12] = 0;
        }
        spszUILanguageList._cchStringData = 0LL;
        v19 = 0LL;
        spszUILanguageList._cchStringDataCapacity = 0LL;
        *ppszAcceptLanguage = cchStringData;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUILanguageList._cchStringData);
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_COMDLG_FILTERSPEC> *)&spszUILanguageList);
  }
  return (unsigned int)Error;
}
