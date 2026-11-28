/*
 * XREFs of ??1CTransferAdviseWrapper@CDelegatingTransfer@@QAE@XZ @ 0x69AC4B7D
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
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper(
        CDelegatingTransfer::CTransferAdviseWrapper *this)
{
  int v2; // ecx

  v2 = *(_DWORD *)this;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 16))(
      *(_DWORD *)(*(_DWORD *)v2 + 16),
      v2,
      *((_DWORD *)this + 1));
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this);
}
