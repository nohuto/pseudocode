/*
 * XREFs of ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x18039B2B0
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180001890 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ??_GDesktopData@@QEAAPEAXI@Z @ 0x18039AECC (--_GDesktopData@@QEAAPEAXI@Z.c)
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x1804DCB2C (-Alloc@-$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x180005C08 (-Clear@-$SimpleList@VIconGridItemWorker@@@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall SimpleList<WorkspaceData>::Clear(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 i; // rdi
  _QWORD *v4; // rsi

  v2 = *(void **)a1;
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v2 = *(void **)a1;
      v4 = *(_QWORD **)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
      {
        *v4 = &WorkspaceData::`vftable';
        SimpleList<IconGridItemWorker>::Clear((__int64)(v4 + 10));
        v4[3] = &GridWorkspaceWorker::`vftable';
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
