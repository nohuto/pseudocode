/*
 * XREFs of ?AddRef@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ @ 0x180319140
 * Callers:
 *     ?AddRef@?$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAKXZ @ 0x1800F3030 (-AddRef@-$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTransferConfirmationProxy>::AddRef(__int64 a1)
{
  return ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef((int *)(a1 + 16));
}
