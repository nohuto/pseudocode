/*
 * XREFs of ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x180438F34
 * Callers:
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x180365BD0 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18012AC18 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?CreatePackageInfo@TileUtils@@YAJPEBGPEAPEAE@Z @ 0x180438988 (-CreatePackageInfo@TileUtils@@YAJPEBGPEAPEAE@Z.c)
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x180438C3C (-AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCA.c)
 *     ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z @ 0x180438D9C (-FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z.c)
 *     ?MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z @ 0x180438E64 (-MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z.c)
 *     McTemplateU0zqqzz @ 0x180439210 (McTemplateU0zqqzz.c)
 */

__int64 __fastcall MRTUtils::ProcessMRTFilePath(
        MRTUtils *this,
        struct IMrtResourceManager *a2,
        const unsigned __int16 *a3,
        enum DEVICE_SCALE_FACTOR *a4,
        unsigned __int16 **a5,
        enum TILE_THEME_SELECTOR *a6,
        LPCWSTR psz,
        LPWSTR *ppwsz,
        unsigned __int16 **a9)
{
  struct IUri *v9; // r14
  unsigned __int16 **v11; // r15
  char v12; // si
  int v16; // edx
  int v17; // ecx
  int PackageInfo; // ebx
  int v19; // r8d
  int v20; // r9d
  unsigned __int8 **v21; // r8
  const unsigned __int16 *NonMRTImageSubstring; // [rsp+40h] [rbp-38h]

  v9 = (struct IUri *)ppwsz;
  v11 = a9;
  v12 = 0;
  *ppwsz = 0LL;
  *(_BYTE *)v11 = 0;
  NonMRTImageSubstring = MRTUtils::FindNonMRTImageSubstring(psz, (const unsigned __int16 *)a2);
  if ( (int)MRTUtils::AlignDefaultContextWithTileAttributes(
              this,
              (const wchar_t *)a6,
              a3,
              a4,
              (const enum TILE_DUI_TEMPLATE *)a5) < 0 )
    goto LABEL_14;
  ppwsz = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
  PackageInfo = (*(__int64 (__fastcall **)(MRTUtils *, GUID *, LPWSTR **))(*(_QWORD *)this + 56LL))(
                  this,
                  &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                  &ppwsz);
  if ( PackageInfo >= 0 )
  {
    if ( a2 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&a9);
      PackageInfo = TileUtils::CreatePackageInfo((const WCHAR *)a2, (unsigned __int16 *)&a9, v21);
      if ( PackageInfo >= 0 )
      {
        PackageInfo = MRTUtils::MsAppxUriToFilePath(psz, (const unsigned __int16 *)ppwsz, (struct IResourceMap *)a9, v9);
        if ( PackageInfo >= 0 )
          *(_BYTE *)v11 = 1;
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&a9);
    }
    else
    {
      PackageInfo = -2147467261;
    }
    if ( PackageInfo < 0 )
    {
      PackageInfo = (*((__int64 (__fastcall **)(LPWSTR *, const unsigned __int16 *, struct IUri *))*ppwsz + 7))(
                      ppwsz,
                      NonMRTImageSubstring,
                      v9);
      *(_BYTE *)v11 = PackageInfo >= 0;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqqzz(v17, v16, v19, v20, PackageInfo, (__int64)psz, (__int64)v9->__vftable);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
  if ( PackageInfo < 0 )
  {
LABEL_14:
    PackageInfo = SHStrDupW(psz, (LPWSTR *)v9);
    if ( PackageInfo >= 0 )
    {
      if ( PathIsUNCW(psz) || PathGetDriveNumberW(psz) != -1 && psz[2] == 92 )
        v12 = 1;
      *(_BYTE *)v11 = v12;
    }
  }
  return (unsigned int)PackageInfo;
}
