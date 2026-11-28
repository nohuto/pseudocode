/*
 * XREFs of ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804460C0
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180048228 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800485FC (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x1800481D4 (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800C73E0 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CWallpaperRenderer::_DeleteDiskCache(CWallpaperRenderer *this, unsigned int a2)
{
  _QWORD *v3; // rbx
  char **v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  char **v7; // rsi
  signed int v8; // edi
  const WCHAR *v9; // r8
  unsigned __int64 v10; // r9
  _QWORD *v11; // rax
  LPVOID *ppv; // [rsp+20h] [rbp-38h]
  LPVOID v13; // [rsp+30h] [rbp-28h] BYREF

  ++*((_DWORD *)this + 7);
  if ( CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this, a2) >= 0 )
  {
    v3 = 0LL;
    v4 = (char **)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v4;
    if ( v4 )
    {
      *v4 = 0LL;
      v4[1] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      v9 = (const WCHAR *)((char *)this + 472);
      v10 = -1LL;
      do
        ++v10;
      while ( v9[v10] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v6, v5, v9, v10, (__int64)ppv, v7) < 0 )
        goto LABEL_18;
      v7[1] = (char *)*((_QWORD *)this + 4);
      if ( CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             3u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &v13) < 0 )
        goto LABEL_18;
      v11 = operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
      v3 = v11;
      if ( v11 )
      {
        v11[5] = 1LL;
        *((_DWORD *)v11 + 12) = 0;
        v11[7] = 0LL;
        *((_DWORD *)v11 + 16) = 0;
        *v11 = &CDeleteDiskCacheTask::`vftable'{for `IRunnableTask'};
        v11[1] = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
        v11[2] = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
        v11[3] = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
        v11[4] = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
        v11[9] = v7;
      }
      else
      {
        v3 = 0LL;
      }
      v8 = v3 == 0LL ? 0x8007000E : 0;
      if ( v3 )
      {
        v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, void *, __int64, _DWORD))(*(_QWORD *)v13 + 24LL))(
               v13,
               v3,
               &unk_18059FEF0,
               -1LL,
               0);
        (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v8 < 0 && !v3 )
    {
LABEL_18:
      if ( v7 )
        CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v7);
    }
  }
}
