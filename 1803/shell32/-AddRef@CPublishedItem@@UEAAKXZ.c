/*
 * XREFs of ?AddRef@CPublishedItem@@UEAAKXZ @ 0x1800A9380
 * Callers:
 *     ?AddRef@CPublishedItem@@WBI@EAAKXZ @ 0x1800ED500 (-AddRef@CPublishedItem@@WBI@EAAKXZ.c)
 *     ?AddRef@CShellExecute@@WDA@EAAKXZ @ 0x1800ED510 (-AddRef@CShellExecute@@WDA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WBA@EAAKXZ @ 0x1800F03F0 (-AddRef@CPublishedItem@@WBA@EAAKXZ.c)
 *     ?AddRef@COperationStatusTile@@WCI@EAAKXZ @ 0x1800F0C10 (-AddRef@COperationStatusTile@@WCI@EAAKXZ.c)
 *     ?AddRef@CShellExecute@@WCA@EAAKXZ @ 0x1800F6D10 (-AddRef@CShellExecute@@WCA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WDI@EAAKXZ @ 0x1800F6D20 (-AddRef@CPublishedItem@@WDI@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@W7EAAKXZ @ 0x1800F75B0 (-AddRef@CPublishedItem@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItem::AddRef(CPublishedItem *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 16);
}
