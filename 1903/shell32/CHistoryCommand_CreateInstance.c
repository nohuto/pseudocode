/*
 * XREFs of CHistoryCommand_CreateInstance @ 0x18023F2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CHistoryCommand@@UEAAKXZ @ 0x1802393D0 (-Release@CHistoryCommand@@UEAAKXZ.c)
 */

__int64 __fastcall CHistoryCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *v6 = &CHistoryCommand::`vftable'{for `CObjectWithSite'};
    v6[2] = &CHistoryCommand::`vftable'{for `IExplorerCommand'};
    *((_DWORD *)v6 + 6) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit, a2, a3);
    CHistoryCommand::Release((CHistoryCommand *)v7);
  }
  return v5;
}
