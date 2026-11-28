/*
 * XREFs of ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x18031C690
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180034B20 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1803142C8 (WPP_SF_q.c)
 *     ?ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ @ 0x18031D384 (-ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ.c)
 *     ?ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ @ 0x18031D3B4 (-ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ.c)
 */

__int64 __fastcall ProjectCharmSession::DisconnectUI(ProjectCharmSession *this, HWND a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 72), &v7);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x12u, &WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids, a2);
  }
  v4 = 0;
  if ( *((HWND *)this + 23) == a2 )
  {
    ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
    *((_QWORD *)this + 23) = 0LL;
    ProjectCharmSession::ShutdownDeviceUninstaller(this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 64LL))(*((_QWORD *)this + 15));
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 104LL))(*((_QWORD *)this + 15));
    v4 = v5;
    if ( v5 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x13u,
        (__int64)&WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids,
        v5);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return v4;
}
