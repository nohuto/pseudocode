/*
 * XREFs of ?OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UEAAJW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x18053F6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800BF260 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0jq @ 0x18053E7A0 (McTemplateU0jq.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::OnSyncStatusProviderStateChange(__int64 a1, int a2)
{
  _RTL_CRITICAL_SECTION *v5; // [rsp+40h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0jq(a1, &Shell32_SyncIntegration_SyncStatusProvider_StateChange, a1 + 48, a2);
  if ( a2 > 4 )
    return 2147942487LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 1640));
  v5 = (_RTL_CRITICAL_SECTION *)(a1 + 1640);
  *(_DWORD *)(a1 + 1624) = a2;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  if ( a2 == 4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 72LL))(a1 - 8);
  return 0LL;
}
