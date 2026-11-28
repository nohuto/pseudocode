/*
 * XREFs of ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x18006373C
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180063668 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180032BF0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063B7C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x180063C38 (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??_GCSaveDiskCacheData@@QEAAPEAXI@Z @ 0x1804B4E80 (--_GCSaveDiskCacheData@@QEAAPEAXI@Z.c)
 */

void __fastcall CWallpaperRenderer::_SaveBitmapToDiskCache(CWallpaperRenderer *this, HBITMAP *a2)
{
  _QWORD *v4; // rdi
  unsigned __int128 v5; // rax
  __int64 v6; // rbx
  signed int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rbp
  unsigned __int64 v10; // rdi
  size_t v11; // rbp
  signed int v12; // esi
  _QWORD *v13; // rax
  LPVOID ppv; // [rsp+40h] [rbp-38h] BYREF

  if ( (int)CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this) >= 0 )
  {
    v4 = 0LL;
    *(_QWORD *)&v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( (_QWORD)v5 )
    {
      *(_QWORD *)v5 = 0LL;
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_QWORD *)(v5 + 16) = 0LL;
      *(_DWORD *)(v5 + 24) = 4;
      *(_BYTE *)(v5 + 40) = 0;
    }
    else
    {
      v6 = 0LL;
    }
    v7 = v6 == 0 ? 0x8007000E : 0;
    if ( v6 )
    {
      *(_QWORD *)(v6 + 8) = *a2;
      v8 = *((_QWORD *)this + 1);
      if ( v8 && *(_BYTE *)(v8 + 620) )
        *(_BYTE *)(v6 + 40) = 1;
      *a2 = 0LL;
      v9 = *((_QWORD *)this + 10);
      v7 = v9 == 0 ? 0x80004005 : 0;
      if ( v9 )
      {
        EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
        *(_DWORD *)(v6 + 16) = *(_DWORD *)(v9 + 60);
        *(_DWORD *)(v6 + 20) = *(_DWORD *)(v9 + 64);
        *(_DWORD *)(v6 + 24) = *(_DWORD *)(v9 + 68);
        LeaveCriticalSection((LPCRITICAL_SECTION)v9);
        *(_QWORD *)(v6 + 32) = *((_QWORD *)this + 4);
        v10 = -1LL;
        do
          ++v10;
        while ( *((_WORD *)this + v10 + 236) );
        *(_QWORD *)v6 = 0LL;
        v11 = -1LL;
        if ( v10 + 1 >= v10 )
          v11 = v10 + 1;
        v12 = v10 + 1 < v10 ? 0x80070216 : 0;
        if ( v10 + 1 >= v10 )
        {
          *(_QWORD *)v6 = 0LL;
          v5 = v11 * (unsigned __int128)2uLL;
          if ( is_mul_ok(v11, 2uLL) )
          {
            v12 = CTCoAllocPolicy::Alloc((void *)0x80070216LL, DWORD2(v5), 2 * v11, (void **)v6);
            if ( v12 < 0 )
            {
LABEL_30:
              if ( v6 )
                CSaveDiskCacheData::`scalar deleting destructor'((CSaveDiskCacheData *)v6, DWORD2(v5));
              return;
            }
            StringCchCopyNExW(*(STRSAFE_LPWSTR *)v6, v11, (char *)this + 472, v10, 0LL, 0LL, 0x300u);
          }
          else
          {
            v12 = -2147024362;
          }
        }
        if ( v12 < 0
          || CoCreateInstance(
               &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
               0LL,
               3u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               &ppv) < 0 )
        {
          goto LABEL_30;
        }
        v13 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
        v4 = v13;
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
          v4 = 0LL;
        }
        v7 = v4 == 0LL ? 0x8007000E : 0;
        if ( v4 )
        {
          v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, void *, __int64, _DWORD))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 v4,
                 &unk_1805C8A38,
                 -1LL,
                 0);
          (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    if ( v7 < 0 && !v4 )
      goto LABEL_30;
  }
}
