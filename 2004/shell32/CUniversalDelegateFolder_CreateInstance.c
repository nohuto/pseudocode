/*
 * XREFs of CUniversalDelegateFolder_CreateInstance @ 0x18039BCA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0CDelegateFolderBase@@QEAA@XZ @ 0x180277D8C (--0CDelegateFolderBase@@QEAA@XZ.c)
 */

__int64 __fastcall CUniversalDelegateFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  _OWORD *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v5 = operator new(0x38uLL);
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    v5[2] = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    CDelegateFolderBase::CDelegateFolderBase((CDelegateFolderBase *)v5);
    *(_QWORD *)v5 = &CUniversalDelegateFolder::`vftable'{for `IPersistFolder2'};
    *((_QWORD *)v5 + 1) = &CUniversalDelegateFolder::`vftable'{for `IShellFolder2'};
    *((_QWORD *)v5 + 2) = &CExplorerBrowserResultsFolder::`vftable'{for `CObjectWithBackReferences'};
    *((_QWORD *)v5 + 3) = &CDelegateFolderBase::`vftable'{for `CItemIDFactory<DELEGATEBASEITEM,597942229>'};
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v5)(v5, a2, a3);
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
