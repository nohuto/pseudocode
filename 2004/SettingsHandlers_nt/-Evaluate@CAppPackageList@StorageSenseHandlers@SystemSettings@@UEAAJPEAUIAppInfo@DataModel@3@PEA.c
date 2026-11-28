/*
 * XREFs of ?Evaluate@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppInfo@DataModel@3@PEAE@Z @ 0x180208990
 * Callers:
 *     <none>
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800AFF88 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800B0C84 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180168CC0 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802071E4 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::Evaluate(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::DataModel::IAppInfo *a2,
        unsigned __int8 *a3)
{
  int v5; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  void *v11; // rcx
  LONG v13; // [rsp+38h] [rbp-69h] BYREF
  __int64 v14; // [rsp+40h] [rbp-61h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-59h] BYREF
  HSTRING string; // [rsp+50h] [rbp-51h] BYREF
  __int128 v17; // [rsp+58h] [rbp-49h] BYREF
  int v18; // [rsp+68h] [rbp-39h]
  LPVOID pv[4]; // [rsp+78h] [rbp-29h] BYREF
  __int128 v20; // [rsp+98h] [rbp-9h] BYREF
  int v21; // [rsp+A8h] [rbp+7h]
  __int128 v22; // [rsp+ACh] [rbp+Bh]
  int v23; // [rsp+BCh] [rbp+1Bh]
  __int128 v24; // [rsp+C0h] [rbp+1Fh]
  int v25; // [rsp+D0h] [rbp+2Fh]

  pv[3] = (LPVOID)-2LL;
  *a3 = 0;
  v5 = *((_DWORD *)this + 10);
  if ( (v5 & 2) != 0 )
  {
    *a3 = 1;
    v5 = *((_DWORD *)this + 10);
  }
  if ( (v5 & 1) != 0 )
  {
    *a3 = 0;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( (int)SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(a2, &string) < 0
      || (StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL),
          CompareStringOrdinal(StringRawBuffer, -1, L"Inbox", -1, 0) == 2) )
    {
LABEL_27:
      WindowsDeleteString(string);
      return 0LL;
    }
    v7 = 0LL;
    v15 = 0LL;
    v8 = *((unsigned int *)a2 + 10);
    if ( (_DWORD)v8 )
    {
      if ( *((int *)a2 + 11) < 0 )
      {
LABEL_25:
        if ( v7 )
        {
          v15 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v7)[2])(v7);
        }
        goto LABEL_27;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)qword_1803A3A90 + 40LL))(
             qword_1803A3A90,
             v8,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v15);
      v7 = v15;
    }
    else
    {
      v9 = -2147024809;
    }
    if ( v9 >= 0 )
    {
      v20 = PKEY_AppUserModel_HostEnvironment;
      v21 = 14;
      v22 = PKEY_AppUserModel_InstalledBy;
      v23 = 18;
      v24 = PKEY_AppUserModel_ParentID;
      v25 = 19;
      v14 = 0LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v14, v7, 0, (__int64)&v20, 3u) >= 0 )
      {
        v13 = 0;
        v17 = PKEY_AppUserModel_HostEnvironment;
        v18 = 14;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v14, &v17, &v13) >= 0
          && (unsigned int)(v13 - 1) <= 1 )
        {
          v13 = 0;
          v17 = PKEY_AppUserModel_InstalledBy;
          v18 = 18;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v14, &v17, &v13) < 0 || !v13 )
          {
            pv[0] = 0LL;
            v17 = PKEY_AppUserModel_ParentID;
            v18 = 19;
            pv[1] = (LPVOID)-1LL;
            pv[2] = (LPVOID)-1LL;
            v10 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v14, &v17, (LARGE_INTEGER *)pv);
            v11 = pv[0];
            if ( v10 < 0 || !pv[0] || !*(_WORD *)pv[0] )
              *a3 = 1;
            if ( v11 )
              CoTaskMemFree(v11);
          }
        }
      }
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      v7 = v15;
    }
    goto LABEL_25;
  }
  return 0LL;
}
