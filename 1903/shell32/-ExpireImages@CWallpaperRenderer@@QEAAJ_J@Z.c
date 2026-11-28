/*
 * XREFs of ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B7C34
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1804887A8 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x180030A60 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x1800B69BC (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800B6EB0 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1804B8930 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x1804B9344 (-SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::ExpireImages(CWallpaperRenderer *this, __int64 a2)
{
  HDPA *v3; // rcx
  int v5; // edi
  int v6; // edi
  INT_PTR v7; // rbp
  CTranscodedImage *Ptr; // rax
  int v9; // r15d
  __int64 v10; // r14
  __int64 v11; // rdx
  struct _DPA *v12; // rcx
  _BYTE *v13; // rax
  WCHAR *v14; // rax
  _BYTE *v15; // rcx
  int v16; // edi
  __int64 i; // rbp
  unsigned __int16 v19[264]; // [rsp+20h] [rbp-248h] BYREF

  v3 = (HDPA *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    if ( *v3 )
      v5 = *(_DWORD *)*v3;
    else
      v5 = 0;
    v6 = v5 - 1;
    if ( v6 >= 0 )
    {
      v7 = v6;
      do
      {
        Ptr = (CTranscodedImage *)g_pfn_DPA_GetPtr(**((HDPA **)this + 2), v7);
        if ( Ptr && *((_WORD *)Ptr + 20) )
        {
          if ( a2 )
          {
            if ( (int)CTranscodedImage::GetPath(Ptr, v19, 0x104u) >= 0 )
            {
              v9 = 0;
              if ( *(int *)(a2 + 4) > 0 )
              {
                v10 = 0LL;
                do
                {
                  if ( CMemoryCachedImage::IsSameFile(
                         v19,
                         (const unsigned __int16 *)(532LL * v9 + *(_QWORD *)(a2 + 16) + 10LL)) )
                  {
                    v11 = *(_QWORD *)(a2 + 16);
                    if ( *(_BYTE *)(v11 + v10 + 8) )
                    {
                      v12 = (struct _DPA *)**((_QWORD **)this + 2);
                      if ( *(_BYTE *)(v11 + v10 + 9) )
                      {
                        v13 = g_pfn_DPA_GetPtr(v12, v7);
                        if ( v13 )
                          v13[584] = 1;
                      }
                      else
                      {
                        v14 = (WCHAR *)g_pfn_DPA_GetPtr(v12, v7);
                        CTranscodedImage::DeleteFileW(v14);
                      }
                    }
                  }
                  ++v9;
                  v10 += 532LL;
                }
                while ( v9 < *(_DWORD *)(a2 + 4) );
              }
            }
          }
          else
          {
            *((_BYTE *)Ptr + 584) = 1;
          }
        }
        --v7;
        --v6;
      }
      while ( v6 >= 0 );
      v3 = (HDPA *)*((_QWORD *)this + 2);
    }
    if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v3) )
      CWallpaperRenderer::SetLastUpdatedIndex(this, -1);
  }
  v15 = (_BYTE *)*((_QWORD *)this + 1);
  if ( v15 )
  {
    if ( a2 )
    {
      if ( (*(int (__fastcall **)(_BYTE *, unsigned __int16 *, __int64))(*(_QWORD *)v15 + 32LL))(v15, v19, 260LL) >= 0 )
      {
        v16 = 0;
        if ( *(int *)(a2 + 4) > 0 )
        {
          for ( i = 0LL;
                !CMemoryCachedImage::IsSameFile(
                   v19,
                   (const unsigned __int16 *)(532LL * v16 + *(_QWORD *)(a2 + 16) + 10LL))
             || !*(_BYTE *)(*(_QWORD *)(a2 + 16) + i + 8);
                i += 532LL )
          {
            if ( ++v16 >= *(_DWORD *)(a2 + 4) )
              return 0LL;
          }
          *(_BYTE *)(*((_QWORD *)this + 1) + 584LL) = 1;
        }
      }
    }
    else
    {
      v15[584] = 1;
    }
  }
  return 0LL;
}
