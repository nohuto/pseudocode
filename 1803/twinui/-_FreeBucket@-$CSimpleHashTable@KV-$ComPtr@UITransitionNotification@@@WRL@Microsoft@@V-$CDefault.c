/*
 * XREFs of ?_FreeBucket@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x18037C850
 * Callers:
 *     ??1TransitionCoordinator@@UEAA@XZ @ 0x18037B44C (--1TransitionCoordinator@@UEAA@XZ.c)
 *     ?UnregisterForTransitionNotifications@TransitionCoordinator@@UEAAJK@Z @ 0x18037C680 (-UnregisterForTransitionNotifications@TransitionCoordinator@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        _DWORD *a1,
        __int64 a2)
{
  BOOL v3; // edi
  __int64 v4; // rcx

  v3 = *(_DWORD *)a2 == 1;
  if ( *(_DWORD *)a2 == 1 )
  {
    *(_DWORD *)a2 = 2;
    v4 = *(_QWORD *)(a2 + 8);
    if ( v4 )
    {
      *(_QWORD *)(a2 + 8) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    ++a1[2];
    --*a1;
  }
  return v3;
}
