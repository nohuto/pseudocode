/*
 * XREFs of ??1BannerData@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ @ 0x69D08BB4
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ @ 0x69908DB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ.c)
 *     ??1?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@QAE@XZ @ 0x69D08B92 (--1-$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U-$default_delete@VBannerDat.c)
 *     ??_G?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@QAEPAXI@Z @ 0x69D09239 (--_G-$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U-$default_delete@VBannerDa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QAEXXZ @ 0x69BF6322 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 */

void __thiscall Microsoft::Windows::FileExplorer::Banners::BannerData::~BannerData(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  BOOL (__stdcall *v2)(HGDIOBJ); // [esp+Ch] [ebp-14h] BYREF
  BOOL (__stdcall *v3)(HGDIOBJ); // [esp+10h] [ebp-10h] BYREF
  int v4; // [esp+1Ch] [ebp-4h]

  v4 = 0;
  if ( *((_DWORD *)this + 37) )
  {
    CoTaskMemFree(*((LPVOID *)this + 37));
    *((_DWORD *)this + 37) = 0;
  }
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 40) = 0;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 33);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)this + 32);
  CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll((void **)this + 27);
  v4 = -1;
  if ( *((_DWORD *)this + 24) )
  {
    v3 = (BOOL (__stdcall *)(HGDIOBJ))*((_DWORD *)this + 24);
    v2 = DeleteObject;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  if ( *((_DWORD *)this + 23) )
  {
    v2 = (BOOL (__stdcall *)(HGDIOBJ))*((_DWORD *)this + 23);
    v3 = DeleteObject;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v2);
  }
  v4 = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 80);
  v4 = 3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 68);
  v4 = 4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 56);
  v4 = 5;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 44);
  v4 = 6;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 32);
  v4 = 7;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 20);
  v4 = 8;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 8);
}
