/*
 * XREFs of ??0CTransferAdviseWrapper@CDelegatingTransfer@@QAE@PAUITransferAdviseSink@@PAUITransferSource@@@Z @ 0x69AC4A7A
 * Callers:
 *     ?ApplyPropertiesToItem@CDelegatingTransfer@@UAGJPAUIShellItem@@PAPAU2@@Z @ 0x69AC4D60 (-ApplyPropertiesToItem@CDelegatingTransfer@@UAGJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?CopyItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69AC4F40 (-CopyItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 *     ?GetDefaultDestinationName@CDelegatingTransfer@@UAGJPAUIShellItem@@0PAPAG@Z @ 0x69AC5150 (-GetDefaultDestinationName@CDelegatingTransfer@@UAGJPAUIShellItem@@0PAPAG@Z.c)
 *     ?IsCopySupported@CDelegatingTransfer@@UAGJPAUIShellItem@@0PAH@Z @ 0x69AC54C0 (-IsCopySupported@CDelegatingTransfer@@UAGJPAUIShellItem@@0PAH@Z.c)
 *     ?LinkItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69AC55F0 (-LinkItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 *     ?MoveItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69AC56F0 (-MoveItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 *     ?OpenItem@CDelegatingTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z @ 0x69AC5830 (-OpenItem@CDelegatingTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z.c)
 *     ?RecycleItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69AC5960 (-RecycleItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 *     ?RemoveItem@CDelegatingTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69AC5AD0 (-RemoveItem@CDelegatingTransfer@@UAGJPAUIShellItem@@K@Z.c)
 *     ?RenameItem@CDelegatingTransfer@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z @ 0x69AC5B80 (-RenameItem@CDelegatingTransfer@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??4?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z @ 0x69AAED8C (--4-$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z.c)
 */

CDelegatingTransfer::CTransferAdviseWrapper *__thiscall CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
        CDelegatingTransfer::CTransferAdviseWrapper *this,
        struct ITransferAdviseSink *a2,
        struct ITransferSource *a3)
{
  *(_DWORD *)this = 0;
  if ( a2
    && ((int (__thiscall *)(HRESULT (__stdcall *)(ITransferSource *, ITransferAdviseSink *, DWORD *), struct ITransferSource *, struct ITransferAdviseSink *, char *))a3->lpVtbl->Advise)(
         a3->lpVtbl->Advise,
         a3,
         a2,
         (char *)this + 4) >= 0 )
  {
    Microsoft::WRL::ComPtr<IContextMenu>::operator=((int *)this, a3);
  }
  return this;
}
