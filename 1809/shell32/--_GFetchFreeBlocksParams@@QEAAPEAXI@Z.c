/*
 * XREFs of ??_GFetchFreeBlocksParams@@QEAAPEAXI@Z @ 0x1801A6C34
 * Callers:
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z @ 0x1801AF6F0 (-_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1801B63E4 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

FetchFreeBlocksParams *__fastcall FetchFreeBlocksParams::`scalar deleting destructor'(FetchFreeBlocksParams *this)
{
  HKEY v2; // rcx
  OLECHAR *v3; // rcx

  v2 = *(HKEY *)this;
  if ( v2 )
    RegCloseKey(v2);
  v3 = (OLECHAR *)*((_QWORD *)this + 1);
  if ( v3 )
    SysFreeString(v3);
  CZeroInitNew::operator delete(this);
  return this;
}
