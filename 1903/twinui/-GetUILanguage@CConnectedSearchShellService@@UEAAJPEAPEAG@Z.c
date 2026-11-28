/*
 * XREFs of ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801AD050
 * Callers:
 *     _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator() @ 0x1801A90A0 (_lambda_0ec8bffbc229fcaa41d92656f7bcf71e_--operator().c)
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1801B0090 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801B03E0 (-LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_MET.c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x1801B05F0 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 *     ?LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z @ 0x1801B0830 (-LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z.c)
 * Callees:
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180011134 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A2674 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18011C0A4 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetUILanguage(
        CConnectedSearchShellService *this,
        wchar_t **ppszUILanguage)
{
  int Error; // ebx
  void *v4; // rcx
  unsigned __int64 v5; // rdi
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  const wchar_t *StringRawBuffer; // rax
  unsigned int v9; // edx
  void *v10; // rcx
  unsigned __int64 v12; // [rsp+20h] [rbp-29h]
  unsigned int cchLanguages; // [rsp+30h] [rbp-19h] BYREF
  Microsoft::WRL::Wrappers::HString strBCP47Language; // [rsp+38h] [rbp-11h] BYREF
  CCoTaskMemPtr<unsigned short> spszLanguages; // [rsp+40h] [rbp-9h] BYREF
  unsigned int ulNumLanguages; // [rsp+48h] [rbp-1h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFirstLanguage; // [rsp+50h] [rbp+7h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+68h] [rbp+1Fh] BYREF

  *ppszUILanguage = 0LL;
  cchLanguages = 0;
  if ( GetUserPreferredUILanguages(8u, &ulNumLanguages, 0LL, &cchLanguages)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spszLanguages);
    Error = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1, cchLanguages, &spszLanguages._obj);
    if ( Error >= 0 )
    {
      if ( GetUserPreferredUILanguages(8u, &ulNumLanguages, spszLanguages._obj, &cchLanguages)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v5 = -1LL;
        strBCP47Language.hstr_ = 0LL;
        memset(&spszFirstLanguage, 0, sizeof(spszFirstLanguage));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          &spszFirstLanguage,
          spszLanguages._obj,
          0xFFFFFFFFFFFFFFFFuLL);
        WindowsDeleteString(strBCP47Language.hstr_);
        strBCP47Language.hstr_ = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &spszFirstLanguage, v6);
        Error = Bcp47Normalize(*(_QWORD *)(v7 + 24), &strBCP47Language);
        if ( Error >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(strBCP47Language.hstr_, 0LL);
          do
            ++v5;
          while ( StringRawBuffer[v5] );
          Error = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, StringRawBuffer, v5, v12, ppszUILanguage);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFirstLanguage);
        WindowsDeleteString(strBCP47Language.hstr_);
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_COMDLG_FILTERSPEC> *)&spszLanguages);
  }
  return (unsigned int)Error;
}
