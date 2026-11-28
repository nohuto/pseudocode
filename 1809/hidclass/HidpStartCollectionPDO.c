/*
 * XREFs of HidpStartCollectionPDO @ 0x1C002EBF0
 * Callers:
 *     HidpPdoPnp @ 0x1C002B270 (HidpPdoPnp.c)
 * Callees:
 *     GetHidclassCollection @ 0x1C0003890 (GetHidclassCollection.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0009290 (HidpFdoUpdatePdosInStableState.c)
 *     HidpSetMaxReportSize @ 0x1C000A8B0 (HidpSetMaxReportSize.c)
 *     memset @ 0x1C000C0C0 (memset.c)
 *     HidpCheckRemoteWakeEnabled @ 0x1C0011FA8 (HidpCheckRemoteWakeEnabled.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C0013D00 (WPP_RECORDER_SF_qdqLd.c)
 *     StartPollingLoop @ 0x1C0018C00 (StartPollingLoop.c)
 *     HidpSetProperties @ 0x1C002ED50 (HidpSetProperties.c)
 *     HidpRegisterDeviceInterface @ 0x1C002EF90 (HidpRegisterDeviceInterface.c)
 *     HidpGetSessionSecurityState @ 0x1C002F190 (HidpGetSessionSecurityState.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C0031C80 (HidpCreateRemoteWakeIrp.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C00325BC (HidpGetRemoteWakeEnableState.c)
 */

__int64 __fastcall HidpStartCollectionPDO(__int64 a1, __int64 a2)
{
  char *HidclassCollection; // rax
  char *v5; // rsi
  _DWORD *v6; // rdx
  int v7; // r10d
  int v8; // esi
  _DWORD *v9; // rdx
  int v10; // ecx
  __int64 v11; // rax
  unsigned int v13; // ebp
  __int64 v14; // rsi
  SIZE_T v15; // r15
  PVOID PoolWithTag; // rax
  PVOID v17; // r14
  _DEVICE_OBJECT *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // ecx
  __int64 v22; // rax
  char v23; // [rsp+38h] [rbp-30h]

  if ( *(_DWORD *)(a2 + 4) == 1 )
    *(_DWORD *)(a2 + 4) = 2;
  HidclassCollection = GetHidclassCollection(a1, *(unsigned int *)(a2 + 8));
  v5 = HidclassCollection;
  if ( !HidclassCollection )
    return (unsigned int)-1073741668;
  HidpGetSessionSecurityState(a2, HidclassCollection);
  v6 = *(_DWORD **)(a1 + 200);
  if ( v6 && v6 != MmBadPointer )
  {
    v7 = 0;
    if ( *v6 )
    {
      while ( *(_QWORD *)(*(_QWORD *)&v6[2 * v7 + 2] + 64LL) != -32LL
           && (PVOID)(*(_QWORD *)(*(_QWORD *)&v6[2 * v7 + 2] + 64LL) + 32LL) != MmBadPointer )
      {
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v6[2 * v7 + 2] + 64LL) + 36LL) == 1 && (unsigned int)++v7 < *v6 )
          continue;
        goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      if ( v5[268] )
      {
        if ( (unsigned int)HidpSetMaxReportSize(a1) )
        {
          v13 = 0;
          if ( *(_DWORD *)(a1 + 96) )
          {
            do
            {
              v14 = *(_QWORD *)(a1 + 80) + 352LL * v13;
              *(_DWORD *)(v14 + 60) = 5;
              v15 = (unsigned int)(*(_DWORD *)(a1 + 156) + 1);
              PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v15, 0x43646948u);
              v17 = PoolWithTag;
              if ( PoolWithTag )
                memset(PoolWithTag, 0, (unsigned int)v15);
              *(_QWORD *)(v14 + 216) = v17;
              if ( v17 )
              {
                *(_BYTE *)(v14 + 228) = 1;
                StartPollingLoop(a1, v14, 1);
                v8 = 0;
              }
              else
              {
                v8 = -1073741670;
              }
              ++v13;
            }
            while ( v13 < *(_DWORD *)(a1 + 96) );
            if ( v8 < 0 )
              return (unsigned int)v8;
          }
        }
      }
    }
  }
  *(_DWORD *)(a2 + 4) = 3;
  HidpRegisterDeviceInterface(a2, v6);
  v8 = HidpSetProperties(a2);
  if ( v8 < 0 )
    v8 = 0;
  if ( !*(_BYTE *)(a2 + 256) && *(int *)(a1 + 272) > 1 && *(int *)(a1 + 268) > 1 )
  {
    *(_DWORD *)(a2 + 272) = 1;
    HidpGetRemoteWakeEnableState(a2);
    v18 = *(_DEVICE_OBJECT **)(a2 + 48);
    *(_QWORD *)(a2 + 280) = &HidPdoWmiGuidList;
    *(_QWORD *)(a2 + 320) = 0LL;
    *(_QWORD *)(a2 + 288) = HidpQueryWmiRegInfo;
    *(_QWORD *)(a2 + 296) = HidpQueryWmiDataBlock;
    *(_QWORD *)(a2 + 304) = HidpSetWmiDataBlock;
    *(_QWORD *)(a2 + 312) = HidpSetWmiDataItem;
    *(_QWORD *)(a2 + 328) = 0LL;
    IoWMIRegistrationControl(v18, 1u);
    if ( !*(_BYTE *)(a2 + 256) )
    {
      v19 = *(_QWORD *)(a2 + 64);
      if ( *(int *)(v19 + 304) > 1
        && *(int *)(v19 + 300) > 1
        && !_InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 96), 0LL, 0LL)
        && HidpCheckRemoteWakeEnabled(a2) )
      {
        HidpCreateRemoteWakeIrp((PVOID)a2);
      }
    }
  }
  v9 = *(_DWORD **)(a1 + 200);
  if ( v9 && v9 != MmBadPointer )
  {
    v10 = 0;
    if ( *v9 )
    {
      while ( 1 )
      {
        v11 = *(_QWORD *)(*(_QWORD *)&v9[2 * v10 + 2] + 64LL) + 32LL;
        if ( *(_QWORD *)(*(_QWORD *)&v9[2 * v10 + 2] + 64LL) == -32LL || (PVOID)v11 == MmBadPointer )
          break;
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v9[2 * v10 + 2] + 64LL) + 36LL) == 1 )
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v9[2 * v10 + 2] + 64LL) + 96LL);
            v23 = *(_QWORD *)(v11 + 48);
            v21 = *(_DWORD *)(v11 + 8);
            v22 = *(_QWORD *)(v20 + 32);
            LOBYTE(v20) = 5;
            WPP_RECORDER_SF_qdqLd(
              *(_QWORD *)(a1 + 600),
              v20,
              2,
              40,
              (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
              v22,
              v21,
              v23,
              1,
              0);
          }
          return (unsigned int)v8;
        }
        if ( (unsigned int)++v10 >= *v9 )
          goto LABEL_21;
      }
    }
    else
    {
LABEL_21:
      HidpFdoUpdatePdosInStableState(a1, 1);
    }
  }
  return (unsigned int)v8;
}
