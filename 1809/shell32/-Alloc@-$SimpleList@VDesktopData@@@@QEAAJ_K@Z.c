/*
 * XREFs of ?Alloc@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x1800278A4
 * Callers:
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x1800277C0 (-ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x180027994 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall SimpleList<DesktopData>::Alloc(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  _QWORD *v7; // rcx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ((void (*)(void))SimpleList<DesktopData>::Clear)();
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
        v7 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v7 )
        {
          *v7 = &DesktopData::`vftable';
          v7[3] = 0LL;
          v7[4] = 0LL;
          v7[5] = 0LL;
          v7[6] = 0LL;
          v7[7] = 0LL;
          v7[8] = 0LL;
          v7[9] = 0LL;
          v7[10] = 0LL;
          *((_DWORD *)v7 + 22) = 0;
          *((_BYTE *)v7 + 92) = 0;
          v7[12] = 0LL;
          *((_DWORD *)v7 + 26) = 0;
          *((_BYTE *)v7 + 108) = 0;
        }
        else
        {
          v7 = 0LL;
        }
        *(_QWORD *)(*a1 + 8 * v6) = v7;
        if ( !*(_QWORD *)(*a1 + 8 * v6) )
          break;
        if ( ++v6 >= a2 )
          return v5;
      }
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
        (const char *)0x8007000ELL,
        v9);
      SimpleList<DesktopData>::Clear(a1);
    }
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
      (const char *)0x8007000ELL,
      v9);
  }
  return v5;
}
