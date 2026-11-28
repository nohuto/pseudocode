/*
 * XREFs of ?MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x18021A190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource@@@Z @ 0x1802193C4 (--0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource.c)
 *     ??1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ @ 0x180219548 (--1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ.c)
 *     ?_GetDelegateSourceItem@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18021AAF4 (-_GetDelegateSourceItem@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18021AC08 (-_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::MoveItem(
        CDelegatingTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IShellItem **a6)
{
  int Transfer; // ebx
  const struct _GUID *v10; // r8
  struct ITransferSource *v13; // [rsp+48h] [rbp-30h] BYREF
  void *v14; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v15[16]; // [rsp+58h] [rbp-20h] BYREF

  *a6 = 0LL;
  Transfer = CDelegatingTransfer::_GetTransfer(
               (CDelegatingTransfer *)((char *)this - 8),
               a2,
               &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               (void **)&v13);
  if ( Transfer >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v15,
      *((struct ITransferAdviseSink **)this + 7),
      v13);
    if ( *((_QWORD *)this + 8) )
      Transfer = ((__int64 (__fastcall *)(struct ITransferSource *))v13->lpVtbl->SetProperties)(v13);
    else
      Transfer = 0;
    if ( Transfer >= 0 )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
      Transfer = CDelegatingTransfer::_GetDelegateSourceItem((CDelegatingTransfer *)((char *)this - 8), a2, v10, &v14);
      if ( Transfer >= 0 )
        Transfer = ((__int64 (__fastcall *)(struct ITransferSource *, void *, struct IShellItem *, const unsigned __int16 *, unsigned int, struct IShellItem **))v13->lpVtbl->MoveItem)(
                     v13,
                     v14,
                     a3,
                     a4,
                     a5,
                     a6);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
    }
    ((void (__fastcall *)(struct ITransferSource *))v13->lpVtbl->Release)(v13);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v15);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 8);
  return (unsigned int)Transfer;
}
