/*
 * XREFs of ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801BA5EC
 * Callers:
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801B8D5C (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     _lambda_5830ad5a92bbb85241a65ffe53ef9bde_::operator() @ 0x1801C3280 (_lambda_5830ad5a92bbb85241a65ffe53ef9bde_--operator().c)
 *     ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1803660F4 (-LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?GetDeviceInstanceIDFromInterfaceID@@YAJPEBGPEAPEAG@Z @ 0x180371E08 (-GetDeviceInstanceIDFromInterfaceID@@YAJPEBGPEAPEAG@Z.c)
 *     ?CopyTo@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180373988 (-CopyTo@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?RuntimeClassInitialize@MiracastConnection@@QEAAJPEAUIUnknown@@PEBG@Z @ 0x180374B88 (-RuntimeClassInitialize@MiracastConnection@@QEAAJPEAUIUnknown@@PEBG@Z.c)
 *     ?RuntimeClassInitialize@DeviceUninstaller@@QEAAJPEBGPEAUIDeviceUninstallerListener@@@Z @ 0x1803813B4 (-RuntimeClassInitialize@DeviceUninstaller@@QEAAJPEBGPEAUIDeviceUninstallerListener@@@Z.c)
 *     ?RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@@Z @ 0x180381B24 (-RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@.c)
 *     ?GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z @ 0x180401AC8 (-GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z @ 0x18043DC28 (-SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z.c)
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x18043E514 (-_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z.c)
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804400EC (-_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ @ 0x180440414 (-_ProjectPopulateUI@DevicesUI@@AEAAJXZ.c)
 *     ?_ProjectUpdateErrorString@DevicesUI@@AEAAXXZ @ 0x180440738 (-_ProjectUpdateErrorString@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18001DEE4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B85C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1801BA3F8 (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
        __int64 a1,
        char *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  int v6; // esi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax

  v3 = a3;
  v6 = 0;
  if ( a2 )
  {
    v7 = -1LL;
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)&a2[2 * v8] );
    if ( a3 == -1LL )
    {
      v3 = v8;
      v7 = v8;
    }
    else if ( a3 >= v8 )
    {
      do
        ++v7;
      while ( *(_WORD *)&a2[2 * v7] );
    }
    else
    {
      v7 = a3;
    }
    v6 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
           (HLOCAL *)a1,
           v3);
    if ( v6 >= 0 )
    {
      StringCchCopyNW(*(char **)a1, v3 + 1, a2, v7);
      *(_QWORD *)(a1 + 8) = v7;
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
  }
  return (unsigned int)v6;
}
