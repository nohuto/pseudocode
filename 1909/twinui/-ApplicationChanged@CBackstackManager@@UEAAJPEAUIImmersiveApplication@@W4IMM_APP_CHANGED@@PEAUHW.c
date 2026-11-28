/*
 * XREFs of ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800343A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x180008998 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAUIImmersiveApplication@@@Z @ 0x18000BA10 (-DeleteItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x1800346C0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1800346F8 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18007BF0C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x18008A838 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::ApplicationChanged(__int64 a1, BackstackHelpers *a2, int a3, __int64 a4)
{
  int v8; // ebx
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  const struct _FILETIME *v10; // r8
  __int64 v11; // rcx
  __int64 v13; // rax
  _FILETIME v14; // rcx
  __int64 v15; // rax
  struct IPropertyStore *v16; // rcx
  __int64 v17; // rcx
  IUnknown *v18; // rcx
  __int64 v19; // rcx
  void *v20; // rcx
  const struct _FILETIME *v21; // r8
  int v22; // eax
  __int64 v23; // [rsp+38h] [rbp-29h] BYREF
  struct IPropertyStore *v24; // [rsp+40h] [rbp-21h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-19h] BYREF
  __int64 v26; // [rsp+50h] [rbp-11h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-9h] BYREF
  __int16 v28; // [rsp+60h] [rbp-1h] BYREF
  FILETIME v29; // [rsp+68h] [rbp+7h]
  __int16 v30; // [rsp+78h] [rbp+17h] BYREF
  _FILETIME v31; // [rsp+80h] [rbp+1Fh]
  _FILETIME v32; // [rsp+C8h] [rbp+67h] BYREF
  BackstackHelpers *v33; // [rsp+D0h] [rbp+6Fh] BYREF

  v33 = a2;
  v8 = 0;
  if ( !*(_DWORD *)(a1 + 40) )
    return (unsigned int)v8;
  v9 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 32);
  v26 = 0LL;
  if ( (**v9)(v9, &GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7, &v26) >= 0 )
    (*(void (__fastcall **)(__int64, BackstackHelpers *, _QWORD, __int64))(*(_QWORD *)v26 + 24LL))(
      v26,
      a2,
      (unsigned int)a3,
      a4);
  if ( a3 != 1 )
  {
    if ( a3 == 2 || a3 == 4 )
    {
      if ( !*(_DWORD *)(a1 + 44) )
      {
        v13 = *(_QWORD *)a2;
        v32 = 0LL;
        v8 = (*(__int64 (__fastcall **)(BackstackHelpers *, _QWORD, GUID *, _FILETIME *))(v13 + 48))(
               a2,
               0LL,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v32);
        if ( v8 >= 0 )
        {
          CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v23, *(struct IPropertyStore **)&v32);
          v29 = BackstackHelpers::s_FILETIME_MAX;
          v28 = 64;
          v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v23 + 48LL))(
                 v23,
                 &PKEY_ImmersiveApplication_VisibleTime,
                 &v28);
          CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v23);
        }
        v14 = v32;
        if ( v32 )
        {
          v32 = 0LL;
          (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&v14 + 16LL))(v14);
        }
        if ( v8 >= 0 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v15 = *(_QWORD *)a2;
          v24 = 0LL;
          v8 = (*(__int64 (__fastcall **)(BackstackHelpers *, _QWORD, GUID *, struct IPropertyStore **))(v15 + 48))(
                 a2,
                 0LL,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 &v24);
          if ( v8 >= 0 )
          {
            CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v23, v24);
            v31 = SystemTimeAsFileTime;
            v30 = 64;
            v8 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v23 + 48LL))(
                   v23,
                   &PKEY_ImmersiveApplication_ActivationTime,
                   &v30);
            CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v23);
          }
          v16 = v24;
          if ( v24 )
          {
            v24 = 0LL;
            ((void (__fastcall *)(struct IPropertyStore *))v16->lpVtbl->Release)(v16);
          }
        }
        v17 = *(_QWORD *)(a1 + 32);
        if ( v17 )
          (*(void (__fastcall **)(__int64, BackstackHelpers *, __int64))(*(_QWORD *)v17 + 24LL))(v17, a2, 1LL);
      }
      v18 = *(IUnknown **)(a1 - 88);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v18,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             &ppvOut) >= 0 )
      {
        v23 = 0LL;
        if ( (*(int (__fastcall **)(void *, BackstackHelpers *, __int64 *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, a2, &v23) >= 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 224LL))(v23, 1LL);
        v19 = v23;
        if ( v23 )
        {
          v23 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
      }
      v20 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
      }
      goto LABEL_10;
    }
    if ( a3 > 4 )
    {
      if ( a3 <= 6 )
      {
        if ( !BackstackHelpers::IsBackstackTimestampForApp(
                a2,
                (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MAX,
                v10) )
          goto LABEL_10;
        GetSystemTimeAsFileTime(&v32);
        v22 = BackstackHelpers::SetBackstackTimestampForApp(a2, (struct IImmersiveApplication *)&v32, v21);
      }
      else
      {
        if ( a3 != 12 )
          goto LABEL_10;
        CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          a1 + 56,
          (__int64)&v33);
        v22 = CBackstackManager::_RemoveApp(a1 - 104, a2, 0, 1LL);
      }
      v8 = v22;
    }
  }
LABEL_10:
  v11 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
