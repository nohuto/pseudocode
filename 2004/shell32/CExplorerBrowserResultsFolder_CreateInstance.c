/*
 * XREFs of CExplorerBrowserResultsFolder_CreateInstance @ 0x18027C3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0CDelegateFolderBase@@QEAA@XZ @ 0x180277D8C (--0CDelegateFolderBase@@QEAA@XZ.c)
 */

__int64 __fastcall CExplorerBrowserResultsFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _OWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x38uLL);
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
    v6[2] = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    CDelegateFolderBase::CDelegateFolderBase((CDelegateFolderBase *)v6);
    *(_QWORD *)v6 = &CExplorerBrowserResultsFolder::`vftable'{for `IPersistFolder2'};
    *((_QWORD *)v6 + 1) = &CUniversalDelegateFolder::`vftable'{for `IShellFolder2'};
    *((_QWORD *)v6 + 2) = &CExplorerBrowserResultsFolder::`vftable'{for `CObjectWithBackReferences'};
    *((_QWORD *)v6 + 3) = &CDelegateFolderBase::`vftable'{for `CItemIDFactory<DELEGATEBASEITEM,597942229>'};
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
