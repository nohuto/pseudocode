/*
 * XREFs of ?RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180267070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource@@@Z @ 0x180265D7C (--0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource.c)
 *     ??1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ @ 0x180265EAC (--1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ.c)
 *     ?_GetDelegateSourceItem@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18026740C (-_GetDelegateSourceItem@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180267528 (-_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::RemoveItem(
        struct ITransferAdviseSink **this,
        struct IShellItem *a2,
        unsigned int a3)
{
  int Transfer; // ebx
  const struct _GUID *v7; // r8
  struct ITransferSource *v9; // [rsp+20h] [rbp-58h] BYREF
  void *v10; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-48h] BYREF

  Transfer = CDelegatingTransfer::_GetTransfer(
               (CDelegatingTransfer *)(this - 1),
               a2,
               &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               (void **)&v9);
  if ( Transfer >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v11,
      this[7],
      v9);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v10);
    Transfer = CDelegatingTransfer::_GetDelegateSourceItem((CDelegatingTransfer *)(this - 1), a2, v7, &v10);
    if ( Transfer >= 0 )
      Transfer = ((__int64 (__fastcall *)(struct ITransferSource *, void *, _QWORD))v9->lpVtbl->RemoveItem)(v9, v10, a3);
    ((void (__fastcall *)(struct ITransferSource *))v9->lpVtbl->Release)(v9);
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v10);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v11);
  }
  return (unsigned int)Transfer;
}
