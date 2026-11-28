/*
 * XREFs of ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ @ 0x18003F0C4
 * Callers:
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x18003F2A8 (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z.c)
 *     ?UnsubscribeFromServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180165910 (-UnsubscribeFromServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BroadcastDVRComponent::UnregisterHotkeysCurrentThread(BroadcastDVRComponent *this)
{
  __int64 v2; // rcx

  if ( *((_DWORD *)this + 64) )
  {
    v2 = *((_QWORD *)this + 35);
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
      *((_DWORD *)this + 64) = 0;
      *((_DWORD *)this + 134) = 0;
    }
  }
}
