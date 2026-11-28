/*
 * XREFs of ?InitializeAppId@CSearchSuggestionsProvider@@UEAAJPEBG@Z @ 0x180374F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?SetClientState@CSearchSuggestionsProvider@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBG@Z @ 0x1803752A0 (-SetClientState@CSearchSuggestionsProvider@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_S.c)
 *     ?s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CAJPEBGPEAPEAG@Z @ 0x180375894 (-s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::InitializeAppId(
        CSearchSuggestionsProvider *this,
        const wchar_t *pszAppId)
{
  int PackageFamilyNameFromAppId; // ebx
  void *ifHighBitIsSetThenShiftLeftToYieldPointerToWeakReference; // rcx
  wchar_t *pszStringData; // rsi
  void *v7; // rcx
  wchar_t *v8; // rsi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFamilyName; // [rsp+20h] [rbp-60h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+38h] [rbp-48h] BYREF
  TYPEAHEAD_LOCAL_SETTINGS typeaheadSettings; // [rsp+50h] [rbp-30h] BYREF

  if ( this->_spszPackageFamilyName._pszStringData )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    memset(&spszAppId, 0, sizeof(spszAppId));
    PackageFamilyNameFromAppId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                   &spszAppId,
                                   pszAppId,
                                   0xFFFFFFFFFFFFFFFFuLL);
    if ( PackageFamilyNameFromAppId >= 0 )
    {
      memset(&spszPackageFamilyName, 0, sizeof(spszPackageFamilyName));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
      spszPackageFamilyName._cchStringData = -1LL;
      spszPackageFamilyName._cchStringDataCapacity = -1LL;
      PackageFamilyNameFromAppId = CSearchSuggestionsProvider::s_GetPackageFamilyNameFromAppId(
                                     pszAppId,
                                     &spszPackageFamilyName._pszStringData);
      if ( PackageFamilyNameFromAppId >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->refCount_);
        ifHighBitIsSetThenShiftLeftToYieldPointerToWeakReference = this->refCount_.ifHighBitIsSetThenShiftLeftToYieldPointerToWeakReference;
        pszStringData = spszAppId._pszStringData;
        memset(&spszAppId, 0, sizeof(spszAppId));
        if ( ifHighBitIsSetThenShiftLeftToYieldPointerToWeakReference )
          CoTaskMemFree(ifHighBitIsSetThenShiftLeftToYieldPointerToWeakReference);
        this->refCount_.refCount = (unsigned __int64)pszStringData;
        *(_QWORD *)&this->_dwSearchTypeAheadCookie = -1LL;
        this->_spSearchTypeAhead.ptr_ = (ISearchTypeAhead *)-1LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_dwTypeAheadTimeoutMilliseconds);
        v7 = *(void **)&this->_dwTypeAheadTimeoutMilliseconds;
        v8 = spszPackageFamilyName._pszStringData;
        memset(&spszPackageFamilyName, 0, sizeof(spszPackageFamilyName));
        if ( v7 )
          CoTaskMemFree(v7);
        *(_QWORD *)&this->_dwTypeAheadTimeoutMilliseconds = v8;
        this->_spszAppId._cchStringData = -1LL;
        this->_spszAppId._pszStringData = (wchar_t *)-1LL;
        memset_0(&typeaheadSettings, 0, sizeof(typeaheadSettings));
        PackageFamilyNameFromAppId = CSearchSuggestionsProvider::SetClientState(
                                       (CSearchSuggestionsProvider *)((char *)this - 8),
                                       STAF_NONE,
                                       &typeaheadSettings,
                                       0LL);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  }
  return (unsigned int)PackageFamilyNameFromAppId;
}
