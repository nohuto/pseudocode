/*
 * XREFs of CLayoutFolder_CreateInstance @ 0x1802CAF00
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CLayoutFolder@@QEAA@XZ @ 0x1802C6E24 (--0CLayoutFolder@@QEAA@XZ.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1802C8DB0 (-Release@CLayoutFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CLayoutFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CLayoutFolder *v6; // rax
  CLayoutFolder *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CLayoutFolder *)DirectUI::HAllocAndZero((DirectUI *)0xB38);
  if ( v6 )
    v7 = CLayoutFolder::CLayoutFolder(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180582800, a2, a3);
    CLayoutFolder::Release(v7);
  }
  return v5;
}
