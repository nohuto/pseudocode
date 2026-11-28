/*
 * XREFs of ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18002D22C
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x18002C440 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x18002CEC0 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180028E5C (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall WorkAreasToLVWorkAreaWithDPI(
        const struct WorkAreaWithDPI *a1,
        unsigned __int64 a2,
        struct tagLVWORKAREAWITHDPI **a3)
{
  unsigned int v4; // ebx
  unsigned __int64 v6; // rsi
  struct tagLVWORKAREAWITHDPI *v7; // rax
  struct tagLVWORKAREAWITHDPI *v8; // rdx
  __int128 v9; // xmm0
  struct tagLVWORKAREAWITHDPI *v11; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  *a3 = 0LL;
  v6 = a2;
  wil::make_unique_nothrow<GridWorkspace [0]>(&v11, a2);
  v7 = v11;
  if ( v11 )
  {
    if ( v6 )
    {
      v8 = v11;
      do
      {
        v9 = *(_OWORD *)a1;
        a1 = (const struct WorkAreaWithDPI *)((char *)a1 + 24);
        *(_OWORD *)v8 = v9;
        *((_DWORD *)v8 + 4) = *((_DWORD *)a1 - 2);
        v8 = (struct tagLVWORKAREAWITHDPI *)((char *)v8 + 20);
        --v6;
      }
      while ( v6 );
    }
    *a3 = v7;
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\common\\desktopdpihelpers.h",
      (const char *)0x8007000ELL,
      0);
  }
  CZeroInitNew::operator delete(0LL);
  return v4;
}
