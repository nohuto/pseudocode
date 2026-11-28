/*
 * XREFs of ?_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180295378
 * Callers:
 *     ?ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180293DB0 (-ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180293FA0 (-CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x1802940F0 (-EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1802941D0 (-GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     ?IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x1802945E0 (-IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z.c)
 *     ?LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180294750 (-LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1802948B0 (-MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180294A40 (-OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180294C20 (-RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180294E50 (-RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x180294F50 (-RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILFindLastID @ 0x180067380 (ILFindLastID.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_SetFileOperationContext@@YAJPEAUIUnknown@@PEAUIFileOperationContext@@@Z @ 0x180294550 (-IUnknown_SetFileOperationContext@@YAJPEAUIUnknown@@PEAUIFileOperationContext@@@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::_GetTransfer(
        CDelegatingTransfer *this,
        IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 *v4; // rsi
  HRESULT v9; // ebx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, LPITEMIDLIST, _QWORD, GUID *, __int64 *); // rbx
  LPITEMIDLIST ID; // rax
  struct IFileOperationContext *v13; // rdx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  v4 = (__int64 *)((char *)this + 80);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 10);
  v9 = SHGetIDListFromObject(a2, &ppidl);
  if ( v9 >= 0 )
  {
    v10 = *((_QWORD *)this + 6);
    v11 = *(__int64 (__fastcall **)(__int64, LPITEMIDLIST, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v4);
    ID = ILFindLastID(ppidl);
    v9 = v11(v10, ID, *((_QWORD *)this + 12), &GUID_00adb003_bde9_45c6_8e29_d09f9353e108, v4);
    if ( v9 >= 0 )
    {
      v13 = (struct IFileOperationContext *)*((_QWORD *)this + 11);
      if ( v13 )
        IUnknown_SetFileOperationContext((struct IUnknown *)*v4, v13);
      v9 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v4)(*v4, a3, a4);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v9;
}
