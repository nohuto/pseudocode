/*
 * XREFs of ??_GFetchFreeBlocksParams@@QEAAPEAXI@Z @ 0x1801C71CC
 * Callers:
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z @ 0x1801CFFC0 (-_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1801D6DC0 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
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
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
