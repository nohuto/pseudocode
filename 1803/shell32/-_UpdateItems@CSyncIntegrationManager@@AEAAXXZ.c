/*
 * XREFs of ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x18000B580
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x18000B300 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x180009FD0 (--_G-$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CSimpleArrayStandardCom.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18000C370 (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18000C814 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSyncIntegrationManager::_UpdateItems(CSyncIntegrationManager *this)
{
  HANDLE v2; // r12
  __int64 v3; // rbx
  DWORD v4; // eax
  unsigned int v5; // edx
  DWORD v6; // edi
  bool v7; // r13
  int ProviderArray; // eax
  __int64 v9; // rcx
  LPCITEMIDLIST *v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // r12
  HRESULT v13; // r14d
  _QWORD *v14; // rsi
  char v15; // cl
  int v16; // r14d
  HRESULT v17; // r14d
  int LastError; // eax
  void *v19; // [rsp+40h] [rbp-41h] BYREF
  void *ppv; // [rsp+48h] [rbp-39h] BYREF
  DWORD v21; // [rsp+50h] [rbp-31h]
  __int64 v22; // [rsp+58h] [rbp-29h]
  int v23; // [rsp+60h] [rbp-21h] BYREF
  _QWORD *v24; // [rsp+68h] [rbp-19h] BYREF
  __int64 v25; // [rsp+70h] [rbp-11h]
  __int64 v26; // [rsp+78h] [rbp-9h]
  __int64 v27; // [rsp+80h] [rbp-1h]
  _QWORD *v28; // [rsp+88h] [rbp+7h]
  HANDLE v29; // [rsp+90h] [rbp+Fh]
  _BYTE v30[16]; // [rsp+98h] [rbp+17h] BYREF

  do
  {
    v29 = (HANDLE)*((_QWORD *)this + 22);
    v2 = v29;
    v3 = 0LL;
    v4 = WaitForSingleObjectEx(v29, 0x1F4u, 0);
    v21 = v4;
    v6 = v4;
    v7 = 0;
    if ( v2 )
    {
      if ( (v4 & 0xFFFFFF7F) == 0 )
      {
        v3 = *((_QWORD *)this + 18);
        *((_QWORD *)this + 18) = 0LL;
        if ( v3 )
        {
          if ( *(_QWORD *)(v3 + 8) )
            v7 = 1;
        }
      }
    }
    if ( !v7 )
      goto LABEL_33;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    ProviderArray = CSyncIntegrationManager::_GetProviderArray(this, &v24);
    v9 = 0LL;
    if ( ProviderArray >= 0 )
      v9 = v25;
    if ( !v9 )
      goto LABEL_32;
    v10 = *(LPCITEMIDLIST **)v3;
    v11 = *(_QWORD *)v3 + 8LL * *(_QWORD *)(v3 + 8);
    v22 = v11;
    if ( v10 == (LPCITEMIDLIST *)v11 )
      goto LABEL_31;
    v12 = v25;
    do
    {
      if ( !*v10 )
        goto LABEL_29;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
      if ( SHCreateItemFromIDList(*v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
        goto LABEL_28;
      v19 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
      v13 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v19);
      if ( v13 < 0 )
        goto LABEL_27;
      v14 = v24;
      v15 = 0;
      v28 = &v24[v12];
      if ( v24 == v28 )
        goto LABEL_24;
      while ( (*(int (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v14 + 24LL))(*v14, v30) < 0 )
      {
LABEL_22:
        if ( ++v14 == v28 )
        {
          v15 = 0;
          goto LABEL_24;
        }
      }
      v16 = (*(__int64 (__fastcall **)(_QWORD, void *, void *))(*(_QWORD *)*v14 + 56LL))(*v14, ppv, v19);
      if ( v16 < 0 )
      {
        v17 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v19 + 24LL))(v19, &v23);
        if ( v17 < 0 )
          goto LABEL_26;
        if ( v23 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
          v17 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v19);
        }
        if ( v17 < 0 )
          goto LABEL_26;
        goto LABEL_22;
      }
      (*(void (__fastcall **)(char *, _BYTE *, void *, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
        (char *)this + 8,
        v30,
        ppv,
        0LL,
        v19);
      v15 = 1;
LABEL_24:
      if ( !v15 )
        (*(void (__fastcall **)(char *, GUID *, void *, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
          (char *)this + 8,
          &GUID_NULL,
          ppv,
          0LL,
          v19);
LABEL_26:
      v11 = v22;
LABEL_27:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
LABEL_28:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
LABEL_29:
      ++v10;
    }
    while ( v10 != (LPCITEMIDLIST *)v11 );
    v2 = v29;
LABEL_31:
    v6 = v21;
LABEL_32:
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v24);
LABEL_33:
    if ( v3 )
      CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'(
        (void **)v3,
        v5);
    if ( v2 && (v6 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v2) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      JUMPOUT(0x18011DCC6LL);
    }
  }
  while ( v7 );
}
