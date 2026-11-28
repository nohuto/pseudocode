/*
 * XREFs of ?InitializeAppId@CSearchSuggestionsProvider@@UEAAJPEBG@Z @ 0x1802F38B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?SetClientState@CSearchSuggestionsProvider@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBG@Z @ 0x1802F3C10 (-SetClientState@CSearchSuggestionsProvider@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_S.c)
 *     ?s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CAJPEBGPEAPEAG@Z @ 0x1802F41CC (-s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::InitializeAppId(
        CSearchSuggestionsProvider *this,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4)
{
  signed int PackageFamilyNameFromAppId; // ebx
  void *v7; // rcx
  __int64 v8; // rsi
  void *v9; // rcx
  unsigned __int16 *v10; // rsi
  unsigned __int16 *v12; // [rsp+20h] [rbp-60h] BYREF
  __int64 v13; // [rsp+28h] [rbp-58h]
  __int64 v14; // [rsp+30h] [rbp-50h]
  __int64 v15; // [rsp+38h] [rbp-48h] BYREF
  __int64 v16; // [rsp+40h] [rbp-40h]
  __int64 v17; // [rsp+48h] [rbp-38h]
  _BYTE v18[48]; // [rsp+50h] [rbp-30h] BYREF

  PackageFamilyNameFromAppId = *((_QWORD *)this + 15) != 0LL ? 0x80004005 : 0;
  if ( !*((_QWORD *)this + 15) )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    PackageFamilyNameFromAppId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                   &v15,
                                   (__int64)a2,
                                   0xFFFFFFFFFFFFFFFFuLL,
                                   a4);
    if ( PackageFamilyNameFromAppId >= 0 )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      PackageFamilyNameFromAppId = CSearchSuggestionsProvider::s_GetPackageFamilyNameFromAppId(a2, &v12);
      if ( PackageFamilyNameFromAppId >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
        v7 = (void *)*((_QWORD *)this + 8);
        v8 = v15;
        v15 = 0LL;
        v17 = 0LL;
        v16 = 0LL;
        if ( v7 )
          CoTaskMemFree(v7);
        *((_QWORD *)this + 8) = v8;
        *((_QWORD *)this + 10) = -1LL;
        *((_QWORD *)this + 9) = -1LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 88);
        v9 = (void *)*((_QWORD *)this + 11);
        v10 = v12;
        v12 = 0LL;
        v14 = 0LL;
        v13 = 0LL;
        if ( v9 )
          CoTaskMemFree(v9);
        *((_QWORD *)this + 11) = v10;
        *((_QWORD *)this + 13) = -1LL;
        *((_QWORD *)this + 12) = -1LL;
        memset_0(v18, 0, 0x28uLL);
        PackageFamilyNameFromAppId = CSearchSuggestionsProvider::SetClientState(
                                       (char *)this - 8,
                                       0LL,
                                       v18,
                                       0LL,
                                       v12,
                                       v13,
                                       v14,
                                       v15,
                                       v16,
                                       v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
  return (unsigned int)PackageFamilyNameFromAppId;
}
