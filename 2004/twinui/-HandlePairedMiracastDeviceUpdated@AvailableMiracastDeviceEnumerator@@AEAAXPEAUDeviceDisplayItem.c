/*
 * XREFs of ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x18036D320
 * Callers:
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x18036D660 (-OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourc.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180016B3C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C0090 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180150F1C (WPP_SF_.c)
 *     WPP_SF_Sd @ 0x180278C84 (WPP_SF_Sd.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x1803657DC (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x18036CD40 (-FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceUpdated(
        AvailableMiracastDeviceEnumerator *this,
        struct DeviceDisplayItem *a2)
{
  int EnumeratedMiracastDeviceUnderLock; // eax
  __int64 v5; // rbx
  PVOID *v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rbx
  DeviceDisplayItem *v9; // rax
  __int64 v10; // rdx
  char v11; // bp
  _RTL_CRITICAL_SECTION *v12; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v12, (_RTL_CRITICAL_SECTION *)((char *)this + 64));
  EnumeratedMiracastDeviceUnderLock = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(
                                        this,
                                        (const WCHAR *)a2 + 8);
  v5 = EnumeratedMiracastDeviceUnderLock;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Du,
      &WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
      (const wchar_t *)a2 + 8,
      EnumeratedMiracastDeviceUnderLock);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( (_DWORD)v5 != -1 )
  {
    v7 = *((_QWORD *)this + 17);
    v8 = 3 * v5;
    v9 = *(DeviceDisplayItem **)(v7 + 8 * v8);
    if ( v9 != a2 )
    {
      if ( a2 )
      {
        _InterlockedIncrement((volatile signed __int32 *)a2 + 1324);
        v9 = *(DeviceDisplayItem **)(v7 + 8 * v8);
      }
      *(_QWORD *)(v7 + 8 * v8) = a2;
      if ( v9 )
        DeviceDisplayItem::Release(v9);
      v6 = (PVOID *)WPP_GLOBAL_Control;
    }
    v10 = *(_QWORD *)(v7 + 8 * v8 + 8);
    v11 = 0;
    if ( !v10 )
      goto LABEL_27;
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 48LL))(*(_QWORD *)(v7 + 8 * v8 + 8)) == 3
      || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 8 * v8 + 8) + 48LL))(*(_QWORD *)(v7 + 8 * v8 + 8)) == 2 )
    {
      v6 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Eu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
        v6 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( *(_BYTE *)(v7 + 8 * v8 + 17) || *((_DWORD *)a2 + 2) )
        goto LABEL_27;
      if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 108) & 1) != 0 && *((_BYTE *)v6 + 105) >= 4u )
        WPP_SF_((__int64)v6[12], 0x1Fu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 24LL))(
        *((_QWORD *)this + 13),
        *(_QWORD *)(v7 + 8 * v8));
      v11 = 1;
      *(_BYTE *)(*((_QWORD *)this + 17) + 8 * v8 + 17) = 1;
    }
    v6 = (PVOID *)WPP_GLOBAL_Control;
LABEL_27:
    if ( *(_BYTE *)(v7 + 8 * v8 + 17) && !v11 )
    {
      if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 108) & 1) != 0 && *((_BYTE *)v6 + 105) >= 4u )
        WPP_SF_((__int64)v6[12], 0x20u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 40LL))(
        *((_QWORD *)this + 13),
        *(_QWORD *)(v7 + 8 * v8));
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
}
