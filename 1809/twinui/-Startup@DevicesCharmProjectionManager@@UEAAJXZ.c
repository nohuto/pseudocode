/*
 * XREFs of ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180375170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180044C78 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006CDD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B85C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800918DC (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDevicesCharmProjectionManagerEventHandlerAdapter_ @ 0x1803729CC (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDev.c)
 *     ?RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ @ 0x180374A44 (-RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x180375C2C (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 *     WPP_SF_lSl @ 0x180375EB0 (WPP_SF_lSl.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x180401724 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 *     ?IsMiracastSupported@@YA_NXZ @ 0x180401D18 (-IsMiracastSupported@@YA_NXZ.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::Startup(char *CallbackContext)
{
  int AvailableDisplayInformation; // esi
  __int64 v3; // r15
  char v4; // al
  bool v5; // al
  int v6; // r8d
  PVOID *v7; // rcx
  PVOID *v8; // rdx
  PVOID *v9; // rcx
  int v10; // r9d
  __int64 v11; // rbx
  __int64 v12; // rcx
  volatile int *v13; // rbx
  volatile int *v14; // rdx
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h]
  __int64 v18; // [rsp+40h] [rbp-10h]
  volatile int *v19; // [rsp+90h] [rbp+40h] BYREF
  RTL_SRWLOCK *v20; // [rsp+98h] [rbp+48h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+A0h] [rbp+50h] BYREF

  AvailableDisplayInformation = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    &v21);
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
  LOBYTE(v19) = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, &v19);
  if ( (_BYTE)v19 )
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
    v16 = 0LL;
    AvailableDisplayInformation = GetAvailableDisplayInformation(
                                    (bool *)CallbackContext + 81,
                                    (bool *)&v20,
                                    (bool *)&v19,
                                    (bool *)CallbackContext + 82);
    v17 = 0LL;
    v18 = 0LL;
    if ( AvailableDisplayInformation >= 0 )
    {
      v5 = IsMiracastSupported();
      CallbackContext[83] = v5;
      v7 = (PVOID *)WPP_GLOBAL_Control;
      v8 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x20u,
            (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids,
            v5);
          v7 = (PVOID *)WPP_GLOBAL_Control;
        }
        if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
          WPP_SF_lSl(
            (unsigned int)v7[12],
            (_DWORD)v8,
            v6,
            (unsigned __int8)CallbackContext[81],
            0LL,
            (unsigned __int8)CallbackContext[82],
            v16,
            v17,
            v18);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  if ( AvailableDisplayInformation >= 0 )
  {
    if ( !*((_DWORD *)CallbackContext + 12) )
    {
      v9 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x23u, (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
        v9 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( !*((_QWORD *)CallbackContext + 11) )
      {
        if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 108) & 1) != 0 && *((_BYTE *)v9 + 105) >= 4u )
          WPP_SF_((__int64)v9[12], 0x24u, (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
        AvailableDisplayInformation = DevicesCharmProjectionManager::RegisterForWnfNotificationsUnderLock((PVOID *)CallbackContext);
      }
    }
    if ( AvailableDisplayInformation >= 0 )
    {
      v10 = *((_DWORD *)CallbackContext + 12) + 1;
      *((_DWORD *)CallbackContext + 12) = v10;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x25u,
          (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids,
          v10);
      }
    }
  }
  v11 = *((_QWORD *)CallbackContext + 13);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v21);
  if ( v11 != v3 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x26u, (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
    }
    v19 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v20, (RTL_SRWLOCK *)CallbackContext + 8);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (__int64 *)&v19,
      (volatile int *)CallbackContext + 14);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
    v13 = v19;
    if ( v19 )
    {
      Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDevicesCharmProjectionManagerEventHandlerAdapter_(
        v12,
        v19,
        (RTL_SRWLOCK *)CallbackContext + 7);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        (__int64)v13,
        v14);
    }
  }
  return (unsigned int)AvailableDisplayInformation;
}
