/*
 * XREFs of ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x180208EE0
 * Callers:
 *     ?GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@DataModel@3@PEAPEAU?$IVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@Z @ 0x180208850 (-GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@.c)
 * Callees:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801D95B0 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x1801D97DC (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1801DA7D8 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z @ 0x180206DA0 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z.c)
 *     ?_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@PEAE@Z @ 0x180208C30 (-_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@P.c)
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x180208D00 (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByExtensionList(
        const unsigned __int16 **this,
        const unsigned __int16 *a2)
{
  int v3; // r15d
  int inserted; // ebx
  int v5; // esi
  int v6; // r14d
  char v7; // r12
  int v8; // edi
  __int64 v9; // rcx
  GUID v10; // xmm0
  DWORD v11; // eax
  int v12; // eax
  void *v13; // rbx
  struct IExtensionList *v14; // rcx
  void *v15; // rcx
  const struct SORTCOLUMN *v16; // rdx
  int v17; // r8d
  unsigned int i; // r14d
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v19; // rdi
  struct IAppListItem *v20; // rcx
  struct IObjectArray *v21; // rcx
  __int64 v22; // rcx
  struct IExtensionList *v23; // rcx
  void *v24; // rcx
  unsigned __int8 v26[8]; // [rsp+48h] [rbp-49h] BYREF
  void *v27; // [rsp+50h] [rbp-41h] BYREF
  struct IObjectArray *v28; // [rsp+58h] [rbp-39h] BYREF
  struct IExtensionList *v29; // [rsp+60h] [rbp-31h] BYREF
  struct IAppListItem *v30; // [rsp+68h] [rbp-29h] BYREF
  __int64 v31; // [rsp+70h] [rbp-21h] BYREF
  void *v32; // [rsp+78h] [rbp-19h] BYREF
  unsigned int v33; // [rsp+80h] [rbp-11h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v34; // [rsp+88h] [rbp-9h] BYREF
  _QWORD v35[2]; // [rsp+90h] [rbp-1h] BYREF
  PROPERTYKEY v36; // [rsp+A0h] [rbp+Fh] BYREF
  int v37; // [rsp+B4h] [rbp+23h]

  v35[1] = -2LL;
  v3 = 0;
  v32 = 0LL;
  inserted = CExtensionList::CreateInstance(this[5], a2, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &v32);
  if ( inserted < 0 )
    goto LABEL_51;
  v29 = 0LL;
  v31 = 0LL;
  v5 = 0;
  while ( inserted >= 0 )
  {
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
          v36 = PKEY_ItemNameDisplay;
          v37 = 1;
          v7 = 1;
          if ( v29 )
          {
            v9 = v31;
            if ( v31 )
            {
              v31 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
            inserted = (**(__int64 (__fastcall ***)(struct IExtensionList *, GUID *, __int64 *))v29)(
                         v29,
                         &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                         &v31);
          }
        }
        goto LABEL_16;
      }
      v3 = 1;
      v10 = (GUID)PKEY_AppContract_Relevance;
      v11 = 5;
      v37 = -1;
      v8 = 5;
    }
    else
    {
      v6 = 1;
      v10 = (GUID)PKEY_AppContract_PinnedOrder;
      v11 = 4;
      v37 = 1;
      v8 = 50;
    }
    v36.pid = v11;
    v36.fmtid = v10;
LABEL_16:
    if ( inserted < 0 )
    {
      v3 = 0;
    }
    else
    {
      v27 = 0LL;
      if ( this[6] )
      {
        v35[0] = this[6];
        v12 = CreateConditionForExtensionList(v6, 0LL, v3, (__int64)&PKEY_Protocol_Name, (__int64)v35, 1u, &v27);
      }
      else
      {
        v12 = CreateConditionForExtensionList(v6, 0LL, v3, (__int64)&PKEY_Null, 0LL, 0, &v27);
      }
      inserted = v12;
      v3 = 0;
      if ( v12 >= 0 )
      {
        v13 = v32;
        v14 = v29;
        if ( v29 )
        {
          v29 = 0LL;
          (*(void (__fastcall **)(struct IExtensionList *))(*(_QWORD *)v14 + 16LL))(v14);
        }
        inserted = (*(__int64 (__fastcall **)(void *, void *, PROPERTYKEY *, __int64, int, __int64, struct IExtensionList **))(*(_QWORD *)v13 + 24LL))(
                     v13,
                     v27,
                     &v36,
                     1LL,
                     v8,
                     v31,
                     &v29);
      }
      v15 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( inserted >= 0 )
      {
        v28 = 0LL;
        if ( v7 )
        {
          v16 = (const struct SORTCOLUMN *)&v36;
          v17 = 1;
        }
        else
        {
          v16 = 0LL;
          v17 = 0;
        }
        inserted = MapExtensionsToAppItemsSorted(v29, v16, v17, &v28);
        if ( inserted >= 0 )
        {
          inserted = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v28->lpVtbl->GetCount)(v28, &v33);
          for ( i = 0; inserted >= 0; ++i )
          {
            if ( i >= v33 )
              break;
            v30 = 0LL;
            inserted = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct IAppListItem **))v28->lpVtbl->GetAt)(
                         v28,
                         i,
                         &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                         &v30);
            if ( inserted >= 0 )
            {
              v34 = 0LL;
              inserted = SystemSettings::StorageSenseHandlers::CAppInfo::Create(v30, &v34);
              v19 = v34;
              if ( inserted >= 0 )
              {
                v26[0] = 0;
                inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_EvaluateAllFilters(
                             (SystemSettings::StorageSenseHandlers::CAppPackageList *)this,
                             v34,
                             v26);
                if ( inserted >= 0 )
                {
                  if ( v26[0] )
                    inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(
                                 (SystemSettings::StorageSenseHandlers::CAppPackageList *)this,
                                 v19);
                }
              }
              if ( v19 )
              {
                v34 = 0LL;
                (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v19 + 16LL))(v19);
              }
            }
            v20 = v30;
            if ( v30 )
            {
              v30 = 0LL;
              (*(void (__fastcall **)(struct IAppListItem *))(*(_QWORD *)v20 + 16LL))(v20);
            }
          }
        }
        v21 = v28;
        if ( v28 )
        {
          v28 = 0LL;
          ((void (__fastcall *)(struct IObjectArray *))v21->lpVtbl->Release)(v21);
        }
      }
    }
    if ( ++v5 >= 3 )
      break;
  }
  v22 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v23 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(struct IExtensionList *))(*(_QWORD *)v23 + 16LL))(v23);
  }
LABEL_51:
  v24 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return (unsigned int)inserted;
}
