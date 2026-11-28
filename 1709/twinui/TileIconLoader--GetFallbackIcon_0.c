/*
 * XREFs of TileIconLoader::GetFallbackIcon_0 @ 0x18047B3D8
 * Callers:
 *     TileIconLoader::GetFallbackIcon @ 0x18047B294 (TileIconLoader--GetFallbackIcon.c)
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x18047B810 (TileIconLoader--GetIconAsWicBitmap_0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z @ 0x1804742F4 (-ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z.c)
 */

__int64 __fastcall TileIconLoader::GetFallbackIcon_0(
        TileIconLoader::GetIconParamsPriv *params,
        SHSTOCKICONID stockIconId,
        unsigned int bitmap,
        IWICBitmapSource **a4)
{
  int v7; // eax
  HRESULT v8; // ebx
  UINT nIconSize; // eax
  HRESULT IconW; // eax
  HRESULT v11; // r9d
  unsigned int v12; // edx
  const unsigned int *v13; // rdi
  unsigned int v14; // r14d
  HICON__ *m_ptr; // rsi
  DWORD LastError; // ebx
  unsigned int v17; // edx
  HRESULT v18; // r9d
  int v19; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (__cdecl*)(HICON__ *),&DestroyIcon,wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t> > > iconHandle; // [rsp+30h] [rbp-D0h] BYREF
  _SHSTOCKICONINFO stockIconInfo; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *a4 = 0LL;
  stockIconInfo.cbSize = 544;
  memset_0(&stockIconInfo.hIcon, 0, 0x218uLL);
  v7 = SHGetStockIconInfo(stockIconId, 0, &stockIconInfo);
  v8 = v7;
  if ( v7 >= 0 )
  {
    nIconSize = LOWORD(params->TargetSize.cx);
    iconHandle.m_ptr = 0LL;
    IconW = SHDefExtractIconW(stockIconInfo.szPath, stockIconInfo.iIcon, 0x102u, &iconHandle.m_ptr, 0LL, nIconSize);
    v8 = IconW;
    if ( IconW >= 0 )
    {
      v13 = TileIconLoader::c_SnapSizes;
      while ( 1 )
      {
        v14 = *v13;
        if ( !v8 )
          break;
        m_ptr = iconHandle.m_ptr;
        if ( iconHandle.m_ptr )
        {
          LastError = GetLastError();
          DestroyIcon(m_ptr);
          SetLastError(LastError);
        }
        iconHandle.m_ptr = 0LL;
        v8 = SHDefExtractIconW(
               stockIconInfo.szPath,
               stockIconInfo.iIcon,
               0x102u,
               &iconHandle.m_ptr,
               0LL,
               (unsigned __int16)v14);
        if ( v8 < 0 )
        {
          v11 = v8;
          v12 = 65;
          goto LABEL_14;
        }
        if ( ++v13 == (const unsigned int *)&unk_1805A7E34 )
        {
          if ( v8 == 1 )
          {
            v8 = -2147467259;
            v17 = 68;
            v18 = -2147467259;
            goto LABEL_17;
          }
          break;
        }
      }
      v19 = ConvertHICONToWICBitmap(params->ImagingFactory.ptr_, iconHandle.m_ptr, a4);
      v8 = v19;
      if ( v19 >= 0 )
        goto LABEL_18;
      v18 = v19;
      v17 = 69;
LABEL_17:
      wil::details::in1diag3::Return_Hr(retaddr, v17, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v18);
    }
    else
    {
      v11 = IconW;
      v12 = 55;
LABEL_14:
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v12, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v11);
    }
LABEL_18:
    if ( iconHandle.m_ptr )
      DestroyIcon(iconHandle.m_ptr);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x33u, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v7);
  }
  return (unsigned int)v8;
}
