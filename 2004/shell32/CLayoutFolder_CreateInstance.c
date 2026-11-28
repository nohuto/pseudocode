/*
 * XREFs of CLayoutFolder_CreateInstance @ 0x1802FAF20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??0CLayoutFolder@@QEAA@XZ @ 0x1802F6B74 (--0CLayoutFolder@@QEAA@XZ.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1802F8BE0 (-Release@CLayoutFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CLayoutFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CLayoutFolder *v6; // rax
  CLayoutFolder *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CLayoutFolder *)operator new(0xB38uLL);
  if ( v6 )
    v7 = CLayoutFolder::CLayoutFolder(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AD320, a2, a3);
    CLayoutFolder::Release(v7);
  }
  return v5;
}
