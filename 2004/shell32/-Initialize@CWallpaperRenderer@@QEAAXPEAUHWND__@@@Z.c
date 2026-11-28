/*
 * XREFs of ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800383D0
 * Callers:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x18003832C (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x1804E1F50 (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 * Callees:
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x180085AB4 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ??0CMemoryCachedImage@@QEAA@XZ @ 0x180085BF0 (--0CMemoryCachedImage@@QEAA@XZ.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180086258 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x180086484 (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x18008BDF4 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18008BE38 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x18008C28C (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ??0CAutoColorization@@QEAA@XZ @ 0x1800C858C (--0CAutoColorization@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CWallpaperRenderer::Initialize(CWallpaperRenderer *this, HWND a2)
{
  CTranscodedImage *v4; // rax
  CMemoryCachedImage *v5; // rcx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  CMultimonWallpaperState *v8; // rbx
  unsigned int v9; // edx
  CAutoColorization *v10; // rax
  _BYTE *v11; // rax
  _BYTE *v12; // rbx
  CMultimonWallpaperState *v13; // rcx
  unsigned int v14[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( !GetSystemMetrics(67) )
  {
    v4 = (CTranscodedImage *)operator new(0x5C8uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)v14 = v4;
    if ( v4 )
      v4 = CTranscodedImage::CTranscodedImage(v4, -1);
    *((_QWORD *)this + 1) = v4;
    v5 = (CMemoryCachedImage *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)v14 = v5;
    if ( v5 )
    {
      CMemoryCachedImage::CMemoryCachedImage(v5);
      *(_QWORD *)v6 = &CResolutionSpecificMemoryCachedImage::`vftable';
      *(_DWORD *)(v6 + 624) = 4;
    }
    else
    {
      v6 = 0LL;
    }
    *((_QWORD *)this + 8) = v6;
    if ( this != (CWallpaperRenderer *)-59LL )
      *((_BYTE *)this + 59) = 0;
    v7 = operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = (CMultimonWallpaperState *)v7;
    *(_QWORD *)v14 = v7;
    if ( v7 )
    {
      *v7 = 0LL;
      v7[4] = 0LL;
      CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v7 + 1));
    }
    else
    {
      v8 = 0LL;
    }
    *((_QWORD *)this + 2) = v8;
    if ( v8 && (int)CMultimonWallpaperState::Init(v8, (bool *)this + 59) < 0 )
    {
      v13 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
      if ( v13 )
        CMultimonWallpaperState::`scalar deleting destructor'(v13, v9);
      *((_QWORD *)this + 2) = 0LL;
    }
    v10 = (CAutoColorization *)operator new(0x14uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)v14 = v10;
    if ( v10 )
      v10 = CAutoColorization::CAutoColorization(v10);
    *(_QWORD *)this = v10;
    v11 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    *(_QWORD *)v14 = v11;
    if ( v11 )
    {
      v11[56] = 0;
      *((_DWORD *)v11 + 15) = 0;
      *((_DWORD *)v11 + 16) = 0;
      *((_DWORD *)v11 + 17) = 4;
      *((_QWORD *)v11 + 9) = 0LL;
      InitializeCriticalSection((LPCRITICAL_SECTION)v11);
      SetRectEmpty((LPRECT)(v12 + 40));
    }
    else
    {
      v12 = 0LL;
    }
    *((_QWORD *)this + 10) = v12;
  }
  if ( !(unsigned int)ReadPolicyForWPStyle(v14) )
    ReadWallpaperStyleFromReg(v14);
  *((_DWORD *)this + 6) = v14[0];
  *((_QWORD *)this + 4) = a2;
}
