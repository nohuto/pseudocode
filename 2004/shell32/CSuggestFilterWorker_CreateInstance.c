/*
 * XREFs of CSuggestFilterWorker_CreateInstance @ 0x18033C900
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??0CSuggestFilterWorker@@QEAA@XZ @ 0x18033A438 (--0CSuggestFilterWorker@@QEAA@XZ.c)
 *     ?Release@CSuggestFilterWorker@@UEAAKXZ @ 0x18033AE50 (-Release@CSuggestFilterWorker@@UEAAKXZ.c)
 */

__int64 __fastcall CSuggestFilterWorker_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CSuggestFilterWorker *v6; // rax
  CSuggestFilterWorker *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CSuggestFilterWorker *)operator new(0xB0uLL);
  if ( v6 )
    v7 = CSuggestFilterWorker::CSuggestFilterWorker(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AD9C0, a2, a3);
    CSuggestFilterWorker::Release(v7);
  }
  return v5;
}
