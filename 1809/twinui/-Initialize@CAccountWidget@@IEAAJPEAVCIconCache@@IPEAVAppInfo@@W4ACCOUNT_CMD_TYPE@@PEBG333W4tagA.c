/*
 * XREFs of ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x180365E80
 * Callers:
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803667F8 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x18035BFD0 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x180365D08 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 *     ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1803660F4 (-LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?IsMRTTextResource@MRTUtils@@YA_NPEBG@Z @ 0x180438DF8 (-IsMRTTextResource@MRTUtils@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CAccountWidget::Initialize(
        __int64 a1,
        unsigned __int16 *a2,
        int a3,
        HWND *a4,
        int a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *lpString2,
        unsigned __int16 *a8,
        const unsigned __int16 *a9,
        int a10,
        int a11)
{
  int StringFromResource; // ebx
  unsigned __int16 *v17; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+28h] [rbp-30h]
  __int64 v19; // [rsp+30h] [rbp-28h]

  if ( !lpString2 )
    return 2147942487LL;
  if ( MRTUtils::IsMRTTextResource((LPCWCH)lpString2, a2) )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    StringFromResource = GetStringFromResource(a4, lpString2, &v17);
    if ( StringFromResource >= 0 )
      StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             a1 + 48,
                             v17,
                             0xFFFFFFFFFFFFFFFFuLL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  else
  {
    StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           a1 + 48,
                           lpString2,
                           0xFFFFFFFFFFFFFFFFuLL);
  }
  if ( StringFromResource >= 0 )
  {
    StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           a1 + 96,
                           a9,
                           0xFFFFFFFFFFFFFFFFuLL);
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
          a1 + 24,
          a6,
          0xFFFFFFFFFFFFFFFFuLL);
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
