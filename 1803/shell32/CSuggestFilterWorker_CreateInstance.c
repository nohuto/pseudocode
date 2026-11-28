/*
 * XREFs of CSuggestFilterWorker_CreateInstance @ 0x1802A79C0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSuggestFilterWorker@@QEAA@XZ @ 0x1802A57F4 (--0CSuggestFilterWorker@@QEAA@XZ.c)
 *     ?Release@CSuggestFilterWorker@@UEAAKXZ @ 0x1802A60E0 (-Release@CSuggestFilterWorker@@UEAAKXZ.c)
 */

__int64 __fastcall CSuggestFilterWorker_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CSuggestFilterWorker *v6; // rax
  CSuggestFilterWorker *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CSuggestFilterWorker *)DirectUI::HAllocAndZero((DirectUI *)0xB0);
  if ( v6 )
    v7 = CSuggestFilterWorker::CSuggestFilterWorker(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180506B70, a2, a3);
    CSuggestFilterWorker::Release(v7);
  }
  return v5;
}
