/*
 * XREFs of CAutoplayHandler_CreateInstance @ 0x18034DCF0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x180345C14 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180349F40 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayHandler_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CAutoplayHandler *v6; // rax
  CAutoplayHandler *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CAutoplayHandler *)operator new(0xE0uLL);
  if ( v6 )
    v7 = CAutoplayHandler::CAutoplayHandler(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805ADBF0, a2, a3);
    CAutoplayHandler::Release(v7);
  }
  return v5;
}
