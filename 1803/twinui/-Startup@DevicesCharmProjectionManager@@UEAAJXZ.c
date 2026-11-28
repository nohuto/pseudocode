/*
 * XREFs of ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180313520
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002EA20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180034B20 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800968A4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180137BF4 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDevicesCharmProjectionManagerEventHandlerAdapter_ @ 0x180310F58 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDev.c)
 *     ?RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ @ 0x180312E0C (-RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x180313FD8 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 *     WPP_SF_lSl @ 0x18031422C (WPP_SF_lSl.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1803B7590 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 *     IsMiracastSupportedByWlanStack @ 0x1803B7B24 (IsMiracastSupportedByWlanStack.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::Startup(char *CallbackContext)
{
  int AvailableDisplayInformation; // esi
  __int64 v3; // r15
  char v4; // al
  int v5; // r8d
  bool v6; // zf
  unsigned __int8 v7; // al
  PVOID *v8; // rcx
  PVOID *v9; // rdx
  PVOID *v10; // rcx
  int v11; // r9d
  __int64 v12; // rbx
  __int64 v13; // rcx
  volatile int *v14; // rbx
  volatile int *v15; // rdx
  _QWORD v17[4]; // [rsp+30h] [rbp-20h] BYREF
  volatile int *v18; // [rsp+90h] [rbp+40h] BYREF
  RTL_SRWLOCK *v19; // [rsp+98h] [rbp+48h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+A0h] [rbp+50h] BYREF

  AvailableDisplayInformation = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    &v20);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Eu,
      (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids,
      *((_DWORD *)CallbackContext + 12));
  }
  v3 = *((_QWORD *)CallbackContext + 13);
  LOBYTE(v18) = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, &v18);
  if ( (_BYTE)v18 )
  {
    `IsSessionRemoteable'::`2'::s_fTSSession = 1;
    v4 = 1;
  }
  else
  {
    `IsSessionRemoteable'::`2'::s_fTSSession = 2;
    v4 = 0;
  }
  CallbackContext[80] = v4;
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x22u, (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
    }
    *(_WORD *)(CallbackContext + 81) = 0;
    CallbackContext[83] = 0;
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(
      (DevicesCharmProjectionManager *)CallbackContext,
      0LL);
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Fu, (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
    }
    memset(v17, 0, 24);
    AvailableDisplayInformation = GetAvailableDisplayInformation(
                                    (bool *)CallbackContext + 81,
                                    (bool *)&v19,
                                    (bool *)&v18,
                                    (bool *)CallbackContext + 82);
    if ( AvailableDisplayInformation >= 0 )
    {
      v19 = 0LL;
      if ( (int)D3DKMTNetDispQueryMiracastDisplayDeviceSupport(&v19) < 0
        || (v6 = (unsigned __int8)IsMiracastSupportedByWlanStack() == 0, v7 = 1, v6) )
      {
        v7 = 0;
      }
      CallbackContext[83] = v7;
      v8 = (PVOID *)WPP_GLOBAL_Control;
      v9 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x20u,
            (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids,
            v7);
          v8 = (PVOID *)WPP_GLOBAL_Control;
        }
        if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 4u )
          WPP_SF_lSl(
            (unsigned int)v8[12],
            (_DWORD)v9,
            v5,
            (unsigned __int8)CallbackContext[81],
            0LL,
            CallbackContext[82]);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v17);
  }
  if ( AvailableDisplayInformation >= 0 )
  {
    if ( !*((_DWORD *)CallbackContext + 12) )
    {
      v10 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x23u, (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
        v10 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( !*((_QWORD *)CallbackContext + 11) )
      {
        if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
          WPP_SF_((__int64)v10[12], 0x24u, (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
        AvailableDisplayInformation = DevicesCharmProjectionManager::RegisterForWnfNotificationsUnderLock((PVOID *)CallbackContext);
      }
    }
    if ( AvailableDisplayInformation >= 0 )
    {
      v11 = *((_DWORD *)CallbackContext + 12) + 1;
      *((_DWORD *)CallbackContext + 12) = v11;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x25u,
          (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids,
          v11);
      }
    }
  }
  v12 = *((_QWORD *)CallbackContext + 13);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v20);
  if ( v12 != v3 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x26u, (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
    }
    v18 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v19, (RTL_SRWLOCK *)CallbackContext + 8);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (__int64 *)&v18,
      (__int64 *)CallbackContext + 7);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
    v14 = v18;
    if ( v18 )
    {
      Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDevicesCharmProjectionManagerEventHandlerAdapter_(
        v13,
        v18,
        (RTL_SRWLOCK *)CallbackContext + 7);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        (__int64)v14,
        v15);
    }
  }
  return (unsigned int)AvailableDisplayInformation;
}
