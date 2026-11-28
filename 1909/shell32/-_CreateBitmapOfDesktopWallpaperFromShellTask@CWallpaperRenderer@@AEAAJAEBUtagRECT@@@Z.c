/*
 * XREFs of ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z @ 0x1804BAA54
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800B23BC (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperFromShellTask(
        CWallpaperRenderer *this,
        const struct tagRECT *a2)
{
  __int64 v2; // rsi
  HRESULT v4; // edi
  char v5; // bl
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 10);
  if ( v2 )
  {
    v4 = 0;
    EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
    v5 = *(_BYTE *)(v2 + 56);
    *(_BYTE *)(v2 + 56) = 1;
    *(struct tagRECT *)(v2 + 40) = *a2;
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
    if ( !v5 )
    {
      v4 = CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             3u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &ppv);
      if ( v4 >= 0 )
      {
        v6 = operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&std::nothrow);
        v7 = v6;
        if ( v6 )
        {
          v6[11] = 0;
          v6[12] = 0;
          *((_QWORD *)v6 + 7) = 0LL;
          v6[16] = 0;
          v6[10] = 1;
          *(_QWORD *)v6 = &CPaintWallpaperBitmapTask::`vftable'{for `IRunnableTask'};
          *((_QWORD *)v6 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
          *((_QWORD *)v6 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
          *((_QWORD *)v6 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
          *((_QWORD *)v6 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
        }
        else
        {
          v7 = 0LL;
        }
        if ( v7 )
        {
          v4 = (*(__int64 (__fastcall **)(LPVOID, _DWORD *, void *, __int64, _DWORD))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 v7,
                 &unk_18061F660,
                 -1LL,
                 0);
          (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
        }
        else
        {
          v4 = -2147024882;
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
