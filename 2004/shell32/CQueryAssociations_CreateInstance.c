/*
 * XREFs of CQueryAssociations_CreateInstance @ 0x18044CB88
 * Callers:
 *     AssocCreateForFile @ 0x180291534 (AssocCreateForFile.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAssocArray@@QEAA@XZ @ 0x18044BAA8 (--0CAssocArray@@QEAA@XZ.c)
 *     ?Release@CAssocArray@@UEAAKXZ @ 0x18044C590 (-Release@CAssocArray@@UEAAKXZ.c)
 */

__int64 __fastcall CQueryAssociations_CreateInstance(__int64 a1, __int64 a2, void **a3)
{
  CAssocArray *v4; // rax
  CAssocArray *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v4 = (CAssocArray *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = CAssocArray::CAssocArray(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = QISearch(v5, &`CAssocArray::QueryInterface'::`2'::qit, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, a3);
    CAssocArray::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
