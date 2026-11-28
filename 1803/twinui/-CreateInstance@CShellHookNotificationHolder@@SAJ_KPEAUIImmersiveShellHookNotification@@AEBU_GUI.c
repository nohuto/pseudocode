/*
 * XREFs of ?CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x18032DE2C
 * Callers:
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18032DF60 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CShellHookNotificationHolder@@QEAA@_KPEAUIImmersiveShellHookNotification@@@Z @ 0x18032DACC (--0CShellHookNotificationHolder@@QEAA@_KPEAUIImmersiveShellHookNotification@@@Z.c)
 */

__int64 __fastcall CShellHookNotificationHolder::CreateInstance(
        __int64 a1,
        struct IImmersiveShellHookNotification *a2,
        const struct _GUID *a3,
        void **a4)
{
  CShellHookNotificationHolder *v6; // rbx
  CShellHookNotificationHolder *v8; // rax
  CShellHookNotificationHolder *v9; // rsi
  unsigned int v10; // edi

  *a4 = 0LL;
  v6 = 0LL;
  v8 = (CShellHookNotificationHolder *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  if ( v8 )
  {
    v6 = CShellHookNotificationHolder::CShellHookNotificationHolder(v8, a1, a2);
    v9 = v6;
  }
  v10 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    v10 = (**(__int64 (__fastcall ***)(CShellHookNotificationHolder *, GUID *, void **))v6)(
            v6,
            &GUID_eb09ef2c_0f40_48c3_9b79_9b35f09002a8,
            a4);
    (*(void (__fastcall **)(CShellHookNotificationHolder *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v10;
}
