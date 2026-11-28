/*
 * XREFs of ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x1802097D0
 * Callers:
 *     ?s_CleanupCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180209B60 (-s_CleanupCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x180019D18 (CoCreateInstance_0.c)
 *     CoUninitialize_0 @ 0x180019E03 (CoUninitialize_0.c)
 *     CoInitializeEx_0 @ 0x180019E33 (CoInitializeEx_0.c)
 *     CloseThreadpoolWait_0 @ 0x18001A453 (CloseThreadpoolWait_0.c)
 *     WaitForThreadpoolWaitCallbacks_0 @ 0x18001A45F (WaitForThreadpoolWaitCallbacks_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRegistryChangeListener::_CleanupCB(PTP_WAIT *this)
{
  LPVOID v2; // rcx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  WaitForThreadpoolWaitCallbacks_0(this[5], 1);
  CloseThreadpoolWait_0(this[5]);
  this[5] = 0LL;
  if ( CoInitializeEx_0(0LL, 6u) >= 0 )
  {
    if ( CoCreateInstance_0(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, *((unsigned int *)this + 12));
      v2 = ppv;
      *((_DWORD *)this + 12) = 0;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
    }
    CoUninitialize_0();
  }
  CRegistryChangeListener::Release((CRegistryChangeListener *)this);
}
