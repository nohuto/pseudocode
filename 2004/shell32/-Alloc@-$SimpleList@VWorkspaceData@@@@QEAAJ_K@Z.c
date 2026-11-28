/*
 * XREFs of ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x18003D868
 * Callers:
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x18003D778 (-ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x180583EB4 (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x18003D97C (-Clear@-$SimpleList@VWorkspaceData@@@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall SimpleList<WorkspaceData>::Alloc(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ((void (*)(void))SimpleList<WorkspaceData>::Clear)();
  v4 = CoTaskMemAlloc(8 * a2);
  v5 = 0;
  *a1 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 8 * a2);
    a1[1] = a2;
    v6 = 0LL;
    a1[2] = a2;
    if ( a2 )
    {
      while ( 1 )
      {
        v7 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
        v8 = v7;
        if ( v7 )
        {
          *v7 = &WorkspaceData::`vftable';
          v7[3] = &GridWorkspaceWorker::`vftable';
          v7[8] = L"%02d:(%03dx%03d)";
          *((_DWORD *)v7 + 12) = 0;
          *((_DWORD *)v7 + 13) = 0;
          v7[9] = 0LL;
          v7[10] = 0LL;
          v7[11] = 0LL;
          v7[12] = 0LL;
        }
        else
        {
          v8 = 0LL;
        }
        *(_QWORD *)(*a1 + 8 * v6) = v8;
        if ( !*(_QWORD *)(*a1 + 8 * v6) )
          break;
        if ( ++v6 >= a2 )
          return v5;
      }
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x8007000ELL,
        v10);
      SimpleList<WorkspaceData>::Clear(a1);
    }
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL,
      v10);
  }
  return v5;
}
