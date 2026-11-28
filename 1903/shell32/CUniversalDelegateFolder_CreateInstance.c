/*
 * XREFs of CUniversalDelegateFolder_CreateInstance @ 0x1803689F0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUniversalDelegateFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x38);
  v6 = v5;
  if ( v5 )
  {
    v5[4] = 0LL;
    *((_DWORD *)v5 + 11) = 0;
    v5[4] = 0LL;
    v5[6] = 0LL;
    *((_DWORD *)v5 + 10) = 1;
    *v5 = &CUniversalDelegateFolder::`vftable'{for `IPersistFolder2'};
    v5[1] = &CUniversalDelegateFolder::`vftable'{for `IShellFolder2'};
    v5[2] = &CExplorerBrowserResultsFolder::`vftable'{for `CObjectWithBackReferences'};
    v5[3] = &CExplorerBrowserResultsFolder::`vftable'{for `CItemIDFactory<DELEGATEBASEITEM,597942229>'};
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v6)(v6, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
