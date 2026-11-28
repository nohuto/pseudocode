/*
 * XREFs of ??0?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@IEAA@XZ @ 0x1805179B4
 * Callers:
 *     ??0CDelegateFolderBase@@QEAA@XZ @ 0x180277D8C (--0CDelegateFolderBase@@QEAA@XZ.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801B53E0 (--0IPropertyStore@@QEAA@XZ.c)
 */

IPropertyStore *__fastcall CItemIDFactory<DELEGATEBASEITEM,597942229>::CItemIDFactory<DELEGATEBASEITEM,597942229>(
        IPropertyStore *a1)
{
  IPropertyStore::IPropertyStore(a1);
  a1[1].lpVtbl = 0LL;
  a1->lpVtbl = (struct IPropertyStoreVtbl *)&CItemIDFactory<DELEGATEBASEITEM,597942229>::`vftable';
  return a1;
}
