/*
 * XREFs of CAutoplayHandler_CreateInstance @ 0x18031B770
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x180313934 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180317AE0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayHandler_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CAutoplayHandler *v6; // rax
  CAutoplayHandler *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CAutoplayHandler *)DirectUI::HAllocAndZero((DirectUI *)0xE0);
  if ( v6 )
    v7 = CAutoplayHandler::CAutoplayHandler(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180583100, a2, a3);
    CAutoplayHandler::Release(v7);
  }
  return v5;
}
