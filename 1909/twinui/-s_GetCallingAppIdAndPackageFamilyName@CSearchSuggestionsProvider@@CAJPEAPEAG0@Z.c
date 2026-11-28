/*
 * XREFs of ?s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z @ 0x180374874
 * Callers:
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ @ 0x1803742C0 (-RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180035884 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CAJPEBGPEAPEAG@Z @ 0x180374A04 (-s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_GetCallingAppIdAndPackageFamilyName(
        unsigned __int16 **a1,
        unsigned __int16 **a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int16 **v5; // rdx
  int CallingProcessAppId; // eax
  unsigned int PackageFamilyNameFromAppId; // ebx
  unsigned __int16 *v8; // rdi
  unsigned __int16 *v9; // rax
  const unsigned __int16 *FileNameW; // rax
  __int64 v11; // rdx
  void *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h]
  __int64 v17; // [rsp+40h] [rbp-C0h]
  PCWSTR pszItem; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h]
  WCHAR Filename[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  pszItem = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  v4 = -1LL;
  v19 = -1LL;
  v20 = -1LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pszItem, v5);
  PackageFamilyNameFromAppId = CallingProcessAppId;
  if ( CallingProcessAppId < 0 )
  {
    if ( CallingProcessAppId == -2147023728 )
    {
      if ( GetModuleFileNameW(0LL, Filename, 0x104u) - 1 <= 0x103 )
      {
        FileNameW = (const unsigned __int16 *)PathFindFileNameW(Filename);
        do
          ++v4;
        while ( FileNameW[v4] );
        PackageFamilyNameFromAppId = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, FileNameW, v4, v14, (void **)a1);
      }
      else
      {
        PackageFamilyNameFromAppId = -2147024774;
      }
    }
  }
  else
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    v8 = (unsigned __int16 *)pszItem;
    PackageFamilyNameFromAppId = CSearchSuggestionsProvider::s_GetPackageFamilyNameFromAppId(pszItem, &v15);
    if ( (int)(PackageFamilyNameFromAppId + 0x80000000) < 0 || PackageFamilyNameFromAppId == -2147023728 )
    {
      v9 = v15;
      PackageFamilyNameFromAppId = 0;
      *a1 = v8;
      *a2 = v9;
      pszItem = 0LL;
      v20 = 0LL;
      v19 = 0LL;
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  return PackageFamilyNameFromAppId;
}
