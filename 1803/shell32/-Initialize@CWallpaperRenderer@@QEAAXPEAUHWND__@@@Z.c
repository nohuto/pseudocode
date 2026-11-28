/*
 * XREFs of ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x180443844
 * Callers:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x18043EA38 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x180446E04 (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180427D9C (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x180427F5C (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ??0CAutoColorization@@QEAA@XZ @ 0x1804412AC (--0CAutoColorization@@QEAA@XZ.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x180441448 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z @ 0x18044783C (-s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z.c)
 */

void __fastcall CWallpaperRenderer::Initialize(CWallpaperRenderer *this, HWND a2)
{
  CTranscodedImage *v4; // rax
  unsigned int v5; // r8d
  CTranscodedImage *v6; // rax
  _QWORD *v7; // rax
  const unsigned __int16 *v8; // rcx
  CAutoColorization *v9; // rax
  CAutoColorization *v10; // rax
  char *v11; // rax
  char *v12; // rbx
  const unsigned __int16 *v13; // rdx
  unsigned int v14; // [rsp+20h] [rbp-18h] BYREF

  if ( !GetSystemMetrics(67) )
  {
    v4 = (CTranscodedImage *)operator new((DirectUI *)0x5C8, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
      v6 = CTranscodedImage::CTranscodedImage(v4, -1, v5);
    else
      v6 = 0LL;
    *((_QWORD *)this + 1) = v6;
    v7 = operator new((DirectUI *)0x278, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      v7[1] = 0LL;
      v8 = (const unsigned __int16 *)&CResolutionSpecificMemoryCachedImage::`vftable';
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
    CMultimonWallpaperState::s_CreateInstance(v8, (struct CMultimonWallpaperState **)this + 2, (bool *)this + 59);
    v9 = (CAutoColorization *)operator new((DirectUI *)0x14, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
      v10 = CAutoColorization::CAutoColorization(v9);
    else
      v10 = 0LL;
    *(_QWORD *)this = v10;
    v11 = (char *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      v11[56] = 0;
      *(_QWORD *)(v11 + 60) = 0LL;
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
  if ( !(unsigned int)ReadPolicyForWPStyle(&v14) )
    ReadWallpaperStyleFromReg(&v14, v13);
  *((_DWORD *)this + 6) = v14;
  *((_QWORD *)this + 4) = a2;
}
