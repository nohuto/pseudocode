/*
 * XREFs of ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ @ 0x1803818F0
 * Callers:
 *     ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAKXZ @ 0x18011F310 (-Release@-$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAKXZ.c)
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x180114C50 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z.c)
 *     ??_G?$CComObject@VCTransferConfirmationProxy@@@ATL@@QEAAPEAXI@Z @ 0x180380CB4 (--_G-$CComObject@VCTransferConfirmationProxy@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComObject<CTransferConfirmationProxy>::Release(__int64 a1)
{
  _DWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 16));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_18067DF18);
    if ( v1 )
      ATL::CComObject<CTransferConfirmationProxy>::`scalar deleting destructor'(v1);
    _InterlockedDecrement(&dword_18067DF18);
  }
  return v2;
}
