/*
 * XREFs of ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18018E350
 * Callers:
 *     _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator() @ 0x18018A2D4 (_lambda_0ec8bffbc229fcaa41d92656f7bcf71e_--operator().c)
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x180191300 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180191650 (-LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_MET.c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x180191860 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 *     ?LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z @ 0x180191AA0 (-LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z.c)
 * Callees:
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180014548 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800FA40C (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18012AC18 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetUILanguage(CConnectedSearchShellService *this, char **a2)
{
  int Error; // ebx
  void *v4; // rcx
  unsigned __int64 v5; // rdi
  unsigned int v6; // r8d
  HSTRING_HEADER *v7; // rax
  const char *StringRawBuffer; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-29h]
  ULONG pcchLanguagesBuffer; // [rsp+30h] [rbp-19h] BYREF
  HSTRING string; // [rsp+38h] [rbp-11h] BYREF
  PZZWSTR pwszLanguagesBuffer; // [rsp+40h] [rbp-9h] BYREF
  ULONG pulNumLanguages; // [rsp+48h] [rbp-1h] BYREF
  const WCHAR *v17[3]; // [rsp+50h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+1Fh] BYREF

  *a2 = 0LL;
  pcchLanguagesBuffer = 0;
  if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&pwszLanguagesBuffer);
    Error = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1, pcchLanguagesBuffer, (void **)&pwszLanguagesBuffer);
    if ( Error >= 0 )
    {
      if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v5 = -1LL;
        string = 0LL;
        memset(v17, 0, sizeof(v17));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v17,
          (const unsigned __int16 *)pwszLanguagesBuffer,
          0xFFFFFFFFFFFFFFFFuLL);
        WindowsDeleteString(string);
        string = 0LL;
        v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v17, v6);
        Error = Bcp47Normalize(v7[1].Reserved.Reserved1, &string);
        if ( Error >= 0 )
        {
          StringRawBuffer = (const char *)WindowsGetStringRawBuffer(string, 0LL);
          do
            ++v5;
          while ( *(_WORD *)&StringRawBuffer[2 * v5] );
          Error = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, StringRawBuffer, v5, v12, a2);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
        WindowsDeleteString(string);
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pwszLanguagesBuffer);
  }
  return (unsigned int)Error;
}
