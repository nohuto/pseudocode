/*
 * XREFs of ?OnCurrentMiracastConnectionChanged@ProjectCharmSession@@UEAAXXZ @ 0x18039F9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 */

void __fastcall ProjectCharmSession::OnCurrentMiracastConnectionChanged(ProjectCharmSession *this)
{
  PVOID *v2; // rcx
  HWND v3; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((Microsoft::WRL::Wrappers::CriticalSection *)&this->gap40, &lock);
  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x15u, WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *(_QWORD *)&this->_fWasMiracastDeviceEnumerationStarted )
  {
    v3 = *(HWND *)&this->_fWasMiracastDeviceEnumerationStarted;
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 108) & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
    {
      WPP_SF_((unsigned __int64)v2[12], 0x16u, WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids);
      v3 = *(HWND *)&this->_fWasMiracastDeviceEnumerationStarted;
    }
    PostMessageW(v3, 0x43Fu, 0LL, 0LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
}
