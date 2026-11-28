/*
 * XREFs of ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x18002D6C0
 * Callers:
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x180027E6C (-Clear@-$SimpleList@VWorkspaceData@@@@QEAAXXZ.c)
 *     ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z @ 0x18002A0B0 (-Alloc@-$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x18002D65C (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall SimpleList<IconGridItemWorker>::Clear(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 i; // rdi
  _QWORD *v4; // rsi
  void *v5; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v2 = *(void **)a1;
      v4 = *(_QWORD **)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
      {
        *v4 = &IconGridItemWorker::`vftable';
        v5 = (void *)v4[4];
        if ( v5 )
          CoTaskMemFree(v5);
        CZeroInitNew::operator delete(v4);
        v2 = *(void **)a1;
      }
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
