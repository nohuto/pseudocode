/*
 * XREFs of HidpStartCollectionPDO @ 0x1C0031550
 * Callers:
 *     HidpPdoPnp @ 0x1C002D890 (HidpPdoPnp.c)
 * Callees:
 *     GetHidclassCollection @ 0x1C000B000 (GetHidclassCollection.c)
 *     HidpSetMaxReportSize @ 0x1C000E9C0 (HidpSetMaxReportSize.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EAF0 (HidpFdoUpdatePdosInStableState.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     HidpCheckRemoteWakeEnabled @ 0x1C0013F20 (HidpCheckRemoteWakeEnabled.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C0015DF8 (WPP_RECORDER_SF_qdqLd.c)
 *     StartPollingLoop @ 0x1C001B018 (StartPollingLoop.c)
 *     HidpSetProperties @ 0x1C00318E0 (HidpSetProperties.c)
 *     HidpRegisterDeviceInterface @ 0x1C0031BB0 (HidpRegisterDeviceInterface.c)
 *     HidpGetSessionSecurityState @ 0x1C0031F40 (HidpGetSessionSecurityState.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C00345D4 (HidpCreateRemoteWakeIrp.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0034EFC (HidpGetRemoteWakeEnableState.c)
 */

__int64 __fastcall HidpStartCollectionPDO(__int64 a1, __int64 a2)
{
  char *HidclassCollection; // rax
  char *v5; // rsi
  __int64 v6; // rdx
  _DWORD *v7; // r8
  unsigned int v8; // r14d
  __int64 v9; // rsi
  SIZE_T v10; // r15
  PVOID PoolWithTag; // rax
  PVOID v12; // rbp
  int v13; // esi
  _DEVICE_OBJECT *v14; // rcx
  __int64 v15; // rax
  _DWORD *v16; // r9
  int v17; // r8d
  PVOID v18; // rdx

  if ( *(_DWORD *)(a2 + 4) == 1 )
    *(_DWORD *)(a2 + 4) = 2;
  HidclassCollection = GetHidclassCollection(a1, *(unsigned int *)(a2 + 8));
  v5 = HidclassCollection;
  if ( !HidclassCollection )
    return (unsigned int)-1073741668;
  HidpGetSessionSecurityState(a2, HidclassCollection);
  v7 = *(_DWORD **)(a1 + 272);
  if ( v7 && v7 != MmBadPointer )
  {
    v6 = 0LL;
    if ( *v7 )
    {
      while ( *(_QWORD *)(*(_QWORD *)&v7[2 * (unsigned int)v6 + 2] + 64LL) != -32LL
           && (PVOID)(*(_QWORD *)(*(_QWORD *)&v7[2 * (unsigned int)v6 + 2] + 64LL) + 32LL) != MmBadPointer )
      {
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v7[2 * (unsigned int)v6 + 2] + 64LL) + 36LL) == 1 )
        {
          v6 = (unsigned int)(v6 + 1);
          if ( (unsigned int)v6 < *v7 )
            continue;
        }
        goto LABEL_11;
      }
    }
    else
    {
LABEL_11:
      if ( v5[268] )
      {
        if ( (unsigned int)HidpSetMaxReportSize(a1) )
        {
          v8 = 0;
          if ( *(_DWORD *)(a1 + 168) )
          {
            do
            {
              v9 = *(_QWORD *)(a1 + 152) + 400LL * v8;
              *(_DWORD *)(v9 + 60) = 5;
              v10 = (unsigned int)(*(_DWORD *)(a1 + 228) + 1);
              PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v10, 0x43646948u);
              v12 = PoolWithTag;
              if ( PoolWithTag )
                memset(PoolWithTag, 0, (unsigned int)v10);
              *(_QWORD *)(v9 + 216) = v12;
              if ( v12 )
              {
                *(_BYTE *)(v9 + 228) = 1;
                StartPollingLoop(a1, v9, 1);
                v13 = 0;
              }
              else
              {
                v13 = -1073741670;
              }
              ++v8;
            }
            while ( v8 < *(_DWORD *)(a1 + 168) );
            if ( v13 < 0 )
              return (unsigned int)v13;
          }
        }
      }
    }
  }
  *(_DWORD *)(a2 + 4) = 3;
  HidpRegisterDeviceInterface(a2, v6, v7);
  v13 = HidpSetProperties(a2);
  if ( v13 < 0 )
    v13 = 0;
  if ( !*(_BYTE *)(a2 + 256) && *(int *)(a1 + 344) > 1 && *(int *)(a1 + 340) > 1 )
  {
    *(_DWORD *)(a2 + 272) = 1;
    HidpGetRemoteWakeEnableState(a2);
    v14 = *(_DEVICE_OBJECT **)(a2 + 48);
    *(_QWORD *)(a2 + 280) = &HidPdoWmiGuidList;
    *(_QWORD *)(a2 + 320) = 0LL;
    *(_QWORD *)(a2 + 288) = HidpQueryWmiRegInfo;
    *(_QWORD *)(a2 + 296) = HidpQueryWmiDataBlock;
    *(_QWORD *)(a2 + 304) = HidpSetWmiDataBlock;
    *(_QWORD *)(a2 + 312) = HidpSetWmiDataItem;
    *(_QWORD *)(a2 + 328) = 0LL;
    IoWMIRegistrationControl(v14, 1u);
    if ( !*(_BYTE *)(a2 + 256) )
    {
      v15 = *(_QWORD *)(a2 + 64);
      if ( *(int *)(v15 + 376) > 1
        && *(int *)(v15 + 372) > 1
        && !_InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 96), 0LL, 0LL)
        && HidpCheckRemoteWakeEnabled(a2) )
      {
        HidpCreateRemoteWakeIrp((PVOID)a2);
      }
    }
  }
  v16 = *(_DWORD **)(a1 + 272);
  if ( v16 && v16 != MmBadPointer )
  {
    v17 = 0;
    if ( *v16 )
    {
      while ( 1 )
      {
        v18 = (PVOID)(*(_QWORD *)(*(_QWORD *)&v16[2 * v17 + 2] + 64LL) + 32LL);
        if ( *(_QWORD *)(*(_QWORD *)&v16[2 * v17 + 2] + 64LL) == -32LL || v18 == MmBadPointer )
          break;
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v16[2 * v17 + 2] + 64LL) + 36LL) == 1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v18) = 5;
            WPP_RECORDER_SF_qdqLd(
              *(_QWORD *)(a1 + 672),
              (_DWORD)v18,
              2,
              46,
              (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v16[2 * v17 + 2] + 64LL) + 96LL) + 32LL),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v16[2 * v17 + 2] + 64LL) + 40LL),
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v16[2 * v17 + 2] + 64LL) + 80LL),
              1,
              0);
          }
          return (unsigned int)v13;
        }
        if ( (unsigned int)++v17 >= *v16 )
          goto LABEL_39;
      }
    }
    else
    {
LABEL_39:
      HidpFdoUpdatePdosInStableState(a1, 1);
    }
  }
  return (unsigned int)v13;
}
