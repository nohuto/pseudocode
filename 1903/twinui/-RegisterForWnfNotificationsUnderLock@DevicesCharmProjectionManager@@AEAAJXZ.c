/*
 * XREFs of ?RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ @ 0x180395614
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180395D30 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::RegisterForWnfNotificationsUnderLock(
        DevicesCharmProjectionManager *this)
{
  unsigned int v2; // ebx
  ULONG SerializationGroup; // eax
  unsigned int changeStamp; // [rsp+58h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x3Bu, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
  }
  v2 = 0;
  if ( RtlQueryWnfStateData(
         &changeStamp,
         WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
         (PWNF_USER_CALLBACK)DevicesCharmProjectionManager::InitialMiracastStateCallback,
         this,
         0LL) )
  {
    return (unsigned int)-2147467259;
  }
  SerializationGroup = RtlAllocateWnfSerializationGroup();
  if ( RtlSubscribeWnfStateChangeNotification(
         (PVOID *)&this->_pWnfSubscription,
         WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
         changeStamp,
         (PWNF_USER_CALLBACK)DevicesCharmProjectionManager::MiracastStateChangeCallback,
         this,
         0LL,
         SerializationGroup,
         0) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    this->AddRef(this);
  }
  return v2;
}
