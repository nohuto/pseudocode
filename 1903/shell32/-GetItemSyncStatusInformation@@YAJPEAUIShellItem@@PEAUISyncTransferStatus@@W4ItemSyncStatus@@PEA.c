/*
 * XREFs of ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x1803C2AF4
 * Callers:
 *     ?VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z @ 0x1803C3310 (-VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x1803C3444 (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800A2BF0 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x1803C295C (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 *     ?GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x1803C2E9C (-GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PE.c)
 */

__int64 __fastcall GetItemSyncStatusInformation(
        struct IShellItem *a1,
        struct ISyncTransferStatus *a2,
        int a3,
        _DWORD *a4,
        _QWORD *a5)
{
  HRESULT SyncTransferStatusFromIndexer; // ebx
  struct IShellItem v10; // rax
  LPVOID v11; // rbx
  __int64 v12; // r14
  int v13; // r12d
  HRESULT GlobalItemStatusFromPropertyStore; // eax
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  enum SYNC_TRANSFER_STATUS v19; // [rsp+30h] [rbp-51h] BYREF
  struct IShellItem *v20; // [rsp+38h] [rbp-49h]
  int v21[2]; // [rsp+40h] [rbp-41h] BYREF
  int v22; // [rsp+48h] [rbp-39h] BYREF
  __int64 v23; // [rsp+50h] [rbp-31h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v25[4]; // [rsp+60h] [rbp-21h] BYREF
  _BYTE v26[4]; // [rsp+64h] [rbp-1Dh] BYREF
  unsigned __int16 *v27; // [rsp+68h] [rbp-19h] BYREF
  __int64 v28; // [rsp+70h] [rbp-11h]
  __int64 v29; // [rsp+78h] [rbp-9h]
  __int64 v30; // [rsp+80h] [rbp-1h] BYREF
  __int64 v31; // [rsp+88h] [rbp+7h]
  __int64 v32; // [rsp+90h] [rbp+Fh]

  *a4 = 0;
  v20 = a1;
  if ( a5 )
    *a5 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  SyncTransferStatusFromIndexer = CoCreateInstance(
                                    &CLSID_SyncRootManager,
                                    0LL,
                                    1u,
                                    &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
                                    &ppv);
  if ( SyncTransferStatusFromIndexer >= 0 )
  {
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v10.lpVtbl = a1->lpVtbl;
    v28 = -1LL;
    v29 = -1LL;
    SyncTransferStatusFromIndexer = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))v10.lpVtbl->GetDisplayName)(
                                      a1,
                                      2147844096LL,
                                      &v27);
    if ( SyncTransferStatusFromIndexer < 0 )
    {
LABEL_36:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      goto LABEL_37;
    }
    v23 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v11 = ppv;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    v31 = -1LL;
    v32 = -1LL;
    SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64 *, __int64 *, _BYTE *))(*(_QWORD *)v11 + 32LL))(
                                      v11,
                                      v27,
                                      &v23,
                                      &v30,
                                      v26);
    if ( SyncTransferStatusFromIndexer >= 0 )
    {
      SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v23 + 200LL))(v23, v25);
      if ( SyncTransferStatusFromIndexer >= 0 )
      {
        if ( (v25[0] & 4) == 0 )
          SyncTransferStatusFromIndexer = -2147024846;
        if ( SyncTransferStatusFromIndexer >= 0 )
        {
          v12 = 0LL;
          v22 = 0;
          *(_QWORD *)v21 = 0LL;
          if ( (v26[0] & 2) != 0 )
          {
            v13 = 1;
            if ( !a3 || (unsigned int)(a3 - 4) <= 2 )
            {
              GlobalItemStatusFromPropertyStore = anonymous_namespace_::GetGlobalItemStatusFromPropertyStore(
                                                    v20,
                                                    a3,
                                                    a4,
                                                    v21,
                                                    &v22);
              v12 = *(_QWORD *)v21;
              SyncTransferStatusFromIndexer = GlobalItemStatusFromPropertyStore;
            }
            if ( (a3 & 0xFFFFFFFC) != 0 || a3 == 1 || *a4 )
              goto LABEL_26;
            SyncTransferStatusFromIndexer = GetSyncTransferStatusFromIndexer(v27, a2, &v19, v21);
            if ( SyncTransferStatusFromIndexer >= 0 )
            {
              if ( (v19 & 0x20) != 0 )
              {
                *a4 = 2;
              }
              else if ( (v19 & 0x40) != 0 )
              {
                *a4 = 3;
              }
              goto LABEL_26;
            }
          }
          else
          {
            v13 = 0;
            SyncTransferStatusFromIndexer = GetSyncTransferStatusFromIndexer(v27, a2, &v19, &v22);
            if ( SyncTransferStatusFromIndexer >= 0 )
            {
              v12 = v19;
              if ( (v19 & 0x10) != 0 )
                *a4 = 5;
              else
                *a4 = ((v19 & 0xF) != 0) + 1;
LABEL_26:
              if ( SyncTransferStatusFromIndexer >= 0 && (unsigned int)(*a4 - 4) <= 2 && a5 )
              {
                *(_QWORD *)v21 = 0LL;
                v15 = v23;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v21);
                SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(__int64, GUID *, int *))(*(_QWORD *)v15
                                                                                                  + 120LL))(
                                                  v15,
                                                  &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84,
                                                  v21);
                if ( SyncTransferStatusFromIndexer >= 0 )
                {
                  v16 = 0LL;
                  if ( !v13 )
                    v16 = (unsigned int)(IsFolderNotStreamItem(v20) != 0) + 1;
                  SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, _QWORD *))(**(_QWORD **)v21 + 64LL))(
                                                    *(_QWORD *)v21,
                                                    v16,
                                                    (unsigned int)v22,
                                                    v12,
                                                    a5);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v21);
              }
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    v17 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    goto LABEL_36;
  }
LABEL_37:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)SyncTransferStatusFromIndexer;
}
