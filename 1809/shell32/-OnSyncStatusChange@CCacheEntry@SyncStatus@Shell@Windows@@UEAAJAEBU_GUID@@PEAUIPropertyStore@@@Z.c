/*
 * XREFs of ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x1800140F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ @ 0x180014330 (-GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA-AU_GUID@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A5E30 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800BF260 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x1802B373C (McTemplateU0zq.c)
 *     IPropertyStore_GetUInt32 @ 0x1804EEAF8 (IPropertyStore_GetUInt32.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x18053F248 (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::OnSyncStatusChange(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _GUID *a2,
        struct IPropertyStore *a3)
{
  bool v6; // r14
  char v7; // r15
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rcx
  struct IPropertyStoreVtbl *lpVtbl; // rax
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  void *v19; // rcx
  void *ppv; // [rsp+30h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-61h] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-59h] BYREF
  PROPVARIANT propvar1; // [rsp+58h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-29h] BYREF
  struct _GUID v25; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v26[24]; // [rsp+98h] [rbp-1h] BYREF

  v6 = 1;
  v7 = 0;
  v8 = 0;
  Windows::Shell::SyncStatus::CCacheEntry::GetProviderId(this, &v25);
  v9 = *(_QWORD *)&v25.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v25.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v9 = *(_QWORD *)v25.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v9 )
  {
    v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&v25.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&v25.Data1 )
      v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)v25.Data4;
    if ( v15 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
      *(_QWORD *)&v25.Data1 = (char *)this + 48;
      if ( (int)IPropertyStore_GetUInt32(a3, &PKEY_Sync_ItemState, &pv) >= 0
        && (int)IPropertyStore_GetUInt32(*((_QWORD *)this + 2), &PKEY_Sync_ItemState, &ppv) >= 0 )
      {
        v6 = (unsigned int)pv > (unsigned int)ppv;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v25);
      if ( !v6 )
        return (unsigned int)v8;
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v10 = *((_QWORD *)this + 2);
  *(_QWORD *)&v25.Data1 = (char *)this + 48;
  v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 24LL))(v10, &pv);
  v11 = 0;
  if ( v8 < 0 )
    goto LABEL_39;
  while ( v11 < (unsigned int)pv )
  {
    v12 = *((_QWORD *)this + 2);
    propvar1.vt = 0;
    LODWORD(ppv) = 2;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v12 + 32LL))(v12, v11, v26);
    if ( v8 < 0 )
      goto LABEL_15;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, void **))(**((_QWORD **)this + 2) + 72LL))(
           *((_QWORD *)this + 2),
           v26,
           &propvar1,
           &ppv);
    if ( v8 < 0 )
      goto LABEL_15;
    lpVtbl = a3->lpVtbl;
    propvar2.vt = 0;
    v8 = ((__int64 (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))lpVtbl->GetValue)(a3, v26, &propvar2);
    if ( v8 < 0 )
    {
      pvar.vt = 0;
      if ( propvar1.vt || PropVariantCompareEx(&propvar1, &pvar, PVCU_DEFAULT, 0) )
        v7 = 1;
      v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
             *((_QWORD *)this + 2),
             v26,
             &pvar,
             0LL);
      PropVariantClear(&pvar);
      goto LABEL_14;
    }
    if ( propvar1.vt == 1 )
    {
      if ( propvar2.vt != 1 )
        goto LABEL_36;
    }
    else if ( propvar1.vt != propvar2.vt || PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) )
    {
LABEL_36:
      v7 = 1;
      v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
             *((_QWORD *)this + 2),
             v26,
             &propvar2,
             0LL);
      if ( v8 >= 0 && (unsigned int)operator==(v26, &PKEY_Sync_LastSyncedMessage, v16, v17) )
        *((_QWORD *)this + 12) = GetTickCount64();
      goto LABEL_14;
    }
    if ( (_DWORD)ppv )
      v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD))(**((_QWORD **)this + 2) + 80LL))(
             *((_QWORD *)this + 2),
             v26,
             0LL);
LABEL_14:
    PropVariantClear(&propvar2);
LABEL_15:
    PropVariantClear(&propvar1);
    ++v11;
    if ( v8 < 0 )
      break;
  }
  if ( v8 < 0 )
  {
LABEL_39:
    (*(void (__fastcall **)(_QWORD, __int128 *, __int64))(**((_QWORD **)this + 2) + 80LL))(
      *((_QWORD *)this + 2),
      &PKEY_Sync_ItemState,
      2LL);
    goto LABEL_19;
  }
  if ( v7 )
  {
    *((_BYTE *)this + 104) = 1;
    *(struct _GUID *)((char *)this + 24) = *a2;
  }
LABEL_19:
  *((_QWORD *)this + 11) = GetTickCount64();
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v25);
  if ( v8 < 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
      if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 5), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        pv = 0LL;
        if ( ((*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pv) >= 0
           || (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147647488LL, &pv) >= 0)
          && (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateU0zq(v18, &Shell32_SyncIntegration_SyncStatusProvider_SyncNotifyFail, pv, (unsigned int)v8);
        }
        v19 = pv;
        pv = 0LL;
        CoTaskMemFree(v19);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
    }
  }
  else if ( v7 )
  {
    Windows::Shell::SyncStatus::CCacheEntry::_QueueChange(this);
  }
  return (unsigned int)v8;
}
