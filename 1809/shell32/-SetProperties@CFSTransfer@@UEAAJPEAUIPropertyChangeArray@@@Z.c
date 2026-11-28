/*
 * XREFs of ?SetProperties@CFSTransfer@@UEAAJPEAUIPropertyChangeArray@@@Z @ 0x180423430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::SetProperties(IUnknown **this, IUnknown *a2)
{
  IUnknown_Set(this + 103, a2);
  return a2 == 0LL ? 0x80004005 : 0;
}
