/*
 * XREFs of ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800B5C94
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180030AE4 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800BA8A0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x18002F430 (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18003349C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180033C88 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_Create @ 0x18008FB20 (DPA_Create.c)
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x1800AFDE0 (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1800B602C (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800B6C40 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800B6DE0 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800B6E40 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x1800B7C00 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::Init(struct _DPA **this, bool *a2)
{
  int v2; // ebx
  bool *v3; // r12
  HDPA v5; // rax
  BOOL v6; // esi
  signed int refreshed; // edi
  signed int v8; // eax
  int v9; // r13d
  __int64 v10; // r12
  __int64 v11; // r15
  CTranscodedImage *v12; // rax
  CTranscodedImage *v13; // rsi
  int TranscodedImageData; // ebp
  unsigned int v15; // edx
  signed int inserted; // eax
  int v18; // [rsp+30h] [rbp-388h]
  unsigned int v20; // [rsp+40h] [rbp-378h] BYREF
  unsigned int v21[3]; // [rsp+44h] [rbp-374h] BYREF
  _BYTE v22[8]; // [rsp+50h] [rbp-368h] BYREF
  int v23; // [rsp+58h] [rbp-360h]
  int v24; // [rsp+5Ch] [rbp-35Ch]
  unsigned __int16 v25[128]; // [rsp+270h] [rbp-148h] BYREF

  v2 = 0;
  v3 = a2;
  if ( a2 )
    *a2 = 0;
  CMultimonWallpaperState::Reset(this);
  *((_DWORD *)this + 81) = -1;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", v21) >= 0 )
    *((_DWORD *)this + 81) = v21[0];
  v5 = g_pfn_DPA_Create(4);
  v18 = 0;
  *this = v5;
  v6 = v5 != 0LL;
  v20 = -1;
  refreshed = v5 == 0LL ? 0x80004005 : 0;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TranscodedImageCount", &v20) < 0
    || (v8 = v20, v20 > 0x100) )
  {
    v8 = 256;
  }
  v9 = 0;
  if ( v6 )
  {
    v10 = v8;
    v11 = 0LL;
    do
    {
      if ( v11 >= v10 )
        break;
      v12 = (CTranscodedImage *)operator new(0x5E0uLL, (const struct std::nothrow_t *)&std::nothrow);
      v13 = v12;
      if ( v12 )
      {
        CTranscodedImage::CTranscodedImage(v12, v9);
        *((_DWORD *)v13 + 374) = -1;
        *((_QWORD *)v13 + 185) = 0LL;
      }
      else
      {
        v13 = 0LL;
      }
      if ( v13 )
      {
        TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                                v13,
                                (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v22);
        if ( TranscodedImageData < 0
          || (*((_DWORD *)v13 + 367) = v23,
              *((_DWORD *)v13 + 368) = v24,
              TranscodedImageData = CMemoryCachedImage::Init(v13, (const unsigned __int16 *)v13 + 314, 0, 0, 1),
              TranscodedImageData < 0)
          || (TranscodedImageData = StringCchCopyW((char *)v13 + 1212, 128LL, (char *)v25), TranscodedImageData < 0) )
        {
          CMemoryCachedImage::Reset(v13);
        }
        else
        {
          inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                       this,
                       v18++,
                       v13);
          refreshed = inserted;
          *((_BYTE *)this + v11 + 48) = 1;
        }
        if ( refreshed < 0 || TranscodedImageData < 0 )
          CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(v13, v15);
      }
      else
      {
        refreshed = -2147024882;
      }
      ++v9;
      ++v11;
    }
    while ( refreshed >= 0 );
    v3 = a2;
  }
  if ( refreshed >= 0 )
  {
    refreshed = CMultimonWallpaperState::RefreshDisplayConfig((CMultimonWallpaperState *)this, v3);
    if ( refreshed >= 0 )
    {
      if ( *this )
        v2 = *(_DWORD *)*this;
      if ( v2 < 1 )
        return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)refreshed;
}
