/*
 * XREFs of ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804B623C
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x1804B4B00 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     SHParseDisplayName @ 0x18005B7B0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180106444 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1804B80EC (-GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?GetImageCount@CWallpaperRenderer@@QEAAHXZ @ 0x1804B827C (-GetImageCount@CWallpaperRenderer@@QEAAHXZ.c)
 *     ?GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z @ 0x1804B8444 (-GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_WriteImages(CDesktopWallpaper *this, struct IStream *a2)
{
  CWallpaperRenderer *v2; // r13
  int ImageCount; // eax
  HRESULT v4; // ebx
  unsigned __int64 v5; // rsi
  signed __int64 v6; // r12
  size_t v7; // rbx
  LPITEMIDLIST *v8; // rax
  LPITEMIDLIST *v9; // r14
  size_t v10; // rbx
  char *v11; // rax
  unsigned int v12; // r9d
  char *v13; // r15
  int v14; // edi
  int v15; // ebx
  signed __int64 i; // rsi
  __int64 v17; // r12
  __int64 v18; // rsi
  _WORD *v19; // rdi
  LPPERSISTSTREAM pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = (CDesktopWallpaper *)((char *)this + 48);
  ImageCount = CWallpaperRenderer::GetImageCount((CDesktopWallpaper *)((char *)this + 48));
  v4 = 0;
  v5 = ImageCount;
  if ( ImageCount > 0 )
  {
    v6 = ImageCount;
    v7 = 8LL * ImageCount;
    if ( !is_mul_ok(ImageCount, 8uLL) )
      v7 = -1LL;
    v8 = (LPITEMIDLIST *)operator new[]((DirectUI *)v7, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
      memset_0(v8, 0, v7);
    else
      v9 = 0LL;
    v10 = 16 * v5;
    if ( !is_mul_ok(v5, 0x10uLL) )
      v10 = -1LL;
    v11 = (char *)operator new[]((DirectUI *)v10, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v11;
    if ( v11 )
      memset_0(v11, 0, v10);
    else
      v13 = 0LL;
    v14 = 0;
    v4 = -2147024882;
    if ( v9 && v13 )
    {
      v15 = 0;
      if ( (int)v5 > 0 )
      {
        do
        {
          if ( CWallpaperRenderer::GetImageAt(v2, v15, pszName, v12) >= 0
            && SHParseDisplayName(pszName, 0LL, &v9[v14], 0, 0LL) >= 0
            && (int)CWallpaperRenderer::GetImageRectAt(v2, v15, (struct tagRECT *)&v13[16 * v14]) >= 0 )
          {
            ++v14;
          }
          ++v15;
        }
        while ( v15 < (int)v5 );
        v6 = v5;
      }
      LODWORD(pv) = v14;
      v4 = IStream_Write(a2, &pv, 4u);
      if ( v4 >= 0 && v14 > 0 )
      {
        v4 = STORAGE_SHCreateShellItemArrayFromIDLists((unsigned int)v14, v9, &v23);
        if ( v4 >= 0 )
        {
          v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, LPPERSISTSTREAM *))v23)(
                 v23,
                 &GUID_00000109_0000_0000_c000_000000000046,
                 &pv);
          if ( v4 >= 0 )
          {
            v4 = OleSaveToStream(pv, a2);
            ((void (__fastcall *)(LPPERSISTSTREAM))pv->lpVtbl->Release)(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
      }
      for ( i = 0LL; i < v6; ++i )
        CoTaskMemFree(v9[i]);
      if ( v4 >= 0 )
      {
        v17 = v14;
        v18 = 0LL;
        v19 = v13 + 8;
        do
        {
          if ( v18 >= v17 )
            break;
          LOWORD(pv) = *(v19 - 4);
          WORD1(pv) = *(v19 - 2);
          WORD2(pv) = *v19;
          HIWORD(pv) = v19[2];
          ++v18;
          v19 += 8;
          v4 = IStream_Write(a2, &pv, 8u);
        }
        while ( v4 >= 0 );
      }
    }
    CZeroInitNew::operator delete(v9);
    CZeroInitNew::operator delete(v13);
  }
  return (unsigned int)v4;
}
