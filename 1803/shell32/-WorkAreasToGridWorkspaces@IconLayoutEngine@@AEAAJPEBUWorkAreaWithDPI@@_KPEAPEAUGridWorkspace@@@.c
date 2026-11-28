/*
 * XREFs of ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x1804DA760
 * Callers:
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1804D9A18 (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x1804D9F78 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x1804D8D44 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?CalculateGutterSize@IconLayoutEngine@@AEAA?BMJJ@Z @ 0x1804D8FD4 (-CalculateGutterSize@IconLayoutEngine@@AEAA-BMJJ@Z.c)
 */

__int64 __fastcall IconLayoutEngine::WorkAreasToGridWorkspaces(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        unsigned __int64 a3,
        struct GridWorkspace **a4)
{
  unsigned int v4; // edi
  struct GridWorkspace *v9; // rbx
  int i; // r12d
  __m128i v11; // xmm3
  int v12; // r8d
  int v13; // r9d
  IconLayoutEngine *v14; // rcx
  int v15; // r10d
  __int64 v16; // r11
  __int128 v18; // [rsp+20h] [rbp-40h]
  __int64 v19; // [rsp+48h] [rbp-18h]
  void *lpMem; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v4 = 0;
  *a4 = 0LL;
  if ( *((_DWORD *)this + 42) && *((_DWORD *)this + 43) )
  {
    wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, a3);
    v9 = (struct GridWorkspace *)lpMem;
    if ( lpMem )
    {
      for ( i = 0; i < a3; *(_DWORD *)(v16 + 16) = HIDWORD(v19) )
      {
        v19 = *((_QWORD *)a2 + 2);
        v11 = *(__m128i *)a2;
        v12 = (int)v19 * *((_DWORD *)this + 42) / 96;
        v13 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)a2, 8)) - _mm_cvtsi128_si32(*(__m128i *)a2);
        LODWORD(v18) = v13 / v12;
        DWORD1(v18) = (int)(_mm_srli_si128(*(__m128i *)a2, 8).m128i_i32[1] - HIDWORD(*(_QWORD *)a2))
                    / ((int)v19
                     * *((_DWORD *)this + 43)
                     / 96);
        DWORD2(v18) = IconLayoutEngine::CalculateGutterSize(this, v13, v12);
        a2 = (const struct WorkAreaWithDPI *)((char *)a2 + 24);
        ++i;
        HIDWORD(v18) = IconLayoutEngine::CalculateGutterSize(
                         v14,
                         _mm_cvtsi128_si32(_mm_srli_si128(v11, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v11, 4)),
                         v15);
        *(_OWORD *)v16 = v18;
      }
      *a4 = v9;
    }
    else
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x190,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)0x8007000ELL);
    }
    CZeroInitNew::operator delete(0LL);
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18D,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
