/*
 * XREFs of ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x18053CA74
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18053BC50 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18053BFA0 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801068B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180487210 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18053DEEC (-Release@CFileSource@@QEAAKXZ.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x18053E5C4 (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 */

char __fastcall CSlideshowWorker::_IsCurrentWallpaperInFileSource(CSlideshowWorker *this)
{
  volatile signed __int32 *v1; // rdi
  char v2; // bl
  CFileSource *v3; // rdi
  int v4; // eax
  size_t v5; // r14
  void *v6; // rax
  void *v7; // rsi
  char v8; // r15
  char v9; // r12
  int v10; // r14d
  __int64 v11; // rsi
  char v12; // dl
  int v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+24h] [rbp-1Ch]
  void *lpMem[2]; // [rsp+2Ch] [rbp-14h] BYREF
  int v17; // [rsp+70h] [rbp+30h] BYREF

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 4);
  v2 = 0;
  if ( v1 )
  {
    _InterlockedIncrement(v1);
    v3 = (CFileSource *)*((_QWORD *)this + 4);
    if ( v3 )
    {
      if ( UpdateWallpaperTransition(8, (LPARAM)&v17) >= 0 )
        v4 = v17 + 1;
      else
        v4 = 1;
      v17 = v4;
      v14 = v4;
      v15 = 0LL;
      memset(lpMem, 0, 12);
      v5 = 532LL * v4;
      if ( !is_mul_ok(v4, 0x214uLL) )
        v5 = -1LL;
      v6 = operator new[]((DirectUI *)v5, (const struct std::nothrow_t *)&std::nothrow);
      v7 = v6;
      if ( v6 )
      {
        memset_0(v6, 0, v5);
        *(void **)((char *)lpMem + 4) = v7;
      }
      else
      {
        v7 = 0LL;
        *(void **)((char *)lpMem + 4) = 0LL;
      }
      if ( v7 )
      {
        UpdateWallpaperTransition(9, (LPARAM)&v14);
        v8 = 1;
        v9 = 0;
        v10 = 0;
        if ( (int)v15 > 0 )
        {
          v11 = 0LL;
          do
          {
            if ( CFileSource::_GetCandidateFilePosition(
                   v3,
                   *(const unsigned __int16 **)((char *)lpMem + 4) + 266 * v10 + 5,
                   0LL) )
            {
              v9 = 1;
              (*(_BYTE **)((char *)lpMem + 4))[v11 + 8] = 1;
              if ( (*(_BYTE **)((char *)lpMem + 4))[v11 + 9] )
                v8 = 0;
            }
            ++v10;
            v11 += 532LL;
          }
          while ( v10 < (int)v15 );
          if ( v9 )
            UpdateWallpaperTransition(10, (LPARAM)&v14);
        }
        v12 = v8;
        if ( BYTE4(v15) )
          v12 = 0;
        v2 = v12;
        CZeroInitNew::operator delete(*(void **)((char *)lpMem + 4));
      }
      CFileSource::Release(v3);
    }
  }
  return v2;
}
