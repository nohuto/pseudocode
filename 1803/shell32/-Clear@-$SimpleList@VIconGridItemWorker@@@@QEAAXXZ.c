/*
 * XREFs of ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x180005C08
 * Callers:
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x180005374 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x18039B2B0 (-Clear@-$SimpleList@VWorkspaceData@@@@QEAAXXZ.c)
 *     ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z @ 0x1804DBAD8 (-Alloc@-$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z.c)
 * Callees:
 *     ??_GIconGridItemWorker@@QEAAPEAXI@Z @ 0x180005D24 (--_GIconGridItemWorker@@QEAAPEAXI@Z.c)
 */

void __fastcall SimpleList<IconGridItemWorker>::Clear(__int64 a1)
{
  _QWORD *v2; // rcx
  unsigned __int64 v3; // rdi
  _QWORD *v4; // rax
  __int64 v5; // rdx

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 16) )
    {
      v4 = v2;
      do
      {
        v5 = v2[v3];
        if ( v5 )
        {
          IconGridItemWorker::`scalar deleting destructor'((IconGridItemWorker *)v2[v3], v5);
          v2 = *(_QWORD **)a1;
          v4 = *(_QWORD **)a1;
        }
        ++v3;
      }
      while ( v3 < *(_QWORD *)(a1 + 16) );
      v2 = v4;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
