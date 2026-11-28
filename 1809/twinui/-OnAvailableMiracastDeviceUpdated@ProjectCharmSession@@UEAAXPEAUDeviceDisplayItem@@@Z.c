/*
 * XREFs of ?OnAvailableMiracastDeviceUpdated@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z @ 0x18037ECE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180044C78 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_S @ 0x18015E36C (WPP_SF_S.c)
 */

void __fastcall ProjectCharmSession::OnAvailableMiracastDeviceUpdated(ProjectCharmSession *this, const wchar_t *a2)
{
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 56), &v3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x19u,
      (__int64)&WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids,
      a2 + 8);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
}
