/*
 * XREFs of ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x180043548
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x180040AD0 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800431E4 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800481A0 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x1800B7308 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall SimpleList<GridWorkspaceWorker>::Alloc(__int64 a1, unsigned __int64 a2)
{
  void *v3; // rcx
  unsigned int v4; // ebx
  void *v6; // rax
  __int64 v7; // rsi
  _DWORD *v8; // rax
  _DWORD *v9; // rcx
  unsigned __int64 i; // rsi
  _QWORD *v12; // rax
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *(void **)a1;
  v4 = 0;
  if ( v3 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v3 = *(void **)a1;
      v12 = *(_QWORD **)(*(_QWORD *)a1 + 8 * i);
      if ( v12 )
      {
        *v12 = &GridWorkspaceWorker::`vftable';
        CZeroInitNew::operator delete(v12, (const struct std::nothrow_t *)0x30);
        v3 = *(void **)a1;
      }
    }
    CoTaskMemFree(v3);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v6 = CoTaskMemAlloc(8 * a2);
  *(_QWORD *)a1 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 8 * a2);
    *(_QWORD *)(a1 + 8) = a2;
    v7 = 0LL;
    *(_QWORD *)(a1 + 16) = a2;
    if ( a2 )
    {
      while ( 1 )
      {
        v8 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v8;
        if ( v8 )
        {
          *(_QWORD *)v8 = &GridWorkspaceWorker::`vftable';
          v8[6] = 0;
          v8[7] = 0;
          *((_QWORD *)v8 + 5) = L"%02d:(%03dx%03d)";
        }
        else
        {
          v9 = 0LL;
        }
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v7) = v9;
        if ( !*(_QWORD *)(*(_QWORD *)a1 + 8 * v7) )
          break;
        if ( ++v7 >= a2 )
          return v4;
      }
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x8007000ELL,
        v13);
      SimpleList<GridWorkspaceWorker>::Clear(a1);
    }
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL,
      v13);
  }
  return v4;
}
