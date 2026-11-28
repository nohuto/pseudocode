/*
 * XREFs of CQueryAssociations_CreateInstance @ 0x180403330
 * Callers:
 *     AssocCreateForFile @ 0x1801A6F84 (AssocCreateForFile.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CAssocArray@@UEAAKXZ @ 0x180402D30 (-Release@CAssocArray@@UEAAKXZ.c)
 */

__int64 __fastcall CQueryAssociations_CreateInstance(__int64 a1, __int64 a2, void **a3)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v4 = operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[4] = 0LL;
    v4[6] = 0LL;
    v4[7] = 0LL;
    v4[8] = 0LL;
    *v4 = &CAssocArray::`vftable'{for `IAssociationArray'};
    v4[1] = &CAssocArray::`vftable'{for `IQueryAssociations'};
    v4[2] = &CAssocArray::`vftable'{for `IObjectWithAssociationList'};
    *((_DWORD *)v4 + 6) = 1;
    *((_BYTE *)v4 + 40) = 0;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &`CAssocArray::QueryInterface'::`2'::qit, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, a3);
    CAssocArray::Release((CAssocArray *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
