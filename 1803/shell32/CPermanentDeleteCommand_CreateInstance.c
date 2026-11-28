/*
 * XREFs of CPermanentDeleteCommand_CreateInstance @ 0x1801F0120
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x18001F3A0 (-Release@CRibbonDeleteCommand@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CPermanentDeleteCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *v6 = &CRibbonDeleteCommand::`vftable'{for `CObjectWithSite'};
    v6[2] = &CRibbonDeleteCommand::`vftable'{for `IExplorerCommand'};
    *((_DWORD *)v6 + 6) = 1;
    *((_DWORD *)v6 + 7) = 2;
    *((_BYTE *)v6 + 32) = 0;
    v6[5] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CCopyMoveToChooseFolder::QueryInterface'::`2'::qit, a2, a3);
    CRibbonDeleteCommand::Release((CRibbonDeleteCommand *)v7);
  }
  return v5;
}
