/*
 * XREFs of BroadcastCabinetStateChangeAsync @ 0x1804E7630
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048FBB0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     BroadcastAdvancedSettingChangeAsync @ 0x1804E75A8 (BroadcastAdvancedSettingChangeAsync.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A8FF8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 BroadcastCabinetStateChangeAsync()
{
  HWND Window; // rax
  _QWORD *v1; // rbx
  DWORD CurrentThreadId; // esi
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  __int64 result; // rax

  Window = FindWindowExW(0LL, 0LL, L"Progman", 0LL);
  if ( Window )
    PostMessageW(Window, 0x111u, 0xA220uLL, 0LL);
  v1 = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v3 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v3);
    v1 = v4;
    *v4 = &off_180581110;
  }
  result = SHTaskPoolQueueTask(1LL, 2LL, CurrentThreadId, 0LL, v1, 0LL);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD *))(*v1 + 16LL))(v1);
  return result;
}
