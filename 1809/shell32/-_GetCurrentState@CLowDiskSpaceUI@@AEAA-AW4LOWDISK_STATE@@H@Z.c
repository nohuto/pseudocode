/*
 * XREFs of ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180060F5C
 * Callers:
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x180060F00 (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18009A3E0 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?QueryContinue@CLowDiskSpaceUI@@UEAAJXZ @ 0x18020D2F0 (-QueryContinue@CLowDiskSpaceUI@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x180061070 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISyncRootManagerPriv@@@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18020B5B8 (--$As@UISyncRootManagerPriv@@@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x18020F890 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x18020F90C (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x18020FAD0 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x180210090 (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_GetCurrentState(__int64 a1, int a2)
{
  int v2; // edi
  unsigned int v5; // r14d
  CLowDiskSpaceUI *v6; // rcx
  int ShouldExecuteStoragePolicies; // eax
  __int64 v9; // rbx
  unsigned int v10; // r12d
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rbx
  LPVOID v14; // rbx
  __int64 v15; // rcx
  CLowDiskSpaceUI *v16; // rcx
  int v17; // eax
  bool v18; // zf
  int v19; // [rsp+30h] [rbp-59h] BYREF
  int v20; // [rsp+34h] [rbp-55h] BYREF
  int v21; // [rsp+38h] [rbp-51h] BYREF
  __int64 v22; // [rsp+40h] [rbp-49h] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+48h] [rbp-41h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+50h] [rbp-39h] BYREF
  __int64 v25; // [rsp+58h] [rbp-31h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-29h] BYREF
  __int64 v27; // [rsp+68h] [rbp-21h] BYREF
  __int64 v28; // [rsp+70h] [rbp-19h] BYREF
  __int64 v29; // [rsp+78h] [rbp-11h]
  __int64 v30; // [rsp+80h] [rbp-9h]
  __int64 v31; // [rsp+88h] [rbp-1h] BYREF
  __int64 v32; // [rsp+90h] [rbp+7h]
  __int64 v33; // [rsp+98h] [rbp+Fh]
  __int64 v34; // [rsp+A0h] [rbp+17h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+A8h] [rbp+1Fh] BYREF

  v2 = 0;
  v20 = 0;
  v19 = 0;
  v5 = 9;
  if ( GetDiskFreeSpaceExW(
         (LPCWSTR)(a1 + 12),
         &FreeBytesAvailableToCaller,
         &TotalNumberOfBytes,
         &TotalNumberOfFreeBytes) )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))CLowDiskSpaceUI::_StateFromFreeSpace)(
           a1,
           (ULARGE_INTEGER)TotalNumberOfBytes.QuadPart,
           (ULARGE_INTEGER)TotalNumberOfFreeBytes.QuadPart);
  }
  if ( !*(_DWORD *)(a1 + 40) )
  {
LABEL_4:
    if ( !a2 )
      return v5;
    goto LABEL_9;
  }
  if ( !a2 )
  {
    if ( v5 != 9 )
      return v5;
    ShouldExecuteStoragePolicies = CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(
                                     v6,
                                     TotalNumberOfBytes,
                                     TotalNumberOfFreeBytes,
                                     0LL,
                                     &v19);
    if ( ShouldExecuteStoragePolicies < 0 && !v19 )
      return v5;
    v5 = 10;
    goto LABEL_4;
  }
LABEL_9:
  if ( *(_DWORD *)(a1 + 40) )
  {
    if ( v5 == 5 )
    {
      CLowDiskSpaceUI::_ExecuteOptinState((CLowDiskSpaceUI *)a1, TotalNumberOfBytes, TotalNumberOfFreeBytes);
    }
    else if ( v5 == 8 )
    {
      *(_DWORD *)(a1 + 36) = 0;
      v20 = 0;
      if ( (int)GetStoragePolicySettings(0LL, 0LL, &v20) >= 0 && v20 )
      {
        ppv = 0LL;
        v27 = 0LL;
        v25 = 0LL;
        v22 = 0LL;
        v31 = 0LL;
        v32 = 0LL;
        v33 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        v19 = 0;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
        if ( CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &ppv) >= 0
          && (int)Microsoft::WRL::ComPtr<ISyncRootManager>::As<ISyncRootManagerPriv>(&ppv, &v27) >= 0 )
        {
          v9 = v27;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, &v25) >= 0
            && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 24LL))(v25, &v19) >= 0 )
          {
            v10 = 0;
            if ( v19 )
            {
              while ( 1 )
              {
                v11 = v22;
                v12 = v25;
                if ( v22 )
                {
                  v22 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
                }
                if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 32LL))(
                       v12,
                       v10,
                       &GUID_978828a7_a119_403f_a326_59f828bf5c0f,
                       &v22) >= 0 )
                {
                  v13 = v22;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
                  v32 = -1LL;
                  v33 = -1LL;
                  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, &v31) >= 0 )
                  {
                    v14 = ppv;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
                    v29 = -1LL;
                    v30 = -1LL;
                    if ( (*(int (__fastcall **)(LPVOID, __int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 136LL))(
                           v14,
                           v31,
                           0LL,
                           &v28) >= 0 )
                    {
                      v21 = 0;
                      v34 = 0LL;
                      if ( (int)CfGetSyncRootInfoByPath(v28, 0LL, &v34, 8LL, &v21) >= 0 )
                        break;
                    }
                  }
                }
                if ( ++v10 >= v19 )
                  goto LABEL_34;
              }
              *(_DWORD *)(a1 + 36) = 1;
            }
          }
        }
LABEL_34:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
        v15 = v22;
        if ( v22 )
        {
          v22 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      }
      if ( !*(_DWORD *)(a1 + 36) )
        v5 = 9;
    }
    else
    {
      if ( (int)CLowDiskSpaceUI::_ExecuteStoragePolicies(
                  (CLowDiskSpaceUI *)a1,
                  TotalNumberOfBytes,
                  TotalNumberOfFreeBytes,
                  &v20) >= 0
        && v20
        && GetDiskFreeSpaceExW(
             (LPCWSTR)(a1 + 12),
             &FreeBytesAvailableToCaller,
             &TotalNumberOfBytes,
             &TotalNumberOfFreeBytes) )
      {
        v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))CLowDiskSpaceUI::_StateFromFreeSpace)(
               a1,
               (ULARGE_INTEGER)TotalNumberOfBytes.QuadPart,
               (ULARGE_INTEGER)TotalNumberOfFreeBytes.QuadPart);
      }
      if ( v5 == 9
        || CLowDiskSpaceUI::_DurationFromNow(v16, (const struct _FILETIME *)(a1 + 52)) <= 0xC92A69C000LL
        || (v17 = 1, *(_DWORD *)(a1 + 80) >= 3u) )
      {
        v17 = 0;
      }
      v18 = *(_DWORD *)(a1 + 32) == 3;
      *(_DWORD *)(a1 + 36) = v17;
      if ( v18 && v5 == 9 )
      {
        v21 = 0;
        _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"DialogDisplayCount",
          4u,
          &v21,
          4u);
        WinSqmIncrementDWORD(0LL, 12777LL, 1LL);
      }
    }
  }
  else if ( *(_DWORD *)(a1 + 32) != v5 )
  {
    LOBYTE(v2) = (int)v5 < *(_DWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 36) = v2;
  }
  *(_DWORD *)(a1 + 32) = v5;
  return v5;
}
