/*
 * XREFs of ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x1800C8134
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x1800C7934 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x18055750C (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180048958 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CalculateGutterSize@IconLayoutEngine@@AEAA?BMJJ@Z @ 0x1800C82C4 (-CalculateGutterSize@IconLayoutEngine@@AEAA-BMJJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall IconLayoutEngine::WorkAreasToGridWorkspaces(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        unsigned __int64 a3,
        struct GridWorkspace **a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v6; // rsi
  struct GridWorkspace *v9; // r9
  struct GridWorkspace *v10; // rbp
  __m128i v11; // xmm3
  int v12; // r8d
  int v13; // r10d
  IconLayoutEngine *v14; // rcx
  int v15; // r11d
  __int64 v17; // rdx
  __int128 v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+48h] [rbp-40h]
  struct GridWorkspace *v20; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = 0;
  *a4 = 0LL;
  v6 = a3;
  if ( !*((_DWORD *)this + 42) || !*((_DWORD *)this + 43) )
  {
    v4 = -2147019873;
    v17 = 397LL;
    goto LABEL_11;
  }
  wil::make_unique_nothrow<GridWorkspace [0]>(&v20, a3);
  v9 = v20;
  if ( !v20 )
  {
    v4 = -2147024882;
    v17 = 400LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v4);
    return v4;
  }
  if ( v6 )
  {
    v10 = v20;
    do
    {
      v11 = *(__m128i *)a2;
      v19 = *((_QWORD *)a2 + 2);
      v12 = (int)v19 * *((_DWORD *)this + 42) / 96;
      v13 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)a2, 8)) - _mm_cvtsi128_si32(*(__m128i *)a2);
      LODWORD(v18) = v13 / v12;
      DWORD1(v18) = (int)(_mm_srli_si128(*(__m128i *)a2, 8).m128i_i32[1] - HIDWORD(*(_QWORD *)a2))
                  / ((int)v19
                   * *((_DWORD *)this + 43)
                   / 96);
      DWORD2(v18) = IconLayoutEngine::CalculateGutterSize(this, v13, v12);
      a2 = (const struct WorkAreaWithDPI *)((char *)a2 + 24);
      HIDWORD(v18) = IconLayoutEngine::CalculateGutterSize(
                       v14,
                       _mm_cvtsi128_si32(_mm_srli_si128(v11, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v11, 4)),
                       v15);
      *(_OWORD *)v10 = v18;
      *((_DWORD *)v10 + 4) = HIDWORD(v19);
      v10 = (struct GridWorkspace *)((char *)v10 + 20);
      --v6;
    }
    while ( v6 );
  }
  *a4 = v9;
  return v4;
}
