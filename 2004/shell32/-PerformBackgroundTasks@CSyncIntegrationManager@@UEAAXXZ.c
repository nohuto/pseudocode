/*
 * XREFs of ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x18000BBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ @ 0x18000BDD0 (-_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x18000C790 (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18000D040 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x18000D250 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1801DE944 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall CSyncIntegrationManager::PerformBackgroundTasks(CSyncIntegrationManager *this)
{
  void *v1; // rdi
  __int64 v3; // rdx
  signed int LastError; // eax
  int v5; // edx
  unsigned int v6; // r8d
  DWORD v7; // [rsp+20h] [rbp-18h] BYREF
  void *v8; // [rsp+28h] [rbp-10h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = (void *)*((_QWORD *)this + 21);
  v9 = 0LL;
  v8 = v1;
  v7 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v7) )
  {
    v3 = *((_QWORD *)this + 18);
    *((_QWORD *)this + 18) = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v9, v3);
    *((_BYTE *)this + 152) = 0;
    if ( !ReleaseMutex(v1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v5, v6);
      __debugbreak();
    }
  }
  CSyncIntegrationManager::_UpdateItems((CSyncIntegrationManager *)((char *)this - 8));
  CSyncIntegrationManager::_DispatchNotifications((CSyncIntegrationManager *)((char *)this - 8));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
}
