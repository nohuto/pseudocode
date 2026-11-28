/*
 * XREFs of ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18021B464
 * Callers:
 *     ?GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@DataModel@3@PEAPEAU?$IVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@Z @ 0x180216DA0 (-GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x1801E6290 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801E6804 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1801E9E54 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z @ 0x180215E88 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z.c)
 *     ?_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@PEAE@Z @ 0x18021BA20 (-_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@P.c)
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x18021BAF4 (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByExtensionList(
        const unsigned __int16 **this)
{
  int v2; // r12d
  CExtensionList *v3; // rdx
  int Instance; // ebx
  int v5; // edi
  int v6; // r15d
  char v7; // r13
  int v8; // esi
  GUID v9; // xmm0
  DWORD v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  void *v14; // rbx
  int v15; // r8d
  const struct SORTCOLUMN *v16; // rdx
  unsigned int i; // esi
  struct IObjectArray *v18; // rbx
  unsigned __int8 v20[8]; // [rsp+48h] [rbp-49h] BYREF
  struct IObjectArray *v21; // [rsp+50h] [rbp-41h] BYREF
  struct IExtensionList *v22; // [rsp+58h] [rbp-39h] BYREF
  __int64 v23; // [rsp+60h] [rbp-31h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v24; // [rsp+68h] [rbp-29h] BYREF
  struct IAppListItem *v25; // [rsp+70h] [rbp-21h] BYREF
  __int64 v26; // [rsp+78h] [rbp-19h] BYREF
  void *v27; // [rsp+80h] [rbp-11h] BYREF
  unsigned int v28; // [rsp+88h] [rbp-9h] BYREF
  _QWORD v29[2]; // [rsp+90h] [rbp-1h] BYREF
  PROPERTYKEY v30; // [rsp+A0h] [rbp+Fh] BYREF
  int v31; // [rsp+B4h] [rbp+23h]

  v29[1] = -2LL;
  v2 = 0;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  Instance = CExtensionList::CreateInstance(
               this[5],
               v3,
               &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
               (CExtensionList **)&v27);
  if ( Instance >= 0 )
  {
    v22 = 0LL;
    v26 = 0LL;
    v5 = 0;
    while ( 1 )
    {
      if ( Instance < 0 )
      {
LABEL_37:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        break;
      }
      if ( !*((_BYTE *)this + 61) )
        v5 = 2;
      v6 = 2;
      v7 = 0;
      v8 = 1000;
      if ( v5 )
      {
        if ( v5 != 1 )
        {
          if ( v5 == 2 )
          {
            v30 = PKEY_ItemNameDisplay;
            v31 = 1;
            v7 = 1;
            if ( v22 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
              Instance = (**(__int64 (__fastcall ***)(struct IExtensionList *, GUID *, __int64 *))v22)(
                           v22,
                           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                           &v26);
            }
          }
          goto LABEL_14;
        }
        v2 = 1;
        v9 = (GUID)PKEY_AppContract_Relevance;
        v10 = 5;
        v31 = -1;
        v8 = 5;
      }
      else
      {
        v6 = 1;
        v9 = (GUID)PKEY_AppContract_PinnedOrder;
        v10 = 4;
        v31 = 1;
        v8 = 50;
      }
      v30.pid = v10;
      v30.fmtid = v9;
LABEL_14:
      if ( Instance < 0 )
      {
        v2 = 0;
      }
      else
      {
        v23 = 0LL;
        if ( this[6] )
        {
          v29[0] = this[6];
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          v12 = CreateConditionForExtensionList(v6, v13, v2, (__int64)&PKEY_Protocol_Name, (__int64)v29, 1u, &v23);
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          v12 = CreateConditionForExtensionList(v6, v11, v2, (__int64)&PKEY_Null, 0LL, 0, &v23);
        }
        Instance = v12;
        v2 = 0;
        if ( v12 >= 0 )
        {
          v14 = v27;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          Instance = (*(__int64 (__fastcall **)(void *, __int64, PROPERTYKEY *, __int64, int, __int64, struct IExtensionList **))(*(_QWORD *)v14 + 24LL))(
                       v14,
                       v23,
                       &v30,
                       1LL,
                       v8,
                       v26,
                       &v22);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        if ( Instance >= 0 )
        {
          v21 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          if ( v7 )
          {
            v15 = 1;
            v16 = (const struct SORTCOLUMN *)&v30;
          }
          else
          {
            v15 = 0;
            v16 = 0LL;
          }
          Instance = MapExtensionsToAppItemsSorted(v22, v16, v15, &v21);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v21->lpVtbl->GetCount)(v21, &v28);
            for ( i = 0; Instance >= 0; ++i )
            {
              if ( i >= v28 )
                break;
              v25 = 0LL;
              v18 = v21;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
              Instance = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct IAppListItem **))v18->lpVtbl->GetAt)(
                           v18,
                           i,
                           &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                           &v25);
              if ( Instance >= 0 )
              {
                v24 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                Instance = SystemSettings::StorageSenseHandlers::CAppInfo::Create(v25, (HSTRING **)&v24);
                if ( Instance >= 0 )
                {
                  v20[0] = 0;
                  Instance = SystemSettings::StorageSenseHandlers::CAppPackageList::_EvaluateAllFilters(
                               (SystemSettings::StorageSenseHandlers::CAppPackageList *)this,
                               v24,
                               v20);
                  if ( Instance >= 0 )
                  {
                    if ( v20[0] )
                      Instance = SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(
                                   (SystemSettings::StorageSenseHandlers::CAppPackageList *)this,
                                   v24);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        }
      }
      if ( ++v5 >= 3 )
        goto LABEL_37;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  return (unsigned int)Instance;
}
