/*
 * XREFs of ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x180028C28
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180027B30 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x180028770 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180011CF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180028D48 (--4-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1801A3A9C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetCacheEntry(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct ISyncStatusCacheEntry **a3)
{
  unsigned int v3; // esi
  void *v6; // r14
  struct ISyncStatusCacheEntry *v7; // rbx
  DWORD v8; // eax
  DWORD v9; // r12d
  __int64 v10; // rbp
  __int64 v11; // rdi
  signed int LastError; // eax
  int v14; // edx
  unsigned int v15; // r8d
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v17; // [rsp+68h] [rbp+10h]
  struct ISyncStatusCacheEntry *v18; // [rsp+70h] [rbp+18h] BYREF

  v17 = a2;
  v3 = 0;
  *a3 = 0LL;
  v7 = 0LL;
  v6 = (void *)*((_QWORD *)this + 22);
  v18 = 0LL;
  v8 = WaitForSingleObjectEx(v6, 0x1F4u, 0);
  v9 = v8;
  if ( v6 )
  {
    if ( (v8 & 0xFFFFFF7F) == 0 )
    {
      v10 = 0LL;
      if ( *((_QWORD *)this + 13) )
      {
        while ( 1 )
        {
          v16 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v10);
          v11 = v16;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
          if ( (*(unsigned __int8 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v11 + 136LL))(
                 v11,
                 v17) )
          {
            break;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
          if ( (unsigned __int64)++v10 >= *((_QWORD *)this + 13) )
            goto LABEL_6;
        }
        Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=(&v18, &v16);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
        v7 = v18;
      }
    }
LABEL_6:
    if ( (v9 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v6) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v14, v15);
      __debugbreak();
    }
  }
  if ( v7 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
    *a3 = v7;
  }
  else
  {
    v3 = -2147023436;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  return v3;
}
