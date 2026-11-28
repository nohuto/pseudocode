/*
 * XREFs of ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ @ 0x180319C40
 * Callers:
 *     ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAKXZ @ 0x1800F3050 (-Release@-$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x1800EAB70 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z.c)
 */

__int64 __fastcall ATL::CComObject<CTransferConfirmationProxy>::Release(__int64 a1)
{
  _QWORD *v1; // rdx
  _DWORD *v2; // rcx
  unsigned int v3; // ebx

  v3 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 16));
  if ( !v3 )
  {
    _InterlockedIncrement(&dword_1805FBBF8);
    if ( v1 )
    {
      *v2 = 1;
      *v1 = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `ITransferConfirmation'};
      v1[1] = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `IConfirmationDetails'};
      _InterlockedDecrement(&dword_1805FBBF8);
      *v1 = &CTransferConfirmationProxy::`vftable'{for `ITransferConfirmation'};
      v1[1] = &CTransferConfirmationProxy::`vftable'{for `IConfirmationDetails'};
      CZeroInitNew::operator delete(v1);
    }
    _InterlockedDecrement(&dword_1805FBBF8);
  }
  return v3;
}
