/*
 * XREFs of SHCreateThreadUndoManager @ 0x1800080F0
 * Callers:
 *     SHGetThreadUndoManager @ 0x180008040 (SHGetThreadUndoManager.c)
 * Callees:
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x1800081E0 (-Release@CUndoManager@@UEAAKXZ.c)
 *     ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z @ 0x1800082F8 (--0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall SHCreateThreadUndoManager(void **ppv, struct IThreadUndoManager *a2)
{
  CUndoManager *v4; // rax
  CUndoManager *v5; // rbx
  unsigned int v6; // edi

  v4 = (CUndoManager *)DirectUI::HAllocAndZero((DirectUI *)0xC8, (unsigned __int64)a2);
  if ( v4 )
    v5 = CUndoManager::CUndoManager(v4, a2);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = QISearch(v5, &`CUndoManager::QueryInterface'::`2'::qit, &GUID_d001f200_ef97_11ce_9bc9_00aa00608e01, ppv);
    CUndoManager::Release(v5);
  }
  else
  {
    *ppv = 0LL;
    return (unsigned int)-2147024882;
  }
  return v6;
}
