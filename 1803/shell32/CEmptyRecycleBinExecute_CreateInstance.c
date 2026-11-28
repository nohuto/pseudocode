/*
 * XREFs of CEmptyRecycleBinExecute_CreateInstance @ 0x1802911A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x1800CB1F0 (-Release@CExecuteCommandBase@@UEAAKXZ.c)
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x1800CB2A4 (--0CExecuteCommandBase@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall CEmptyRecycleBinExecute_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CExecuteCommandBase *v6; // rax
  CExecuteCommandBase *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CExecuteCommandBase *)operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x70uLL);
    CExecuteCommandBase::CExecuteCommandBase(v7);
    *((_QWORD *)v7 + 2) = &CEmptyRecycleBinExecute::`vftable'{for `IExecuteCommand'};
    *(_QWORD *)v7 = &CEmptyRecycleBinExecute::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 3) = &CEmptyRecycleBinExecute::`vftable'{for `IObjectWithAssociationElement'};
    *((_QWORD *)v7 + 4) = &CEmptyRecycleBinExecute::`vftable'{for `IObjectWithSelection'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CEmptyRecycleBinExecute::QueryInterface'::`2'::qit, a2, a3);
    CExecuteCommandBase::Release(v7);
  }
  return v5;
}
