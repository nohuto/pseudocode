/*
 * XREFs of ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180066454
 * Callers:
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x180065F14 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180066030 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180066608 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall WorkAreasToLVWorkAreaWithDPI(
        const struct WorkAreaWithDPI *a1,
        __int64 a2,
        struct tagLVWORKAREAWITHDPI **a3)
{
  unsigned int v4; // ebx
  struct tagLVWORKAREAWITHDPI *v7; // rax
  struct tagLVWORKAREAWITHDPI *v8; // rdx
  __int128 v9; // xmm0
  struct tagLVWORKAREAWITHDPI *v11; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  *a3 = 0LL;
  wil::make_unique_nothrow<GridWorkspace [0]>(&v11);
  v7 = v11;
  if ( v11 )
  {
    if ( a2 )
    {
      v8 = v11;
      do
      {
        v9 = *(_OWORD *)a1;
        a1 = (const struct WorkAreaWithDPI *)((char *)a1 + 24);
        *(_OWORD *)v8 = v9;
        *((_DWORD *)v8 + 4) = *((_DWORD *)a1 - 2);
        v8 = (struct tagLVWORKAREAWITHDPI *)((char *)v8 + 20);
        --a2;
      }
      while ( a2 );
    }
    *a3 = v7;
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (__int64)"shell\\shell32\\iconlayoutengine\\common\\desktopdpihelpers.h",
      (const char *)0x8007000ELL);
  }
  return v4;
}
