/*
 * XREFs of TileIconLoader::GetIconAsWicBitmap @ 0x1803B5484
 * Callers:
 *     TileIconLoader::GetIconAsStreamImpl_IShellItem_ @ 0x1803B4A34 (TileIconLoader--GetIconAsStreamImpl_IShellItem_.c)
 *     TileIconLoader::GetIconAsWicBitmapImageLists @ 0x1803B58FC (TileIconLoader--GetIconAsWicBitmapImageLists.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x1803B4D9C (TileIconLoader--GetBitmapFromExtractIcon.c)
 *     TileIconLoader::GetFallbackIcon @ 0x1803B5180 (TileIconLoader--GetFallbackIcon.c)
 *     TileIconLoader::GetIconFromExtractIcon @ 0x1803B5AD4 (TileIconLoader--GetIconFromExtractIcon.c)
 *     TileIconLoader::GetIconFromImageList @ 0x1803B5BA8 (TileIconLoader--GetIconFromImageList.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST@@W4IDLHID@@PEAPEAG@Z @ 0x1803B6338 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST@@W4IDLHID@@PEAPEAG@Z.c)
 *     ?ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1803B6954 (-ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsWicBitmap(
        TileIconLoader *this,
        IUnknown *punk,
        struct IWICBitmapSource *a3)
{
  HRESULT v6; // eax
  struct IWICBitmapSource **v7; // r9
  char v8; // bl
  LPITEMIDLIST v9; // rsi
  __int64 v10; // rdx
  int v11; // eax
  WCHAR *v12; // rbx
  int Icon; // eax
  int IconFromExtractIcon; // eax
  int IconFromImageList; // eax
  int v16; // r8d
  int FallbackIcon; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-18h] BYREF
  char v22; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  struct TileIconLoader::GetIconParamsPriv *v24; // [rsp+80h] [rbp+40h] BYREF
  LPCWSTR pszFile; // [rsp+90h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+98h] [rbp+58h]

  v24 = 0LL;
  *((_BYTE *)this + 24) = 0;
  a3->lpVtbl = 0LL;
  if ( (*((_BYTE *)this + 20) & 4) != 0 )
  {
    pv = 0LL;
    ppidl = 0LL;
    v22 = 1;
    v6 = SHGetIDListFromObject(punk, &ppidl);
    if ( v6 >= 0 )
    {
      v8 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        616LL,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)v6);
      v8 = 0;
    }
    if ( v22 )
    {
      v9 = ppidl;
      if ( ppidl != pv )
      {
        if ( pv )
          CoTaskMemFree(pv);
        pv = v9;
      }
    }
    if ( v8 )
    {
      pszFile = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&pszFile,
        0LL);
      v11 = ILGetHiddenStringAllocW(pv, v10, &pszFile);
      v12 = (WCHAR *)pszFile;
      if ( v11 )
      {
        pszFile = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pszFile);
        if ( SHCreateFileExtractIconW(v12, 1u, &GUID_000214fa_0000_0000_c000_000000000046, (void **)&pszFile) >= 0 )
        {
          *((_DWORD *)this + 5) |= 2u;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          Icon = TileIconLoader::GetBitmapFromExtractIcon(
                   (__int64)this,
                   (struct IExtractIconW *)pszFile,
                   0x102u,
                   (struct IWICBitmapSource **)&v24);
          if ( Icon < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              627LL,
              (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
              (const char *)(unsigned int)Icon);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pszFile);
      }
      if ( v12 )
        CoTaskMemFree(v12);
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( v24 )
      goto LABEL_28;
  }
  if ( *((_BYTE *)this + 24) )
    goto LABEL_32;
  if ( (*((_BYTE *)this + 20) & 2) != 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    IconFromExtractIcon = TileIconLoader::GetIconFromExtractIcon(this, punk, 258LL, &v24);
    if ( IconFromExtractIcon >= 0 )
      goto LABEL_28;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      637LL,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)IconFromExtractIcon);
  }
  *((_DWORD *)this + 5) &= ~2u;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  IconFromImageList = TileIconLoader::GetIconFromImageList(this, punk, &v24);
  if ( IconFromImageList >= 0
    || (wil::details::in1diag3::_Log_Hr(
          retaddr,
          646LL,
          (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
          (const char *)(unsigned int)IconFromImageList),
        *((_DWORD *)this + 5) |= 2u,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24),
        FallbackIcon = TileIconLoader::GetFallbackIcon((__int64)this, (__int64)punk, v16, &v24),
        v18 = FallbackIcon,
        FallbackIcon >= 0) )
  {
LABEL_28:
    if ( !*((_BYTE *)this + 24) )
    {
      FallbackIcon = TileIconLoader::ResizeBitmapIfRequired(this, v24, a3, v7);
      v18 = FallbackIcon;
      if ( FallbackIcon < 0 )
      {
        v19 = 660LL;
        goto LABEL_31;
      }
    }
LABEL_32:
    v18 = 0;
    goto LABEL_33;
  }
  v19 = 652LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
    (const char *)(unsigned int)FallbackIcon);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return v18;
}
