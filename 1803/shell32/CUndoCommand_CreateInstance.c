/*
 * XREFs of CUndoCommand_CreateInstance @ 0x18001B250
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CUndoRedoCommand@@UEAAKXZ @ 0x18001B4A0 (-Release@CUndoRedoCommand@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CUndoCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x28, (unsigned __int64)a2);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *v6 = &CUndoRedoCommand::`vftable'{for `IExplorerCommand'};
    v6[1] = &CUndoRedoCommand::`vftable'{for `IUndoTestHook'};
    v6[2] = &CUndoRedoCommand::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v6 + 8) = 1;
    *((_DWORD *)v6 + 9) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CUndoRedoCommand::QueryInterface'::`2'::s_rgQitab, a2, a3);
    CUndoRedoCommand::Release((CUndoRedoCommand *)v7);
  }
  return v5;
}
