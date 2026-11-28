/*
 * XREFs of ?AddRef@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ @ 0x1803B48C0
 * Callers:
 *     ?AddRef@?$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAKXZ @ 0x180132F00 (-AddRef@-$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTransferConfirmationProxy>::AddRef(__int64 a1)
{
  return ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef((int *)(a1 + 16));
}
