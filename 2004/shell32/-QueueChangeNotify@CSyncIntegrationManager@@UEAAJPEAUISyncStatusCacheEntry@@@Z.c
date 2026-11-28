/*
 * XREFs of ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z @ 0x18056ACA0
 * Callers:
 *     <none>
 * Callees:
 *     _AddEntryToArray @ 0x18000AB38 (_AddEntryToArray.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x18000CB54 (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18000D040 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021644 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1801DE944 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall CSyncIntegrationManager::QueueChangeNotify(
        CSyncIntegrationManager *this,
        struct ISyncStatusCacheEntry *a2)
{
  int v3; // ebx
  void *v4; // rsi
  signed int LastError; // eax
  DWORD v7; // [rsp+20h] [rbp-18h] BYREF
  void *v8; // [rsp+28h] [rbp-10h]
  struct ISyncStatusCacheEntry *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = a2;
  v3 = -2147467259;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
  v4 = (void *)*((_QWORD *)this + 21);
  v8 = v4;
  v7 = WaitForSingleObjectEx(v4, 0x1F4u, 0);
  if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v7) )
  {
    v3 = AddEntryToArray((_QWORD *)this + 11, (__int64 *)&v9);
    if ( !ReleaseMutex(v4) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
      __debugbreak();
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  if ( v3 >= 0 )
    return (unsigned int)CSyncIntegrationManager::_QueueBackgroundWork((CSyncIntegrationManager *)((char *)this - 8));
  return (unsigned int)v3;
}
