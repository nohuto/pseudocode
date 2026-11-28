/*
 * XREFs of ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x18000CD30
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000CE70 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z @ 0x18053E400 (-QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___ @ 0x18000DA70 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAXPEAUIUnknown@@@Z @ 0x1800C5A4C (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAXPEAUIUnknown@@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1801A249C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall CSyncIntegrationManager::_QueueBackgroundWork(CSyncIntegrationManager *this)
{
  void *v1; // rsi
  char v3; // di
  int v4; // ebp
  DWORD v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  void *v8; // rdi
  DWORD v9; // eax
  DWORD v10; // esi
  __int64 v11; // rdx
  signed int LastError; // eax
  int v14; // edx
  unsigned int v15; // r8d
  signed int v16; // eax
  int v17; // edx
  unsigned int v18; // r8d
  __int64 v19; // [rsp+40h] [rbp+8h] BYREF

  v1 = (void *)*((_QWORD *)this + 22);
  v3 = 0;
  v4 = 0;
  v5 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  if ( v1 )
  {
    if ( (v5 & 0xFFFFFF7F) == 0 && !*((_BYTE *)this + 160) )
    {
      v3 = 1;
      *((_BYTE *)this + 160) = 1;
    }
    if ( (v5 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v14, v15);
      __debugbreak();
    }
  }
  if ( v3 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
    v4 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___(v7, v6, &v19);
    if ( v4 >= 0 )
    {
      v8 = (void *)*((_QWORD *)this + 22);
      v9 = WaitForSingleObjectEx(v8, 0x1F4u, 0);
      v10 = v9;
      if ( v8 )
      {
        if ( (v9 & 0xFFFFFF7F) == 0 )
        {
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((char *)this + 152);
          v11 = v19;
          v19 = 0LL;
          Microsoft::WRL::ComPtr<IUnknown>::Attach((char *)this + 152, v11);
        }
        if ( (v10 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v8) )
        {
          v16 = GetLastError();
          if ( v16 > 0 )
            v16 = (unsigned __int16)v16 | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16, v17, v18);
          __debugbreak();
        }
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
  }
  return (unsigned int)v4;
}
