/*
 * XREFs of ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18007B3A0
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800784E0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x18007D124 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112490 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall WorkAreasToLVWorkAreaWithDPI(
        const struct WorkAreaWithDPI *a1,
        unsigned __int64 a2,
        struct tagLVWORKAREAWITHDPI **a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rbp
  unsigned __int64 v7; // r14
  struct tagLVWORKAREAWITHDPI *v8; // rax
  struct tagLVWORKAREAWITHDPI *v9; // rdi
  struct tagLVWORKAREAWITHDPI *v10; // rax
  __int128 v11; // xmm0
  int v13; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0;
  v4 = a2;
  *a3 = 0LL;
  v7 = 20 * a2;
  if ( !is_mul_ok(a2, 0x14uLL) )
    v7 = -1LL;
  v8 = (struct tagLVWORKAREAWITHDPI *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
    memset_0(v8, 0, v7);
  else
    v9 = 0LL;
  if ( v9 )
  {
    if ( v4 )
    {
      v10 = v9;
      do
      {
        v11 = *(_OWORD *)a1;
        a1 = (const struct WorkAreaWithDPI *)((char *)a1 + 24);
        *(_OWORD *)v10 = v11;
        *((_DWORD *)v10 + 4) = *((_DWORD *)a1 - 2);
        v10 = (struct tagLVWORKAREAWITHDPI *)((char *)v10 + 20);
        --v4;
      }
      while ( v4 );
    }
    *a3 = v9;
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"Shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)0x8007000ELL,
      v13);
  }
  return v3;
}
