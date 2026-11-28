/*
 * XREFs of ?GetMachineConnectivity@CWcmListener@@UEAA?AU_WCM_WNF_INTERFACE_CONNECTIVITY@@XZ @ 0x1801FDDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

_OWORD *__fastcall CWcmListener::GetMachineConnectivity(__int64 a1, _OWORD *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int128 v5; // xmm0
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 144));
  v5 = *(_OWORD *)(a1 + 236);
  v7 = v2;
  *a2 = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return a2;
}
