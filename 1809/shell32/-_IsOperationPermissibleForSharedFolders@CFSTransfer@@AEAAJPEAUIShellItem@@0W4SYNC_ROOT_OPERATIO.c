/*
 * XREFs of ?_IsOperationPermissibleForSharedFolders@CFSTransfer@@AEAAJPEAUIShellItem@@0W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x180427494
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180421FA0 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSTransfer::_IsOperationPermissibleForSharedFolders(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        char a4)
{
  unsigned int v4; // ebx
  int v8; // [rsp+20h] [rbp-20h] BYREF
  int v9; // [rsp+24h] [rbp-1Ch] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF

  v4 = 0;
  if ( (a4 & 4) != 0 )
  {
    v11 = 0LL;
    v8 = 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    if ( (**a2)(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v11) >= 0
      && (*(int (__fastcall **)(__int64, void *, int *))(*(_QWORD *)v11 + 144LL))(
           v11,
           &PKEY_StorageProviderDescendantSharingStatus,
           &v8) >= 0
      && (unsigned int)(v8 - 4) <= 3 )
    {
      v10 = 0LL;
      v9 = 0;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
      if ( (**a3)(a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v10) >= 0
        && (*(int (__fastcall **)(__int64, const PROPERTYKEY *, int *))(*(_QWORD *)v10 + 144LL))(
             v10,
             &PKEY_StorageProviderSharingStatus,
             &v9) >= 0
        && (v9 == 1 || (unsigned int)(v9 - 3) <= 4) )
      {
        v4 = -2144927676;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  return v4;
}
