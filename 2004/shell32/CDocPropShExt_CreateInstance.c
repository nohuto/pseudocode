/*
 * XREFs of CDocPropShExt_CreateInstance @ 0x180339AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??0CSummaryPage@@QEAA@XZ @ 0x1803367F0 (--0CSummaryPage@@QEAA@XZ.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x1803377F0 (-Release@CSummaryPage@@UEAAKXZ.c)
 */

__int64 __fastcall CDocPropShExt_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CSummaryPage *v6; // rax
  CSummaryPage *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CSummaryPage *)operator new(0x70uLL);
  if ( v6 )
    v7 = CSummaryPage::CSummaryPage(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AD930, a2, a3);
    CSummaryPage::Release(v7);
  }
  return v5;
}
