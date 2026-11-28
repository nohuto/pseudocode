/*
 * XREFs of ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180048880
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800485FC (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x180063D20 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180063D98 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     DPA_EnumCallback @ 0x180064400 (DPA_EnumCallback.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x1800645D4 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x180442C04 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x180442E60 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x180444244 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z @ 0x18044783C (-s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z.c)
 */

void __fastcall CWallpaperRenderer::OnDisplayChanged(CWallpaperRenderer *this)
{
  struct CMultimonWallpaperState **v1; // rbx
  CMultimonWallpaperState *v3; // rcx
  bool v4; // bp
  int v5; // r14d
  bool HaveAnImage; // al
  HDPA *v7; // rdi
  int v8; // r15d
  CMultimonWallpaperState *v9; // rcx
  __int64 v10; // rax
  CTranscodedImage *LastUpdatedImage; // rax
  __int64 v12; // r8
  char v13; // [rsp+20h] [rbp-258h]
  unsigned __int16 v14[264]; // [rsp+30h] [rbp-248h] BYREF

  v1 = (struct CMultimonWallpaperState **)((char *)this + 16);
  v3 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  v4 = 0;
  v5 = 1;
  if ( v3 )
  {
    HaveAnImage = CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v3);
    v7 = (HDPA *)*v1;
    v4 = HaveAnImage;
    v5 = *((_DWORD *)*v1 + 80);
  }
  else
  {
    CMultimonWallpaperState::s_CreateInstance(0LL, v1, 0LL);
    v7 = (HDPA *)*((_QWORD *)this + 2);
  }
  v8 = 1;
  if ( v7 )
  {
    DPA_EnumCallback(*v7, CMultimonWallpaperState::s_ResetLiveDataCB, 0LL);
    CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v7 + 1));
    CMultimonWallpaperState::RefreshDisplayConfig((CMultimonWallpaperState *)v7, (bool *)this + 59);
    v9 = *v1;
    v10 = *((_QWORD *)this + 1);
    v8 = *((_DWORD *)*v1 + 80);
    if ( v10 && *(_BYTE *)(v10 + 1477) )
      *((_BYTE *)this + 59) = 1;
    if ( v4 && !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v9) )
    {
      LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(*v1, 1);
      if ( LastUpdatedImage && (int)CTranscodedImage::GetPath(LastUpdatedImage, v14, 0x104u) >= 0 )
      {
        v13 = 1;
        LOBYTE(v12) = 1;
        (*(void (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD, char))(**((_QWORD **)this + 1) + 8LL))(
          *((_QWORD *)this + 1),
          v14,
          v12,
          0LL,
          v13);
      }
      if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) )
        CMultimonWallpaperState::ResetImages(*v1);
    }
  }
  CWallpaperRenderer::Invalidate(this, v5 != v8, 0);
}
