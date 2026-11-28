/*
 * XREFs of RootHub_EvtCleanupCallback @ 0x1C0003F30
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppz @ 0x1C001A79C (McTemplateK0ppz.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RootHub_EvtCleanupCallback(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdi
  KIRQL v3; // al

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0021230);
  v2 = *(_QWORD *)(v1 + 176);
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    McTemplateK0ppz(
      WPP_MAIN_CB.Queue.ListEntry.Flink,
      (unsigned int)&UCX_ETW_EVENT_UCX_ROOTHUB_DELETE,
      0,
      *(_QWORD *)(v2 + 40),
      *(_QWORD *)(v1 + 8),
      0LL);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 488));
  *(_QWORD *)(v2 + 344) = 0LL;
  --*(_DWORD *)(v2 + 496);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 488), v3);
}
