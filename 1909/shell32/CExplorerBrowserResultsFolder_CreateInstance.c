/*
 * XREFs of CExplorerBrowserResultsFolder_CreateInstance @ 0x180255320
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowserResultsFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x38);
  v7 = v6;
  if ( v6 )
  {
    v6[4] = 0LL;
    *((_DWORD *)v6 + 11) = 0;
    v6[4] = 0LL;
    v6[6] = 0LL;
    *((_DWORD *)v6 + 10) = 1;
    *v6 = &CExplorerBrowserResultsFolder::`vftable'{for `IPersistFolder2'};
    v6[1] = &CUniversalDelegateFolder::`vftable'{for `IShellFolder2'};
    v6[2] = &CExplorerBrowserResultsFolder::`vftable'{for `CObjectWithBackReferences'};
    v6[3] = &CExplorerBrowserResultsFolder::`vftable'{for `CItemIDFactory<DELEGATEBASEITEM,597942229>'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
