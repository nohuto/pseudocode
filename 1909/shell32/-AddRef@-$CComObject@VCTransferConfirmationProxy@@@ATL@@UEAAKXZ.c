/*
 * XREFs of ?AddRef@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ @ 0x180380DA0
 * Callers:
 *     ?AddRef@?$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAKXZ @ 0x18011F2F0 (-AddRef@-$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTransferConfirmationProxy>::AddRef(__int64 a1)
{
  return ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef((int *)(a1 + 16));
}
