/*
 * XREFs of ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x18000C230
 * Callers:
 *     <none>
 * Callees:
 *     ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ @ 0x18000C3F4 (-_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x18000C8B0 (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAXPEAUIUnknown@@@Z @ 0x1800C5A4C (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAXPEAUIUnknown@@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1801A249C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall CSyncIntegrationManager::PerformBackgroundTasks(CSyncIntegrationManager *this)
{
  void *v1; // rdi
  DWORD v3; // eax
  DWORD v4; // esi
  __int64 v5; // rdx
  signed int LastError; // eax
  int v7; // edx
  unsigned int v8; // r8d
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void *)*((_QWORD *)this + 21);
  v9 = 0LL;
  v3 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  v4 = v3;
  if ( v1 )
  {
    if ( (v3 & 0xFFFFFF7F) == 0 )
    {
      v5 = *((_QWORD *)this + 18);
      *((_QWORD *)this + 18) = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::Attach(&v9, v5);
      *((_BYTE *)this + 152) = 0;
    }
    if ( (v4 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v7, v8);
      __debugbreak();
    }
  }
  CSyncIntegrationManager::_UpdateItems((CSyncIntegrationManager *)((char *)this - 8));
  CSyncIntegrationManager::_DispatchNotifications((CSyncIntegrationManager *)((char *)this - 8));
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v9);
}
