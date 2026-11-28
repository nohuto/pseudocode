/*
 * XREFs of ??_G?$CComObject@VCTransferConfirmationProxy@@@ATL@@QAEPAXI@Z @ 0x69BA7882
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69BA7E3A (-CreateInstance@-$CComCreator@V-$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SGJPAXABU_G.c)
 *     ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UAGKXZ @ 0x69BA8270 (-Release@-$CComObject@VCTransferConfirmationProxy@@@ATL@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall ATL::CComObject<CTransferConfirmationProxy>::`scalar deleting destructor'(_DWORD *lpMem, int a2)
{
  *lpMem = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `ITransferConfirmation'};
  lpMem[1] = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `IConfirmationDetails'};
  lpMem[2] = 1;
  _InterlockedDecrement(&dword_69D45354);
  *lpMem = &CTransferConfirmationProxy::`vftable'{for `ITransferConfirmation'};
  lpMem[1] = &CTransferConfirmationProxy::`vftable'{for `IConfirmationDetails'};
  operator delete(lpMem);
  return lpMem;
}
