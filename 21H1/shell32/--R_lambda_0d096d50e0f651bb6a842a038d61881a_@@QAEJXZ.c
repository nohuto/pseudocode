/*
 * XREFs of ??R_lambda_0d096d50e0f651bb6a842a038d61881a_@@QAEJXZ @ 0x6998B0D0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_0d096d50e0f651bb6a842a038d61881a_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x6998F6E0 (-Run@-$CTaskWrapper@V_lambda_0d096d50e0f651bb6a842a038d61881a_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x6994DA58 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UISyncRootManagerPriv@@@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x69A794BE (--$As@UISyncRootManagerPriv@@@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$Co.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x69A79745 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-.c)
 */

void *_lambda_0d096d50e0f651bb6a842a038d61881a_::operator()()
{
  unsigned int v0; // ebx
  int *v1; // eax
  void *Instance; // edi
  void *v3; // esi
  int (__thiscall *v4)(_DWORD, void *, void **); // edi
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, unsigned int, GUID *, int); // edi
  int v7; // eax
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, unsigned int *); // edi
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, unsigned int, _DWORD, int *); // edi
  void *v12; // ecx
  unsigned int v14; // [esp+0h] [ebp-58h]
  const char *v15; // [esp+4h] [ebp-54h]
  int v16; // [esp+8h] [ebp-50h]
  _DWORD v17[2]; // [esp+10h] [ebp-48h] BYREF
  int v18; // [esp+18h] [ebp-40h] BYREF
  int v19; // [esp+1Ch] [ebp-3Ch] BYREF
  int v20; // [esp+20h] [ebp-38h]
  int v21; // [esp+24h] [ebp-34h]
  unsigned int v22; // [esp+28h] [ebp-30h] BYREF
  int v23; // [esp+2Ch] [ebp-2Ch]
  int v24; // [esp+30h] [ebp-28h]
  void *v25; // [esp+34h] [ebp-24h] BYREF
  unsigned int v26; // [esp+38h] [ebp-20h] BYREF
  void *v27; // [esp+3Ch] [ebp-1Ch] BYREF
  void *v28; // [esp+40h] [ebp-18h] BYREF
  void *v29[4]; // [esp+44h] [ebp-14h] BYREF
  int v30; // [esp+54h] [ebp-4h]

  v0 = 0;
  v27 = 0;
  v30 = 5;
  v25 = 0;
  v29[0] = 0;
  v28 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v26 = 0;
  v1 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>((int *)&v27);
  Instance = (void *)CoCreateInstance(
                       &CLSID_SyncRootManager,
                       0,
                       1u,
                       &_GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
                       (LPVOID *)v1);
  if ( (int)Instance >= 0
    && (Instance = (void *)Microsoft::WRL::ComPtr<ISyncRootManager>::As<ISyncRootManagerPriv>(&v25), (int)Instance >= 0)
    && (v3 = v25,
        v4 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v25 + 12),
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v29),
        Instance = (void *)v4(v4, v3, v29),
        (int)Instance >= 0)
    && (Instance = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v29[0] + 12))(
                             *(_DWORD *)(*(_DWORD *)v29[0] + 12),
                             v29[0],
                             &v26),
        (int)Instance >= 0) )
  {
    if ( v26 )
    {
      do
      {
        v5 = v29[0];
        v6 = *(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, int))(*(_DWORD *)v29[0] + 16);
        v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IStorageProviderInfo>>(&v28);
        if ( v6(v6, v5, v0, &_GUID_8b61ffea_0837_4b11_a1f7_50f8740478d2, v7) >= 0 )
        {
          v8 = v28;
          v9 = *(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v28 + 12);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
          v23 = -1;
          v24 = -1;
          if ( v9(v9, v8, &v22) >= 0 )
          {
            v10 = v27;
            v11 = *(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD, int *))(*(_DWORD *)v27 + 68);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
            v20 = -1;
            v21 = -1;
            if ( v11(v11, v10, v22, 0, &v19) >= 0 )
            {
              v17[0] = 0;
              v17[1] = 0;
              v18 = 0;
              if ( (int)CfGetSyncRootInfoByPath(v19, 0, v17, 8, &v18) >= 0 )
              {
                SetStoragePolicySettings(1, v22, 1);
                SetStoragePolicySettings(7, v22, 30);
              }
            }
          }
        }
        ++v0;
      }
      while ( v0 < v26 );
    }
    Instance = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\lowdisk.cpp", Instance, v14, v15, v16);
  }
  LOBYTE(v30) = 14;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
  LOBYTE(v30) = 15;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
  LOBYTE(v30) = 2;
  v12 = v28;
  if ( v28 )
  {
    v28 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v29);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v27);
  return Instance;
}
