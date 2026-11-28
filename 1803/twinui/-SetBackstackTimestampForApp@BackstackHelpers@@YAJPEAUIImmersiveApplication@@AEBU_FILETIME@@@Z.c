/*
 * XREFs of ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18003C950
 * Callers:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x18000FE10 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18003C4EC (-_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18003C548 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18003C680 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?PromoteBackstackApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180104AA0 (-PromoteBackstackApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180105368 (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?ClearTimestamp@CBackstackApp@@UEAAXXZ @ 0x1801059A0 (-ClearTimestamp@CBackstackApp@@UEAAXXZ.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003C9FC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003CA30 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BackstackHelpers::SetBackstackTimestampForApp(
        BackstackHelpers *this,
        struct IImmersiveApplication *a2,
        const struct _FILETIME *a3)
{
  __int64 v3; // rax
  int v5; // ebx
  struct IPropertyStore *v6; // rcx
  __int16 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h]
  struct IPropertyStore *v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v3 = *(_QWORD *)this;
  v10 = 0LL;
  v5 = (*(__int64 (__fastcall **)(BackstackHelpers *, _QWORD, GUID *, struct IPropertyStore **))(v3 + 48))(
         this,
         0LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v10);
  if ( v5 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v11, v10);
    v8 = 64;
    v9 = *(_QWORD *)a2;
    v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v11 + 48LL))(
           v11,
           &PKEY_ImmersiveApplication_VisibleTime,
           &v8);
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v11);
  }
  v6 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    ((void (__fastcall *)(struct IPropertyStore *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v5;
}
