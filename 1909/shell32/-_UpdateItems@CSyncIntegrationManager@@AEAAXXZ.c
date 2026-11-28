/*
 * XREFs of ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x180027EE0
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x180027860 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180028AD8 (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x180029134 (--_G-$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CSimpleArrayStandardCom.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800291A0 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1801A3A9C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall CSyncIntegrationManager::_UpdateItems(CSyncIntegrationManager *this)
{
  HANDLE v2; // r12
  LPCITEMIDLIST **v3; // rbx
  DWORD v4; // eax
  DWORD v5; // edi
  bool v6; // r13
  int ProviderArray; // eax
  __int64 v8; // rcx
  LPCITEMIDLIST *v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // r12
  HRESULT v12; // r14d
  _QWORD *v13; // rsi
  char v14; // cl
  int v15; // r14d
  HRESULT v16; // r14d
  signed int LastError; // eax
  int v18; // edx
  unsigned int v19; // r8d
  void *v20; // [rsp+40h] [rbp-41h] BYREF
  void *ppv; // [rsp+48h] [rbp-39h] BYREF
  DWORD v22; // [rsp+50h] [rbp-31h]
  __int64 v23; // [rsp+58h] [rbp-29h]
  int v24; // [rsp+60h] [rbp-21h] BYREF
  _QWORD *v25; // [rsp+68h] [rbp-19h] BYREF
  __int64 v26; // [rsp+70h] [rbp-11h]
  __int64 v27; // [rsp+78h] [rbp-9h]
  __int64 v28; // [rsp+80h] [rbp-1h]
  _QWORD *v29; // [rsp+88h] [rbp+7h]
  HANDLE v30; // [rsp+90h] [rbp+Fh]
  _BYTE v31[16]; // [rsp+98h] [rbp+17h] BYREF

  do
  {
    v30 = (HANDLE)*((_QWORD *)this + 22);
    v2 = v30;
    v3 = 0LL;
    v4 = WaitForSingleObjectEx(v30, 0x1F4u, 0);
    v22 = v4;
    v5 = v4;
    v6 = 0;
    if ( v2 )
    {
      if ( (v4 & 0xFFFFFF7F) == 0 )
      {
        v3 = (LPCITEMIDLIST **)*((_QWORD *)this + 18);
        *((_QWORD *)this + 18) = 0LL;
        if ( v3 )
        {
          if ( v3[1] )
            v6 = 1;
        }
      }
    }
    if ( !v6 )
      goto LABEL_33;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    ProviderArray = CSyncIntegrationManager::_GetProviderArray(this, &v25);
    v8 = 0LL;
    if ( ProviderArray >= 0 )
      v8 = v26;
    if ( !v8 )
      goto LABEL_32;
    v9 = *v3;
    v10 = (__int64)&(*v3)[(_QWORD)v3[1]];
    v23 = v10;
    if ( v9 == (LPCITEMIDLIST *)v10 )
      goto LABEL_31;
    v11 = v26;
    do
    {
      if ( !*v9 )
        goto LABEL_29;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(*v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
        goto LABEL_28;
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
      v12 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v20);
      if ( v12 < 0 )
        goto LABEL_27;
      v13 = v25;
      v14 = 0;
      v29 = &v25[v11];
      if ( v25 == v29 )
        goto LABEL_24;
      while ( (*(int (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v13 + 24LL))(*v13, v31) < 0 )
      {
LABEL_22:
        if ( ++v13 == v29 )
        {
          v14 = 0;
          goto LABEL_24;
        }
      }
      v15 = (*(__int64 (__fastcall **)(_QWORD, void *, void *))(*(_QWORD *)*v13 + 56LL))(*v13, ppv, v20);
      if ( v15 < 0 )
      {
        v16 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v20 + 24LL))(v20, &v24);
        if ( v16 < 0 )
          goto LABEL_26;
        if ( v24 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
          v16 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v20);
        }
        if ( v16 < 0 )
          goto LABEL_26;
        goto LABEL_22;
      }
      (*(void (__fastcall **)(char *, _BYTE *, void *, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
        (char *)this + 8,
        v31,
        ppv,
        0LL,
        v20);
      v14 = 1;
LABEL_24:
      if ( !v14 )
        (*(void (__fastcall **)(char *, GUID *, void *, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
          (char *)this + 8,
          &GUID_NULL,
          ppv,
          0LL,
          v20);
LABEL_26:
      v10 = v23;
LABEL_27:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
LABEL_28:
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
LABEL_29:
      ++v9;
    }
    while ( v9 != (LPCITEMIDLIST *)v10 );
    v2 = v30;
LABEL_31:
    v5 = v22;
LABEL_32:
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v25);
LABEL_33:
    if ( v3 )
      CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'(v3);
    if ( v2 && (v5 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v2) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v18, v19);
      __debugbreak();
    }
  }
  while ( v6 );
}
