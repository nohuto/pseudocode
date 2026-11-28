/*
 * XREFs of ?s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z @ 0x1803A59D8
 * Callers:
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ @ 0x1803A5458 (-RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000AF48 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CAJPEBGPEAPEAG@Z @ 0x1803A5B54 (-s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_GetCallingAppIdAndPackageFamilyName(
        wchar_t **ppszAppId,
        wchar_t **ppszPackageFamilyName)
{
  unsigned __int64 v4; // rdi
  int CallingProcessAppId; // eax
  unsigned int PackageFamilyNameFromAppId; // ebx
  wchar_t *pszStringData; // rdi
  wchar_t *v8; // rax
  const wchar_t *FileNameW; // rax
  unsigned int v10; // edx
  void *v11; // rcx
  unsigned __int64 v13; // [rsp+20h] [rbp-E0h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFamilyName; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR szPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  *ppszAppId = 0LL;
  *ppszPackageFamilyName = 0LL;
  memset(&spszAppId, 0, sizeof(spszAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  v4 = -1LL;
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&spszAppId._pszStringData);
  PackageFamilyNameFromAppId = CallingProcessAppId;
  if ( CallingProcessAppId < 0 )
  {
    if ( CallingProcessAppId == -2147023728 )
    {
      if ( GetModuleFileNameW(0LL, szPath, 0x104u) - 1 <= 0x103 )
      {
        FileNameW = PathFindFileNameW(szPath);
        do
          ++v4;
        while ( FileNameW[v4] );
        PackageFamilyNameFromAppId = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, FileNameW, v4, v13, ppszAppId);
      }
      else
      {
        PackageFamilyNameFromAppId = -2147024774;
      }
    }
  }
  else
  {
    memset(&spszPackageFamilyName, 0, sizeof(spszPackageFamilyName));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
    spszPackageFamilyName._cchStringData = -1LL;
    spszPackageFamilyName._cchStringDataCapacity = -1LL;
    pszStringData = spszAppId._pszStringData;
    PackageFamilyNameFromAppId = CSearchSuggestionsProvider::s_GetPackageFamilyNameFromAppId(
                                   spszAppId._pszStringData,
                                   &spszPackageFamilyName._pszStringData);
    if ( (int)(PackageFamilyNameFromAppId + 0x80000000) < 0 || PackageFamilyNameFromAppId == -2147023728 )
    {
      v8 = spszPackageFamilyName._pszStringData;
      PackageFamilyNameFromAppId = 0;
      *ppszAppId = pszStringData;
      *ppszPackageFamilyName = v8;
      memset(&spszAppId, 0, sizeof(spszAppId));
      memset(&spszPackageFamilyName, 0, sizeof(spszPackageFamilyName));
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  return PackageFamilyNameFromAppId;
}
