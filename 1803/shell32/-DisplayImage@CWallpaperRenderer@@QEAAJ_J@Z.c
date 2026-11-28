/*
 * XREFs of ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180441EFC
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180416EF4 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800485FC (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x180063D20 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180427E2C (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x180442228 (-DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x1804429B0 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?IncrementStarvationCounts@CMultimonWallpaperState@@QEAAXXZ @ 0x180443070 (-IncrementStarvationCounts@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ @ 0x180443BB8 (-IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180443C54 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x180444244 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?ResetStarvationCounts@CMultimonWallpaperState@@QEAAXXZ @ 0x1804442A4 (-ResetStarvationCounts@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x180444650 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1804475E4 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x18044773C (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180447A48 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180447A74 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x180447E58 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 */

__int64 __fastcall CWallpaperRenderer::DisplayImage(CWallpaperRenderer *this, __int64 a2)
{
  int v4; // esi
  unsigned int v5; // edx
  __int64 v6; // r8
  __int64 v7; // r9
  CMultimonWallpaperState *v8; // rdx
  char v9; // r14
  int v10; // ecx
  int v11; // eax
  __int64 v12; // rcx
  bool v13; // r15
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // esi
  int v18; // ecx
  CMultimonWallpaperState *v19; // rcx
  const unsigned __int16 *TranscodedImagePath; // rax
  __int64 v21; // rdi
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v24[3]; // [rsp+34h] [rbp-CCh] BYREF
  _DWORD v25[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v26[534]; // [rsp+4Ah] [rbp-B6h] BYREF
  unsigned __int16 v27[264]; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int16 v28[264]; // [rsp+470h] [rbp+370h] BYREF

  *((_BYTE *)this + 56) = 0;
  v4 = -2147467259;
  if ( *((_QWORD *)this + 1) && a2 && *(int *)a2 > 0 )
  {
    *(_DWORD *)(a2 + 4) = 1;
    *(_BYTE *)(a2 + 9) = 1;
    if ( !ReadPolicyForWallpaper(v27) )
      StringCchCopyW((char *)v27, 260LL, (char *)(*(_QWORD *)(a2 + 16) + 10LL));
    if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v28, v5) >= 0 && (*((_BYTE *)this + 58) || v28[0]) )
    {
      v8 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
      v9 = 0;
      *((_BYTE *)this + 58) = 0;
      if ( v8 )
      {
        v10 = *((_DWORD *)this + 6);
        if ( (unsigned int)(v10 - 3) <= 1 && *((_BYTE *)v8 + 305) )
        {
          CMultimonWallpaperState::IncrementStarvationCounts(v8);
          v10 = *((_DWORD *)this + 6);
        }
        if ( ((v10 - 1) & 0xFFFFFFFB) != 0 )
        {
          if ( (unsigned int)(v10 - 3) <= 1
            && (LOBYTE(v6) = 1,
                (unsigned int)CMultimonWallpaperState::GetImageOrientation(
                                *((_QWORD *)this + 2),
                                *(_QWORD *)(a2 + 16),
                                v6) == 3) )
          {
            CMultimonWallpaperState::ResetImages(*((CMultimonWallpaperState **)this + 2));
            *((_BYTE *)this + 56) = 1;
          }
          else
          {
            *(_BYTE *)(a2 + 9) = 0;
            v11 = -1;
            v12 = *((_QWORD *)this + 2);
            if ( v12 )
              v11 = *(_DWORD *)(v12 + 324);
            v13 = v11 == -1;
            if ( *((_BYTE *)this + 57) )
            {
              if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage((HDPA *)v12) )
              {
                v14 = *((_QWORD *)this + 1);
                if ( *(_WORD *)(v14 + 40) )
                {
                  if ( !*(_BYTE *)(v14 + 584) )
                  {
                    memset_0(v25, 0, 0x214uLL);
                    if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v14 + 32LL))(v14, v26, 260LL) >= 0
                      && (*(int (__fastcall **)(_QWORD, int *, _DWORD *))(**((_QWORD **)this + 1) + 16LL))(
                           *((_QWORD *)this + 1),
                           &v23,
                           v24) >= 0 )
                    {
                      v15 = *((unsigned int *)this + 6);
                      LOBYTE(v7) = v13;
                      v16 = *((_QWORD *)this + 2);
                      v25[0] = v23;
                      v25[1] = v24[0];
                      if ( (int)CMultimonWallpaperState::UpdateNextMonitor(v16, v25, v15, v7) >= 0 )
                      {
                        v9 = 1;
                        if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
                          *(_BYTE *)(a2 + 9) = 1;
                      }
                    }
                  }
                }
              }
            }
            *((_BYTE *)this + 57) = 0;
            v17 = 0;
            while ( !v9 || CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(*((CMultimonWallpaperState **)this + 2)) )
            {
              LOBYTE(v7) = v13;
              if ( (int)CMultimonWallpaperState::UpdateNextMonitor(
                          *((_QWORD *)this + 2),
                          *(_QWORD *)(a2 + 16) + 532LL * v17,
                          *((unsigned int *)this + 6),
                          v7) < 0 )
                break;
              v18 = v17 + 1;
              v9 = 1;
              if ( v17 >= *(_DWORD *)a2 - 1 )
                v18 = v17;
              v17 = v18;
              if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
                *(_BYTE *)(a2 + 9) = 1;
            }
            if ( v17 < 1 )
              v17 = 1;
            *(_DWORD *)(a2 + 4) = v17;
          }
        }
        else
        {
          CMultimonWallpaperState::ResetImages(*((CMultimonWallpaperState **)this + 2));
        }
      }
      v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, _QWORD, char))(**((_QWORD **)this + 1) + 8LL))(
             *((_QWORD *)this + 1),
             v27,
             0LL,
             0LL,
             1);
      if ( !v9 )
      {
        v19 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
        if ( v19 )
          CMultimonWallpaperState::ResetStarvationCounts(v19);
      }
      if ( v4 >= 0 )
      {
        CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
        TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
        if ( !CMemoryCachedImage::IsSameFile(v28, TranscodedImagePath) )
        {
          v21 = *(_QWORD *)this;
          if ( *(_QWORD *)this && CAutoColorization::s_AutoColorEnabled() )
            *(_BYTE *)(v21 + 16) = 0;
          CWallpaperRenderer::s_SetWallpaperToInternalFile();
        }
      }
    }
  }
  CWallpaperRenderer::Invalidate(this, 1, 0);
  return (unsigned int)v4;
}
