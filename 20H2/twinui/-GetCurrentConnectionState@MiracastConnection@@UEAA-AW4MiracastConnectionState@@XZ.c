/*
 * XREFs of ?GetCurrentConnectionState@MiracastConnection@@UEAA?AW4MiracastConnectionState@@XZ @ 0x180369110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008DF6C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C0CC4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 */

__int64 __fastcall MiracastConnection::GetCurrentConnectionState(__int64 a1)
{
  __int64 v1; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v3, (_RTL_CRITICAL_SECTION *)(a1 + 104));
  LODWORD(v1) = *(_DWORD *)(v1 + 144);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  return (unsigned int)v1;
}
