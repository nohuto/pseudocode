/*
 * XREFs of ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x180028C7C
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18002AD70 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x180553F94 (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 * Callees:
 *     ?CalculateGutterSize@IconLayoutEngine@@AEAA?BMJJ@Z @ 0x180028E24 (-CalculateGutterSize@IconLayoutEngine@@AEAA-BMJJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180028E5C (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall IconLayoutEngine::WorkAreasToGridWorkspaces(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        unsigned __int64 a3,
        struct GridWorkspace **a4)
{
  unsigned int v4; // ebx
  struct GridWorkspace *v9; // r9
  int v10; // r12d
  struct GridWorkspace *v11; // r15
  __m128i v12; // xmm3
  int v13; // r8d
  int v14; // r10d
  IconLayoutEngine *v15; // rcx
  int v16; // r11d
  int v18; // [rsp+20h] [rbp-40h]
  __int128 v19; // [rsp+20h] [rbp-40h]
  __int64 v20; // [rsp+48h] [rbp-18h]
  struct GridWorkspace *v21; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v4 = 0;
  *a4 = 0LL;
  if ( *((_DWORD *)this + 42) && *((_DWORD *)this + 43) )
  {
    wil::make_unique_nothrow<GridWorkspace [0]>(&v21, a3);
    v9 = v21;
    if ( v21 )
    {
      v10 = 0;
      if ( a3 )
      {
        v11 = v21;
        do
        {
          v12 = *(__m128i *)a2;
          v20 = *((_QWORD *)a2 + 2);
          v13 = (int)v20 * *((_DWORD *)this + 42) / 96;
          v14 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)a2, 8)) - _mm_cvtsi128_si32(*(__m128i *)a2);
          LODWORD(v19) = v14 / v13;
          DWORD1(v19) = (int)(_mm_srli_si128(*(__m128i *)a2, 8).m128i_i32[1] - HIDWORD(*(_QWORD *)a2))
                      / ((int)v20
                       * *((_DWORD *)this + 43)
                       / 96);
          DWORD2(v19) = IconLayoutEngine::CalculateGutterSize(this, v14, v13);
          a2 = (const struct WorkAreaWithDPI *)((char *)a2 + 24);
          ++v10;
          HIDWORD(v19) = IconLayoutEngine::CalculateGutterSize(
                           v15,
                           _mm_cvtsi128_si32(_mm_srli_si128(v12, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v12, 4)),
                           v16);
          *(_OWORD *)v11 = v19;
          *((_DWORD *)v11 + 4) = HIDWORD(v20);
          v11 = (struct GridWorkspace *)((char *)v11 + 20);
        }
        while ( v10 < a3 );
      }
      *a4 = v9;
    }
    else
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x190,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)0x8007000ELL,
        v18);
    }
    CZeroInitNew::operator delete(0LL);
  }
  else
  {
    v4 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18D,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL,
      v18);
  }
  return v4;
}
