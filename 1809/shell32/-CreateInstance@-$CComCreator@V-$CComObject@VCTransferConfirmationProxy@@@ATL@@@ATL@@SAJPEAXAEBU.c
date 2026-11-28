/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18037C310
 * Callers:
 *     SHELL32_CTransferConfirmation_CreateInstance @ 0x180274240 (SHELL32_CTransferConfirmation_CreateInstance.c)
 *     ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z @ 0x18047C31C (-_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CTransferConfirmationProxy>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v6; // esi
  _QWORD *v7; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v7 )
  {
    v7[1] = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
    *((_DWORD *)v7 + 4) = 0;
    *((_DWORD *)v7 + 6) = 0;
    *v7 = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `ITransferConfirmation'};
    v7[1] = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `IConfirmationDetails'};
    _InterlockedIncrement(&dword_18067ABA8);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    if ( v6 )
    {
      *v7 = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `ITransferConfirmation'};
      v7[1] = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `IConfirmationDetails'};
      *((_DWORD *)v7 + 4) = 1;
      _InterlockedDecrement(&dword_18067ABA8);
      *v7 = &CTransferConfirmationProxy::`vftable'{for `ITransferConfirmation'};
      v7[1] = &CTransferConfirmationProxy::`vftable'{for `IConfirmationDetails'};
      CZeroInitNew::operator delete(v7);
    }
  }
  return v6;
}
