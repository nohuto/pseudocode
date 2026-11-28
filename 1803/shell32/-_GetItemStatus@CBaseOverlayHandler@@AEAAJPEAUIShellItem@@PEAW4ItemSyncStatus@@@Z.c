/*
 * XREFs of ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x18035E3AC
 * Callers:
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x18035E0C0 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateSyncTransferStatus@@YAJPEAPEAUISyncTransferStatus@@@Z @ 0x18035D89C (-CreateSyncTransferStatus@@YAJPEAPEAUISyncTransferStatus@@@Z.c)
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x18035DAC8 (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 */

__int64 __fastcall CBaseOverlayHandler::_GetItemStatus(
        CBaseOverlayHandler *this,
        struct IShellItem *a2,
        enum ItemSyncStatus *a3)
{
  struct ISyncTransferStatus **v6; // rdi
  int SyncTransferStatus; // ebx
  int v8; // ecx

  *(_DWORD *)a3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v6 = (struct ISyncTransferStatus **)((char *)this + 64);
  if ( *((_QWORD *)this + 8)
    || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 8),
        SyncTransferStatus = CreateSyncTransferStatus((struct ISyncTransferStatus **)this + 8),
        SyncTransferStatus >= 0) )
  {
    if ( (SyncTransferStatus = GetItemSyncStatusInformation(a2, *v6, *((_DWORD *)this + 4), a3, 0LL),
          (unsigned int)(SyncTransferStatus + 2147023176) <= 7)
      && (v8 = 207, _bittest(&v8, SyncTransferStatus + 2147023176))
      || SyncTransferStatus == -2147220993
      || SyncTransferStatus == -2147220995
      || (unsigned int)(SyncTransferStatus + 2147418111) <= 0x121
      || SyncTransferStatus == -2146959354 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 8);
      SyncTransferStatus = CreateSyncTransferStatus((struct ISyncTransferStatus **)this + 8);
      if ( SyncTransferStatus >= 0 )
        SyncTransferStatus = GetItemSyncStatusInformation(a2, *v6, *((_DWORD *)this + 4), a3, 0LL);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  return (unsigned int)SyncTransferStatus;
}
