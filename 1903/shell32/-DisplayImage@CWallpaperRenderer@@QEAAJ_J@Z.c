/*
 * XREFs of ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B7894
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1804887A8 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x180030A60 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180047B28 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800B65E8 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800B663C (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x1800B67E8 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800B6EB0 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800B77B0 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800B78B4 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800B7A50 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1804B7BC8 (-DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x1804B83CC (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?IncrementStarvationCounts@CMultimonWallpaperState@@QEAAXXZ @ 0x1804B8B80 (-IncrementStarvationCounts@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ @ 0x1804B8CB4 (-IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?ResetStarvationCounts@CMultimonWallpaperState@@QEAAXXZ @ 0x1804B92E4 (-ResetStarvationCounts@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1804B9660 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x1804BC9C8 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 */

__int64 __fastcall CWallpaperRenderer::DisplayImage(CWallpaperRenderer *this, __int64 a2)
{
  int v4; // esi
  __int64 v5; // r8
  __int64 v6; // r9
  CMultimonWallpaperState *v7; // rdx
  char v8; // r14
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rcx
  bool v12; // r15
  __int64 v13; // rsi
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // esi
  int v17; // ecx
  CMultimonWallpaperState *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // r8d
  unsigned __int16 *TranscodedImagePath; // rax
  __int64 v23; // rdi
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v26[3]; // [rsp+34h] [rbp-CCh] BYREF
  _DWORD v27[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v28[534]; // [rsp+4Ah] [rbp-B6h] BYREF
  unsigned __int16 v29[264]; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int16 v30[264]; // [rsp+470h] [rbp+370h] BYREF

  *((_BYTE *)this + 56) = 0;
  v4 = -2147467259;
  if ( *((_QWORD *)this + 1) && a2 && *(int *)a2 > 0 )
  {
    *(_DWORD *)(a2 + 4) = 1;
    *(_BYTE *)(a2 + 9) = 1;
    if ( !ReadPolicyForWallpaper(v29) )
      StringCchCopyW((char *)v29, 260LL, (char *)(*(_QWORD *)(a2 + 16) + 10LL));
    if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v30) >= 0 && (*((_BYTE *)this + 58) || v30[0]) )
    {
      v7 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
      v8 = 0;
      *((_BYTE *)this + 58) = 0;
      if ( v7 )
      {
        v9 = *((_DWORD *)this + 6);
        if ( (unsigned int)(v9 - 3) <= 1 && *((_BYTE *)v7 + 305) )
        {
          CMultimonWallpaperState::IncrementStarvationCounts(v7);
          v9 = *((_DWORD *)this + 6);
        }
        if ( ((v9 - 1) & 0xFFFFFFFB) != 0 )
        {
          if ( (unsigned int)(v9 - 3) <= 1
            && (LOBYTE(v5) = 1,
                (unsigned int)CMultimonWallpaperState::GetImageOrientation(
                                *((_QWORD *)this + 2),
                                *(_QWORD *)(a2 + 16),
                                v5) == 3) )
          {
            CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
            *((_BYTE *)this + 56) = 1;
          }
          else
          {
            *(_BYTE *)(a2 + 9) = 0;
            v10 = -1;
            v11 = *((_QWORD *)this + 2);
            if ( v11 )
              v10 = *(_DWORD *)(v11 + 324);
            v12 = v10 == -1;
            if ( *((_BYTE *)this + 57) )
            {
              if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage((HDPA *)v11) )
              {
                v13 = *((_QWORD *)this + 1);
                if ( *(_WORD *)(v13 + 40) )
                {
                  if ( !*(_BYTE *)(v13 + 584) )
                  {
                    memset_0(v27, 0, 0x214uLL);
                    if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v13 + 32LL))(v13, v28, 260LL) >= 0
                      && (*(int (__fastcall **)(_QWORD, int *, _DWORD *))(**((_QWORD **)this + 1) + 16LL))(
                           *((_QWORD *)this + 1),
                           &v25,
                           v26) >= 0 )
                    {
                      v14 = *((unsigned int *)this + 6);
                      LOBYTE(v6) = v12;
                      v15 = *((_QWORD *)this + 2);
                      v27[0] = v25;
                      v27[1] = v26[0];
                      if ( (int)CMultimonWallpaperState::UpdateNextMonitor(v15, v27, v14, v6) >= 0 )
                      {
                        v8 = 1;
                        if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
                          *(_BYTE *)(a2 + 9) = 1;
                      }
                    }
                  }
                }
              }
            }
            *((_BYTE *)this + 57) = 0;
            v16 = 0;
            while ( !v8 || CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(*((CMultimonWallpaperState **)this + 2)) )
            {
              LOBYTE(v6) = v12;
              if ( (int)CMultimonWallpaperState::UpdateNextMonitor(
                          *((_QWORD *)this + 2),
                          *(_QWORD *)(a2 + 16) + 532LL * v16,
                          *((unsigned int *)this + 6),
                          v6) < 0 )
                break;
              v17 = v16 + 1;
              v8 = 1;
              if ( v16 >= *(_DWORD *)a2 - 1 )
                v17 = v16;
              v16 = v17;
              if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
                *(_BYTE *)(a2 + 9) = 1;
            }
            if ( v16 < 1 )
              v16 = 1;
            *(_DWORD *)(a2 + 4) = v16;
          }
        }
        else
        {
          CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
        }
      }
      v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, _QWORD, char))(**((_QWORD **)this + 1) + 8LL))(
             *((_QWORD *)this + 1),
             v29,
             0LL,
             0LL,
             1);
      if ( !v8 )
      {
        v18 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
        if ( v18 )
          CMultimonWallpaperState::ResetStarvationCounts(v18);
      }
      if ( v4 >= 0 )
      {
        CWallpaperRenderer::_UpdateImageColorizationColorHelper((CAutoColorization **)this);
        TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(v20, v19, v21);
        if ( !CMemoryCachedImage::IsSameFile(v30, TranscodedImagePath) )
        {
          v23 = *(_QWORD *)this;
          if ( *(_QWORD *)this && CAutoColorization::s_AutoColorEnabled() )
            *(_BYTE *)(v23 + 16) = 0;
          CWallpaperRenderer::s_SetWallpaperToInternalFile();
        }
      }
    }
  }
  CWallpaperRenderer::Invalidate(this, 1, 0);
  return (unsigned int)v4;
}
