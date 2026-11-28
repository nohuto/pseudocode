/*
 * XREFs of HidpStartCollectionPDO @ 0x1C002B144
 * Callers:
 *     HidpPdoPnp @ 0x1C0027014 (HidpPdoPnp.c)
 * Callees:
 *     memset @ 0x1C0003980 (memset.c)
 *     HidpCheckRemoteWakeEnabled @ 0x1C0005B30 (HidpCheckRemoteWakeEnabled.c)
 *     HidpSetMaxReportSize @ 0x1C0007424 (HidpSetMaxReportSize.c)
 *     GetHidclassCollection @ 0x1C000BA6C (GetHidclassCollection.c)
 *     StartPollingLoop @ 0x1C0010D8C (StartPollingLoop.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0015DCC (HidpFdoUpdatePdosInStableState.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C0025008 (HidpCreateRemoteWakeIrp.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0026708 (HidpGetRemoteWakeEnableState.c)
 *     HidpGetSessionSecurityState @ 0x1C00269E4 (HidpGetSessionSecurityState.c)
 *     AllClientPDOsInitialized @ 0x1C002795C (AllClientPDOsInitialized.c)
 *     AnyClientPDOsInitialized @ 0x1C0027A48 (AnyClientPDOsInitialized.c)
 *     HidpRegisterDeviceInterface @ 0x1C002A8DC (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C002AED0 (HidpSetProperties.c)
 */

__int64 __fastcall HidpStartCollectionPDO(__int64 a1, __int64 a2)
{
  char *HidclassCollection; // rax
  char *v5; // rsi
  unsigned int v6; // ebp
  __int64 v7; // rsi
  SIZE_T v8; // r15
  PVOID PoolWithTag; // rax
  PVOID v10; // r14
  int v11; // esi
  _DEVICE_OBJECT *v12; // rcx
  __int64 v13; // rax

  if ( *(_DWORD *)(a2 + 4) == 1 )
    *(_DWORD *)(a2 + 4) = 2;
  HidclassCollection = GetHidclassCollection(a1, *(unsigned int *)(a2 + 8));
  v5 = HidclassCollection;
  if ( HidclassCollection )
  {
    HidpGetSessionSecurityState(a2, (__int64)HidclassCollection);
    if ( !AnyClientPDOsInitialized(a1) )
      goto LABEL_15;
    if ( !v5[252] )
      goto LABEL_15;
    if ( !(unsigned int)HidpSetMaxReportSize(a1) )
      goto LABEL_15;
    v6 = 0;
    if ( !*(_DWORD *)(a1 + 96) )
      goto LABEL_15;
    do
    {
      v7 = *(_QWORD *)(a1 + 80) + 336LL * v6;
      *(_DWORD *)(v7 + 40) = 5;
      v8 = (unsigned int)(*(_DWORD *)(a1 + 156) + 1);
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v8, 0x43646948u);
      v10 = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, (unsigned int)v8);
      *(_QWORD *)(v7 + 200) = v10;
      if ( v10 )
      {
        *(_BYTE *)(v7 + 212) = 1;
        StartPollingLoop(a1, v7, 1);
        v11 = 0;
      }
      else
      {
        v11 = -1073741670;
      }
      ++v6;
    }
    while ( v6 < *(_DWORD *)(a1 + 96) );
    if ( v11 >= 0 )
    {
LABEL_15:
      *(_DWORD *)(a2 + 4) = 3;
      HidpRegisterDeviceInterface(a2);
      v11 = HidpSetProperties(a2);
      if ( v11 < 0 )
        v11 = 0;
      if ( !*(_BYTE *)(a2 + 256) && *(int *)(a1 + 272) > 1 && *(int *)(a1 + 268) > 1 )
      {
        *(_DWORD *)(a2 + 272) = 1;
        HidpGetRemoteWakeEnableState(a2);
        v12 = *(_DEVICE_OBJECT **)(a2 + 48);
        *(_QWORD *)(a2 + 280) = &HidPdoWmiGuidList;
        *(_QWORD *)(a2 + 320) = 0LL;
        *(_QWORD *)(a2 + 288) = HidpQueryWmiRegInfo;
        *(_QWORD *)(a2 + 296) = HidpQueryWmiDataBlock;
        *(_QWORD *)(a2 + 304) = HidpSetWmiDataBlock;
        *(_QWORD *)(a2 + 312) = HidpSetWmiDataItem;
        *(_QWORD *)(a2 + 328) = 0LL;
        IoWMIRegistrationControl(v12, 1u);
        if ( !*(_BYTE *)(a2 + 256) )
        {
          v13 = *(_QWORD *)(a2 + 64);
          if ( *(int *)(v13 + 304) > 1
            && *(int *)(v13 + 300) > 1
            && !_InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 96), 0LL, 0LL)
            && HidpCheckRemoteWakeEnabled(a2) )
          {
            HidpCreateRemoteWakeIrp((PVOID)a2);
          }
        }
      }
      if ( AllClientPDOsInitialized(a1) )
        HidpFdoUpdatePdosInStableState(a1, 1);
    }
  }
  else
  {
    return (unsigned int)-1073741668;
  }
  return (unsigned int)v11;
}
