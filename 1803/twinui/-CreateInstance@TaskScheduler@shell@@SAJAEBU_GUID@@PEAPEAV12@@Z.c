/*
 * XREFs of ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x18020EDE8
 * Callers:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x18020ED6C (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1802FB7E4 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1802FF5A0 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 *     ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z @ 0x1803A18E8 (-Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x180009AE0 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall shell::TaskScheduler::CreateInstance(const struct _GUID *a1, struct TaskScheduler **a2)
{
  HRESULT Instance; // ebx
  shell::TaskScheduler *v5; // rax
  struct TaskScheduler *v6; // rcx
  struct IShellTaskScheduler *v8; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ShellTaskScheduler,
               0LL,
               1u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               (LPVOID *)&v8);
  if ( Instance >= 0 )
  {
    v5 = (shell::TaskScheduler *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
      v6 = shell::TaskScheduler::TaskScheduler(v5, v8, a1);
    else
      v6 = 0LL;
    Instance = v6 == 0LL ? 0x8007000E : 0;
    if ( v6 )
      *a2 = v6;
    ((void (__fastcall *)(struct IShellTaskScheduler *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)Instance;
}
