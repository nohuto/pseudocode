/*
 * XREFs of ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804E1330
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180057164 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18009A590 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 * Callees:
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x1800570BC (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??_GCDeleteDiskCacheData@@QEAAPEAXI@Z @ 0x1804DD238 (--_GCDeleteDiskCacheData@@QEAAPEAXI@Z.c)
 */

void __fastcall CWallpaperRenderer::_DeleteDiskCache(CWallpaperRenderer *this, unsigned int a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  char **v6; // rdi
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  int v11; // esi
  LPVOID *ppv; // [rsp+20h] [rbp-38h]
  LPVOID v13; // [rsp+38h] [rbp-20h] BYREF

  ++*((_DWORD *)this + 7);
  if ( CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this, a2) >= 0 )
  {
    v3 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v3;
    v6 = (char **)v3;
    if ( v3 )
    {
      *v3 = 0LL;
      v3[1] = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      v7 = (const WCHAR *)((char *)this + 472);
      v8 = -1LL;
      do
        ++v8;
      while ( v7[v8] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v5, v4, v7, v8, (__int64)ppv, v6) < 0 )
        goto LABEL_18;
      v6[1] = (char *)*((_QWORD *)this + 4);
      if ( CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             3u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &v13) < 0 )
        goto LABEL_18;
      v9 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      if ( v9 )
      {
        v9[5] = 1LL;
        *((_DWORD *)v9 + 12) = 0;
        v9[7] = 0LL;
        *((_DWORD *)v9 + 16) = 0;
        *v9 = &CDeleteDiskCacheTask::`vftable'{for `IRunnableTask'};
        v9[1] = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
        v9[2] = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
        v9[3] = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
        v9[4] = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
        v9[9] = v6;
      }
      else
      {
        v10 = 0LL;
      }
      if ( v10 )
      {
        v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, void *, __int64, _DWORD))(*(_QWORD *)v13 + 24LL))(
                v13,
                v10,
                &unk_180649D90,
                -1LL,
                0);
        (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
      }
      else
      {
        v11 = -2147024882;
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
      if ( v11 < 0 && !v10 )
LABEL_18:
        CDeleteDiskCacheData::`scalar deleting destructor'((LPVOID *)v6);
    }
  }
}
