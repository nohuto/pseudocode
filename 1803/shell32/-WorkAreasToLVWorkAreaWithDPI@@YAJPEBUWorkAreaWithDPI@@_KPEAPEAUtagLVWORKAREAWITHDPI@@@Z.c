/*
 * XREFs of ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180081DD4
 * Callers:
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x18000F758 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800814E0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UtagLVWORKAREAWITHDPI@@@wil@@YA?AV?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@_K@Z @ 0x180081E78 (--$make_unique_nothrow@$$BY0A@UtagLVWORKAREAWITHDPI@@@wil@@YA-AV-$unique_ptr@$$BY0A@UtagLVWORKAR.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall WorkAreasToLVWorkAreaWithDPI(
        const struct WorkAreaWithDPI *a1,
        __int64 a2,
        struct tagLVWORKAREAWITHDPI **a3)
{
  unsigned int v4; // edi
  struct tagLVWORKAREAWITHDPI *v7; // rbx
  struct tagLVWORKAREAWITHDPI *v8; // rcx
  __int128 v9; // xmm0
  struct tagLVWORKAREAWITHDPI *v11; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  *a3 = 0LL;
  wil::make_unique_nothrow<tagLVWORKAREAWITHDPI [0]>(&v11);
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
  CZeroInitNew::operator delete(0LL);
  return v4;
}
