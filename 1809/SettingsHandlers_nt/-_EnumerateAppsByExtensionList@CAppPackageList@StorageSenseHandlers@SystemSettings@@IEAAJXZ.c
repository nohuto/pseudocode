/*
 * XREFs of ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18024A9E4
 * Callers:
 *     ?GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@DataModel@3@PEAPEAU?$IVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@Z @ 0x1802463B0 (-GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x180213A60 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180213FF4 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x180217B14 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z @ 0x180245438 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z.c)
 *     ?_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@PEAE@Z @ 0x18024AFC4 (-_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@P.c)
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x18024B0F0 (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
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
  unsigned __int8 v7; // r13
  int v8; // esi
  GUID v9; // xmm0
  DWORD v10; // eax
  const unsigned __int16 *v11; // rbx
  __int64 v12; // rdx
  int v13; // eax
  void *v14; // rbx
  unsigned int i; // esi
  struct IObjectArray *v16; // rbx
  unsigned __int8 v18[8]; // [rsp+48h] [rbp-49h] BYREF
  struct IExtensionList *v19; // [rsp+50h] [rbp-41h] BYREF
  __int64 v20; // [rsp+58h] [rbp-39h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v21; // [rsp+60h] [rbp-31h] BYREF
  struct IObjectArray *v22; // [rsp+68h] [rbp-29h] BYREF
  struct IAppListItem *v23; // [rsp+70h] [rbp-21h] BYREF
  __int64 v24; // [rsp+78h] [rbp-19h] BYREF
  void *v25; // [rsp+80h] [rbp-11h] BYREF
  unsigned int v26; // [rsp+88h] [rbp-9h] BYREF
  _QWORD v27[2]; // [rsp+90h] [rbp-1h] BYREF
  PROPERTYKEY v28; // [rsp+A0h] [rbp+Fh] BYREF
  int v29; // [rsp+B4h] [rbp+23h]

  v27[1] = -2LL;
  v2 = 0;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  Instance = CExtensionList::CreateInstance(
               this[5],
               v3,
               &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
               (CExtensionList **)&v25);
  if ( Instance >= 0 )
  {
    v19 = 0LL;
    v24 = 0LL;
    v5 = 0;
    while ( 1 )
    {
      if ( Instance < 0 )
      {
LABEL_34:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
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
            v28 = PKEY_ItemNameDisplay;
            v29 = 1;
            v7 = 1;
            if ( v19 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
              Instance = (**(__int64 (__fastcall ***)(struct IExtensionList *, GUID *, __int64 *))v19)(
                           v19,
                           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                           &v24);
            }
          }
          goto LABEL_14;
        }
        v2 = 1;
        v9 = (GUID)PKEY_AppContract_Relevance;
        v10 = 5;
        v29 = -1;
        v8 = 5;
      }
      else
      {
        v6 = 1;
        v9 = (GUID)PKEY_AppContract_PinnedOrder;
        v10 = 4;
        v29 = 1;
        v8 = 50;
      }
      v28.pid = v10;
      v28.fmtid = v9;
LABEL_14:
      if ( Instance < 0 )
      {
        v2 = 0;
      }
      else
      {
        v20 = 0LL;
        v11 = this[6];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        if ( v11 )
        {
          v27[0] = v11;
          v13 = CreateConditionForExtensionList(v6, v12, v2, (__int64)&PKEY_Protocol_Name, (__int64)v27, 1u, &v20);
        }
        else
        {
          v13 = CreateConditionForExtensionList(v6, v12, v2, (__int64)&PKEY_Null, 0LL, 0, &v20);
        }
        Instance = v13;
        v2 = 0;
        if ( v13 >= 0 )
        {
          v14 = v25;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          Instance = (*(__int64 (__fastcall **)(void *, __int64, PROPERTYKEY *, __int64, int, __int64, struct IExtensionList **))(*(_QWORD *)v14 + 24LL))(
                       v14,
                       v20,
                       &v28,
                       1LL,
                       v8,
                       v24,
                       &v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        if ( Instance >= 0 )
        {
          v22 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          Instance = MapExtensionsToAppItemsSorted(
                       v19,
                       (const struct SORTCOLUMN *)((unsigned __int64)&v28 & -(__int64)(v7 != 0)),
                       v7,
                       &v22);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v22->lpVtbl->GetCount)(v22, &v26);
            for ( i = 0; Instance >= 0; ++i )
            {
              if ( i >= v26 )
                break;
              v23 = 0LL;
              v16 = v22;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
              Instance = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct IAppListItem **))v16->lpVtbl->GetAt)(
                           v16,
                           i,
                           &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                           &v23);
              if ( Instance >= 0 )
              {
                v21 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
                Instance = SystemSettings::StorageSenseHandlers::CAppInfo::Create(v23, (HSTRING **)&v21);
                if ( Instance >= 0 )
                {
                  v18[0] = 0;
                  Instance = SystemSettings::StorageSenseHandlers::CAppPackageList::_EvaluateAllFilters(
                               (SystemSettings::StorageSenseHandlers::CAppPackageList *)this,
                               v21,
                               v18);
                  if ( Instance >= 0 )
                  {
                    if ( v18[0] )
                      Instance = SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(
                                   (SystemSettings::StorageSenseHandlers::CAppPackageList *)this,
                                   v21);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        }
      }
      if ( ++v5 >= 3 )
        goto LABEL_34;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  return (unsigned int)Instance;
}
