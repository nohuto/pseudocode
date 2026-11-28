/*
 * XREFs of ??_G?$CComObject@VCTransferConfirmationProxy@@@ATL@@QEAAPEAXI@Z @ 0x1803B47D4
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1803B4FA0 (-CreateInstance@-$CComCreator@V-$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU.c)
 *     ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ @ 0x1803B5510 (-Release@-$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_DWORD *__fastcall ATL::CComObject<CTransferConfirmationProxy>::`scalar deleting destructor'(_DWORD *a1)
{
  a1[4] = 1;
  *(_QWORD *)a1 = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `ITransferConfirmation'};
  *((_QWORD *)a1 + 1) = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `IConfirmationDetails'};
  _InterlockedDecrement(&dword_1806D7E08);
  *(_QWORD *)a1 = &CTransferConfirmationProxy::`vftable'{for `ITransferConfirmation'};
  *((_QWORD *)a1 + 1) = &CTransferConfirmationProxy::`vftable'{for `IConfirmationDetails'};
  CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
