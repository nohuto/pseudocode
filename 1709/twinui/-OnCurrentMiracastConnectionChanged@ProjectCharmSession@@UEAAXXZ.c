/*
 * XREFs of ?OnCurrentMiracastConnectionChanged@ProjectCharmSession@@UEAAXXZ @ 0x1803CD0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 */

void __fastcall ProjectCharmSession::OnCurrentMiracastConnectionChanged(ProjectCharmSession *this)
{
  PVOID *v2; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((Microsoft::WRL::Wrappers::CriticalSection *)&this->gap48, &lock);
  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x15u, WPP_01c2fa9b0da437bf044fec101af14541_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *(_QWORD *)&this->_fWasMiracastDeviceEnumerationStarted )
  {
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 108) & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
      WPP_SF_((unsigned __int64)v2[12], 0x16u, WPP_01c2fa9b0da437bf044fec101af14541_Traceguids);
    PostMessageW(*(HWND *)&this->_fWasMiracastDeviceEnumerationStarted, 0x43Fu, 0LL, 0LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
}
