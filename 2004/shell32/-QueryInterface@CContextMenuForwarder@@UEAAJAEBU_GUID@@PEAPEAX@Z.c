/*
 * XREFs of ?QueryInterface@CContextMenuForwarder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C3CF0
 * Callers:
 *     ?QueryInterface@CContextMenuForwarder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801331F0 (-QueryInterface@CContextMenuForwarder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuForwarder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180133200 (-QueryInterface@CContextMenuForwarder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuForwarder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180133210 (-QueryInterface@CContextMenuForwarder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuForwarder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180133220 (-QueryInterface@CContextMenuForwarder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuForwarder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180133230 (-QueryInterface@CContextMenuForwarder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuForwarder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180133240 (-QueryInterface@CContextMenuForwarder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuForwarder::QueryInterface(CContextMenuForwarder *this, IID *riid, void **ppv)
{
  int v6; // edi
  void *v7; // rsi

  v6 = (***((__int64 (__fastcall ****)(_QWORD))this + 7))(*((_QWORD *)this + 7));
  if ( v6 >= 0 )
  {
    v7 = *ppv;
    if ( QISearch(this, &`CContextMenuForwarder::QueryInterface'::`5'::qit, riid, ppv) < 0 )
    {
      *ppv = 0LL;
      v6 = -2147467262;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v6;
}
