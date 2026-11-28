/*
 * XREFs of ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x180304804
 * Callers:
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803050F0 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1802FB328 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x180304694 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 *     ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180304A5C (-LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?IsMRTTextResource@MRTUtils@@YA_NPEBG@Z @ 0x1803ED8D4 (-IsMRTTextResource@MRTUtils@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CAccountWidget::Initialize(
        __int64 a1,
        unsigned __int16 *a2,
        int a3,
        HWND *a4,
        int a5,
        __int64 a6,
        const unsigned __int16 *lpString2,
        unsigned __int16 *a8,
        __int64 a9,
        int a10,
        int a11)
{
  __int64 v16; // r9
  int StringFromResource; // ebx
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // r9
  unsigned __int16 *v21; // [rsp+20h] [rbp-38h] BYREF
  __int64 v22; // [rsp+28h] [rbp-30h]
  __int64 v23; // [rsp+30h] [rbp-28h]

  if ( !lpString2 )
    return 2147942487LL;
  if ( MRTUtils::IsMRTTextResource((LPCWCH)lpString2, a2) )
  {
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    StringFromResource = GetStringFromResource(a4, lpString2, &v21);
    if ( StringFromResource >= 0 )
      StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             (_QWORD *)(a1 + 48),
                             (__int64)v21,
                             0xFFFFFFFFFFFFFFFFuLL,
                             v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  }
  else
  {
    StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (_QWORD *)(a1 + 48),
                           (__int64)lpString2,
                           0xFFFFFFFFFFFFFFFFuLL,
                           v16);
  }
  if ( StringFromResource >= 0 )
  {
    StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (_QWORD *)(a1 + 96),
                           a9,
                           0xFFFFFFFFFFFFFFFFuLL,
                           v19);
    if ( StringFromResource >= 0 )
    {
      StringFromResource = CIconCache::LookupIcon((CIconCache *)a2, (struct AppInfo *)a4, a8, (HICON *)(a1 + 72));
      if ( StringFromResource >= 0
        || (StringFromResource = CIconCache::LookupIcon(
                                   (CIconCache *)a2,
                                   (struct AppInfo *)a4,
                                   L".Default_Dark_Icon",
                                   (HICON *)(a1 + 80)),
            StringFromResource >= 0)
        && (StringFromResource = CIconCache::LookupIcon(
                                   (CIconCache *)a2,
                                   (struct AppInfo *)a4,
                                   L".Default_Light_Icon",
                                   (HICON *)(a1 + 88)),
            StringFromResource >= 0) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (_QWORD *)(a1 + 24),
          a6,
          0xFFFFFFFFFFFFFFFFuLL,
          v20);
        *(_DWORD *)(a1 + 120) = a10;
        *(_DWORD *)(a1 + 124) = a11;
        Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)(a1 + 8), (volatile signed __int32 *)a4);
        *(_DWORD *)(a1 + 16) = a5;
        *(_DWORD *)(a1 + 136) = a3;
      }
    }
  }
  return (unsigned int)StringFromResource;
}
