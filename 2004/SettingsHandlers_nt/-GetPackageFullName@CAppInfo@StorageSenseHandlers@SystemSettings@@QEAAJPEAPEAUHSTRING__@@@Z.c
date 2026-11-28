/*
 * XREFs of ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802071E4
 * Callers:
 *     ?GetLogoPath@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180207620 (-GetLogoPath@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802080B0 (-GetName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetFullName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180208600 (-GetFullName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Evaluate@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppInfo@DataModel@3@PEAE@Z @ 0x180208990 (-Evaluate@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppInfo@DataModel@3@PEA.c)
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x180208D00 (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176CC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800AFF88 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800B0C84 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *a2)
{
  HSTRING *v4; // rdi
  _RTL_CRITICAL_SECTION *v5; // rsi
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdx
  int v7; // eax
  int String; // ebx
  void *v9; // r14
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  __int128 v12; // [rsp+40h] [rbp-40h] BYREF
  int v13; // [rsp+50h] [rbp-30h]
  LPVOID pv[4]; // [rsp+60h] [rbp-20h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+B0h] [rbp+30h] BYREF
  __int64 v16; // [rsp+C0h] [rbp+40h] BYREF
  const WCHAR *v17; // [rsp+C8h] [rbp+48h] BYREF

  v4 = (HSTRING *)((char *)this + 104);
  if ( *((_QWORD *)this + 13) )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v16 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  if ( *((_DWORD *)this + 10) )
  {
    if ( *((int *)this + 11) < 0 )
    {
LABEL_13:
      WindowsDeleteString(*v4);
      *v4 = 0LL;
      String = WindowsCreateString(L"Inbox", 5u, v4);
      goto LABEL_14;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)qword_1803A3A90 + 40LL))(
           qword_1803A3A90,
           *((unsigned int *)this + 10),
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v15);
    v6 = v15;
  }
  else
  {
    v7 = -2147024809;
  }
  if ( v7 < 0
    || (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)&v16,
              v6,
              8u,
              (__int64)&PKEY_AppUserModel_PackageFullName,
              1u) < 0 )
  {
    goto LABEL_13;
  }
  pv[0] = 0LL;
  v12 = PKEY_AppUserModel_PackageFullName;
  v13 = 21;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  String = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v16, &v12, (LARGE_INTEGER *)pv);
  v9 = pv[0];
  if ( String >= 0 )
  {
    v17 = (const WCHAR *)pv[0];
    String = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(v4, &v17);
  }
  if ( v9 )
    CoTaskMemFree(v9);
  if ( String < 0 )
    goto LABEL_13;
LABEL_14:
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v10)[2])(v10);
  }
  if ( v16 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    v16 = 0LL;
  }
  if ( v5 )
    LeaveCriticalSection(v5);
  if ( String >= 0 )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  return (unsigned int)String;
}
