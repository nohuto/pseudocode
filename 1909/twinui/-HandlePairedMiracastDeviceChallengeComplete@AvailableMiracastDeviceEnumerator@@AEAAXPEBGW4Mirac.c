/*
 * XREFs of ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x18039FED4
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x18039FC7C (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 *     ?OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z @ 0x1803A0440 (-OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000C708 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180039A08 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801713E4 (WPP_SF_.c)
 *     ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x18039FADC (-CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@A.c)
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x18039FBE4 (-FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z.c)
 *     WPP_SF_SdD @ 0x1803A0C88 (WPP_SF_SdD_ea_1803A0C88.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceChallengeComplete(
        __int64 a1,
        const WCHAR *a2,
        int a3)
{
  int EnumeratedMiracastDeviceUnderLock; // eax
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rbp
  PVOID *v10; // rcx
  __int64 v11; // rdx
  _RTL_CRITICAL_SECTION *v12; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)(a1 + 64), &v12);
  EnumeratedMiracastDeviceUnderLock = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(
                                        (AvailableMiracastDeviceEnumerator *)a1,
                                        a2);
  v9 = EnumeratedMiracastDeviceUnderLock;
  if ( EnumeratedMiracastDeviceUnderLock != -1 )
  {
    v10 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_SdD(*((_QWORD *)WPP_GLOBAL_Control + 12), v7, v8, (_DWORD)a2, EnumeratedMiracastDeviceUnderLock, a3);
      v10 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( a3 == 2 )
    {
      if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
      {
        WPP_SF_((__int64)v10[12], 0x23u, (__int64)&WPP_8ae32d8f17933a30fb33252ced6b24fd_Traceguids);
        v10 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 136) + 24 * v9) )
      {
        v11 = *(_QWORD *)(a1 + 136);
        if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
        {
          WPP_SF_((__int64)v10[12], 0x24u, (__int64)&WPP_8ae32d8f17933a30fb33252ced6b24fd_Traceguids);
          v11 = *(_QWORD *)(a1 + 136);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 24LL))(
          *(_QWORD *)(a1 + 104),
          *(_QWORD *)(v11 + 24 * v9));
        *(_BYTE *)(*(_QWORD *)(a1 + 136) + 24 * v9 + 17) = 1;
      }
    }
    else if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
    {
      WPP_SF_((__int64)v10[12], 0x25u, (__int64)&WPP_8ae32d8f17933a30fb33252ced6b24fd_Traceguids);
    }
  }
  AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock((AvailableMiracastDeviceEnumerator *)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
}
