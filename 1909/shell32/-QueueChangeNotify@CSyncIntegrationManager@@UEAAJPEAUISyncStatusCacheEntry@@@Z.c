/*
 * XREFs of ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z @ 0x180540180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180011CF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x180028368 (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     _AddEntryToArray @ 0x18002939C (_AddEntryToArray.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1801A3A9C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall CSyncIntegrationManager::QueueChangeNotify(
        CSyncIntegrationManager *this,
        struct ISyncStatusCacheEntry *a2)
{
  int v3; // ebx
  void *v4; // rdi
  DWORD v5; // eax
  DWORD v6; // ebp
  signed int LastError; // eax
  struct ISyncStatusCacheEntry *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a2;
  v3 = -2147467259;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
  v4 = (void *)*((_QWORD *)this + 21);
  v5 = WaitForSingleObjectEx(v4, 0x1F4u, 0);
  v6 = v5;
  if ( v4 )
  {
    if ( (v5 & 0xFFFFFF7F) == 0 )
      v3 = AddEntryToArray((__int64 *)this + 11, (__int64 *)&v9);
    if ( (v6 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v4) )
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
