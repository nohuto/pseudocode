/*
 * XREFs of ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800C4530
 * Callers:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x1800C65E0 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x1804BB7F8 (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 * Callees:
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x18005DDF8 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x18006063C (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800C4730 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800C4AFC (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ??0CAutoColorization@@QEAA@XZ @ 0x1800C5BB0 (--0CAutoColorization@@QEAA@XZ.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x1800C5FB8 (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x1800C60A4 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CWallpaperRenderer::Initialize(CWallpaperRenderer *this, HWND a2)
{
  CTranscodedImage *v4; // rax
  unsigned int v5; // r8d
  CTranscodedImage *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  CMultimonWallpaperState *v9; // rbx
  unsigned int v10; // edx
  CAutoColorization *v11; // rax
  CAutoColorization *v12; // rax
  char *v13; // rax
  char *v14; // rbx
  CMultimonWallpaperState *v15; // rcx
  unsigned int v16; // [rsp+20h] [rbp-28h] BYREF

  if ( !GetSystemMetrics(67) )
  {
    v4 = (CTranscodedImage *)operator new(0x5C8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
      v6 = CTranscodedImage::CTranscodedImage(v4, -1, v5);
    else
      v6 = 0LL;
    *((_QWORD *)this + 1) = v6;
    v7 = operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      v7[1] = 0LL;
      v7[3] = 0LL;
      v7[4] = 0LL;
      *(_QWORD *)((char *)v7 + 564) = 0LL;
      v7[72] = 0LL;
      *((_BYTE *)v7 + 584) = 0;
      v7[74] = 0LL;
      v7[75] = 0LL;
      *((_WORD *)v7 + 304) = 0;
      *(_QWORD *)((char *)v7 + 612) = 0LL;
      *((_WORD *)v7 + 20) = 0;
      *((_DWORD *)v7 + 140) = 0;
      *v7 = &CResolutionSpecificMemoryCachedImage::`vftable';
      *((_DWORD *)v7 + 156) = 4;
    }
    else
    {
      v7 = 0LL;
    }
    *((_QWORD *)this + 8) = v7;
    if ( this != (CWallpaperRenderer *)-59LL )
      *((_BYTE *)this + 59) = 0;
    v8 = operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = (CMultimonWallpaperState *)v8;
    if ( v8 )
    {
      *v8 = 0LL;
      v8[4] = 0LL;
      CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v8 + 1));
    }
    else
    {
      v9 = 0LL;
    }
    *((_QWORD *)this + 2) = v9;
    if ( v9 && (int)CMultimonWallpaperState::Init(v9, (bool *)this + 59) < 0 )
    {
      v15 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
      if ( v15 )
        CMultimonWallpaperState::`scalar deleting destructor'(v15, v10);
      *((_QWORD *)this + 2) = 0LL;
    }
    v11 = (CAutoColorization *)operator new(0x14uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v11 )
      v12 = CAutoColorization::CAutoColorization(v11);
    else
      v12 = 0LL;
    *(_QWORD *)this = v12;
    v13 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    v14 = v13;
    if ( v13 )
    {
      v13[56] = 0;
      *(_QWORD *)(v13 + 60) = 0LL;
      *((_DWORD *)v13 + 17) = 4;
      *((_QWORD *)v13 + 9) = 0LL;
      InitializeCriticalSection((LPCRITICAL_SECTION)v13);
      SetRectEmpty((LPRECT)(v14 + 40));
    }
    else
    {
      v14 = 0LL;
    }
    *((_QWORD *)this + 10) = v14;
  }
  if ( !(unsigned int)ReadPolicyForWPStyle(&v16) )
    ReadWallpaperStyleFromReg(&v16);
  *((_DWORD *)this + 6) = v16;
  *((_QWORD *)this + 4) = a2;
}
