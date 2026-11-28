/*
 * XREFs of ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18024B488
 * Callers:
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18024AA44 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800168A0 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180019F74 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180202228 (-GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x1802470D4 (--$GetFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIRowsetEvents@@@Z @ 0x180247348 (--$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?_SetSearchCommandOptions@CPCSettingsFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18024C130 (-_SetSearchCommandOptions@CPCSettingsFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x180548A20 (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
 */

_BOOL8 __fastcall CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck(__int64 a1, unsigned int a2)
{
  BOOL v2; // edi
  const struct _GUID *v3; // rcx
  CPCSettingsFolder *v4; // rcx
  struct IUnknown *v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  PROPERTYKEY v10; // [rsp+58h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v12; // [rsp+80h] [rbp-88h] BYREF
  char v13[8]; // [rsp+88h] [rbp-80h] BYREF
  IUnknown *punkTarget; // [rsp+90h] [rbp-78h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+98h] [rbp-70h] BYREF
  IUnknown *v16; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v17; // [rsp+A8h] [rbp-60h] BYREF
  struct IUnknown *v18; // [rsp+B0h] [rbp-58h] BYREF
  int v19; // [rsp+B8h] [rbp-50h] BYREF
  FILETIME FileTime1; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v21; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v23[3]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v24[8]; // [rsp+F0h] [rbp-18h] BYREF
  WCHAR pszPathOut[264]; // [rsp+F8h] [rbp-10h] BYREF

  v2 = 0;
  if ( (int)GetPCSettingsPathForCurrentUser(pszPathOut, a2) >= 0 )
  {
    memset(v23, 0, sizeof(v23));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v23,
                (__int64)L"SELECT workid, System.Search.GatherTime FROM SystemIndex WHERE (Scope = '%s') ORDER BY System.S"
                          "earch.GatherTime DESC",
                pszPathOut) >= 0 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
      if ( (int)GetWindowsSearchCommandObj(v3, (void **)&v18) >= 0
        && (int)CPCSettingsFolder::_SetSearchCommandOptions(v4, v18) >= 0
        && ((int (__fastcall *)(struct IUnknown *, const GUID *, _QWORD))v18->lpVtbl[2].AddRef)(
             v18,
             &DBGUID_DEFAULT,
             v23[0]) >= 0 )
      {
        v5 = v18;
        punkTarget = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punkTarget);
        v6 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, GUID *, _QWORD, _BYTE *, IUnknown **))v5->lpVtbl[1].AddRef)(
               v5,
               0LL,
               &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
               0LL,
               v24,
               &punkTarget);
        if ( v6 < 0 )
        {
          v2 = v6 == -2147215328;
        }
        else
        {
          v12 = &v22;
          v13[0] = 1;
          if ( ((int (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64 *, __int64 **))punkTarget->lpVtbl[3].QueryInterface)(
                 punkTarget,
                 0LL,
                 0LL,
                 1LL,
                 v13,
                 0LL,
                 1LL,
                 &v21,
                 &v12) < 0 )
            goto LABEL_20;
          v7 = v21;
          if ( v21 == 1 )
          {
            v17 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
            if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punkTarget->lpVtbl->QueryInterface)(
                   punkTarget,
                   &GUID_0c733aaf_2a1c_11ce_ade5_00aa0044773d,
                   &v17) >= 0
              && (*(int (__fastcall **)(__int64, _QWORD, __int64, GUID *, IUnknown **))(*(_QWORD *)v17 + 24LL))(
                   v17,
                   0LL,
                   v22,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &punk) >= 0 )
            {
              v16 = punk;
              if ( punk )
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
              v10 = PKEY_Search_GatherTime;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(
                          &v16,
                          (__int128 *)&v10,
                          (LARGE_INTEGER *)&FileTime1) >= 0 )
              {
                GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                v8 = ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
                   + SystemTimeAsFileTime.dwLowDateTime
                   - 600000000LL;
                SystemTimeAsFileTime.dwLowDateTime -= 600000000;
                SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v8);
                if ( CompareFileTime(&FileTime1, &SystemTimeAsFileTime) >= 0 )
                  v2 = 1;
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v16);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
            v7 = v21;
          }
          else
          {
            v2 = 1;
          }
          ((void (__fastcall *)(IUnknown *, __int64, __int64 *, _QWORD, _QWORD, _QWORD))punkTarget->lpVtbl[2].QueryInterface)(
            punkTarget,
            v7,
            &v22,
            0LL,
            0LL,
            0LL);
          if ( !v2 )
          {
LABEL_20:
            punk = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CDummyRowsetListener,IRowsetEvents,>(&punk) >= 0
              && ConnectToConnectionPoint(
                   punk,
                   &GUID_1551aea5_5d66_4b11_86f5_d5634cb211b9,
                   1,
                   punkTarget,
                   (DWORD *)&SystemTimeAsFileTime,
                   0LL) >= 0 )
            {
              v16 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
              if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))punkTarget->lpVtbl->QueryInterface)(
                     punkTarget,
                     &GUID_42811652_079d_481b_87a2_09a69ecc5f44,
                     &v16) >= 0
                && ((int (__fastcall *)(IUnknown *, int *, FILETIME *, __int64 *))v16->lpVtbl[1].Release)(
                     v16,
                     &v19,
                     &FileTime1,
                     &v17) >= 0
                && (!v19 || FileTime1.dwLowDateTime || (_DWORD)v17) )
              {
                v2 = 1;
              }
              ConnectToConnectionPoint(
                0LL,
                &GUID_1551aea5_5d66_4b11_86f5_d5634cb211b9,
                0,
                punkTarget,
                (DWORD *)&SystemTimeAsFileTime,
                0LL);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punkTarget);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  }
  return v2;
}
