/*
 * XREFs of ?s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18000E294
 * Callers:
 *     CNewItemCommand_CreateInstance @ 0x18000E280 (CNewItemCommand_CreateInstance.c)
 * Callees:
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x18000E360 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CNewItemCommand::s_CreateInstance(IID *riid, void **ppv)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[1] = 0LL;
    *v4 = &CNewItemCommand::`vftable'{for `CObjectWithSite'};
    v4[2] = &CNewItemCommand::`vftable'{for `IExplorerCommand'};
    *((_DWORD *)v4 + 6) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &`CNewItemCommand::QueryInterface'::`2'::qit, riid, ppv);
    CCopyMoveToChooseFolder::Release((CCopyMoveToChooseFolder *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
