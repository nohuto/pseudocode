/*
 * XREFs of ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18003C680
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x18000FE10 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAUIImmersiveApplication@@@Z @ 0x18001A708 (-DeleteItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x18003C36C (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 *     ?_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18003C4EC (-_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18003C548 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18003C7D0 (-ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHAN.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18003C950 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::ApplicationChanged(
        __int64 a1,
        struct IImmersiveApplication *a2,
        int a3,
        __int64 a4)
{
  unsigned int v4; // esi
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  struct _FILETIME *v10; // r8
  void (__fastcall *v11)(__int64, struct IImmersiveApplication *, _QWORD, __int64); // rax
  __int64 v12; // rcx
  unsigned int updated; // eax
  const struct _FILETIME *v15; // r8
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  struct IImmersiveApplication *v18; // [rsp+68h] [rbp+10h] BYREF

  v18 = a2;
  v4 = 0;
  if ( !*(_DWORD *)(a1 + 48) )
    return v4;
  v9 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 40);
  v17 = 0LL;
  if ( (**v9)(v9, &GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7, &v17) >= 0 )
  {
    v11 = *(void (__fastcall **)(__int64, struct IImmersiveApplication *, _QWORD, __int64))(*(_QWORD *)v17 + 24LL);
    if ( (char *)v11 == (char *)CSwitcherNotificationService::ApplicationChanged )
      CSwitcherNotificationService::ApplicationChanged(v17, a2, (unsigned int)a3, a4);
    else
      v11(v17, a2, (unsigned int)a3, a4);
  }
  switch ( a3 )
  {
    case 2:
      goto LABEL_14;
    case 1:
      updated = CBackstackManager::_HandleAppStarted((CBackstackManager *)(a1 - 104), a2);
      goto LABEL_15;
    case 4:
LABEL_14:
      LOBYTE(v10) = 1;
      updated = CBackstackManager::_UpdateAppTimestamp((CBackstackManager *)(a1 - 104), a2, v10);
LABEL_15:
      v4 = updated;
      goto LABEL_11;
  }
  if ( a3 <= 4 )
    goto LABEL_11;
  if ( a3 > 6 )
  {
    if ( a3 != 12 )
      goto LABEL_11;
    CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      a1 + 72,
      (__int64)&v18);
    updated = CBackstackManager::_RemoveApp(a1 - 104, a2, 0, 1u);
    goto LABEL_15;
  }
  if ( BackstackHelpers::IsBackstackTimestampForApp(a2, &BackstackHelpers::s_FILETIME_MAX, v10) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    updated = BackstackHelpers::SetBackstackTimestampForApp(
                a2,
                (struct IImmersiveApplication *)&SystemTimeAsFileTime,
                v15);
    goto LABEL_15;
  }
LABEL_11:
  v12 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v4;
}
