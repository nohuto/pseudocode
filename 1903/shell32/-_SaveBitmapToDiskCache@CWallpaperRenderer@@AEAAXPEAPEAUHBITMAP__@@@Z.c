/*
 * XREFs of ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x180047BFC
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180047B28 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x180048040 (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??_GCSaveDiskCacheData@@QEAAPEAXI@Z @ 0x1804B71AC (--_GCSaveDiskCacheData@@QEAAPEAXI@Z.c)
 */

void __fastcall CWallpaperRenderer::_SaveBitmapToDiskCache(CWallpaperRenderer *this, HBITMAP *a2)
{
  _QWORD *v4; // rax
  unsigned int v5; // edx
  _QWORD *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rsi
  int v9; // edx
  int v10; // ecx
  char *v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  int v15; // esi
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  if ( (int)CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this) >= 0 )
  {
    v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v4;
    if ( v4 )
    {
      *v4 = 0LL;
      v4[1] = 0LL;
      v4[2] = 0LL;
      *((_DWORD *)v4 + 6) = 4;
      *((_BYTE *)v4 + 40) = 0;
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      v6[1] = *a2;
      v7 = *((_QWORD *)this + 1);
      if ( v7 && *(_BYTE *)(v7 + 620) )
        *((_BYTE *)v6 + 40) = 1;
      *a2 = 0LL;
      v8 = *((_QWORD *)this + 10);
      if ( !v8 )
        goto LABEL_23;
      EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
      *((_DWORD *)v6 + 4) = *(_DWORD *)(v8 + 60);
      *((_DWORD *)v6 + 5) = *(_DWORD *)(v8 + 64);
      *((_DWORD *)v6 + 6) = *(_DWORD *)(v8 + 68);
      LeaveCriticalSection((LPCRITICAL_SECTION)v8);
      v11 = (char *)this + 472;
      v6[4] = *((_QWORD *)this + 4);
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)&v11[2 * v12] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v10, v9, (_DWORD)v11, v12) < 0
        || CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             3u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &ppv) < 0 )
      {
        goto LABEL_23;
      }
      v13 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
      v14 = v13;
      if ( v13 )
      {
        v13[5] = 1LL;
        *((_DWORD *)v13 + 12) = 0;
        v13[7] = 0LL;
        *((_DWORD *)v13 + 16) = 0;
        *v13 = &CSaveDiskCacheTask::`vftable'{for `IRunnableTask'};
        v13[1] = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
        v13[2] = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
        v13[3] = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
        v13[4] = &CFrameTask::`vftable'{for `ITestRunnableTask'};
        v13[9] = v6;
      }
      else
      {
        v14 = 0LL;
      }
      if ( v14 )
      {
        v15 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, void *, __int64, _DWORD, _QWORD *))(*(_QWORD *)ppv + 24LL))(
                ppv,
                v14,
                &unk_1805CAC18,
                -1LL,
                0,
                v6);
        (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
      }
      else
      {
        v15 = -2147024882;
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v15 < 0 && !v14 )
LABEL_23:
        CSaveDiskCacheData::`scalar deleting destructor'((CSaveDiskCacheData *)v6, v5);
    }
  }
}
