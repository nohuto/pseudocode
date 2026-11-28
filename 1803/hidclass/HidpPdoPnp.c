/*
 * XREFs of HidpPdoPnp @ 0x1C0027014
 * Callers:
 *     HidpIrpMajorPnp @ 0x1C0026F74 (HidpIrpMajorPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0006308 (WPP_RECORDER_SF_qdqL.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C00071B8 (CompleteAllPendingReadsForPdo.c)
 *     HidpFreePowerEventIrp @ 0x1C0007354 (HidpFreePowerEventIrp.c)
 *     WPP_RECORDER_SF_qdqqcc @ 0x1C0008568 (WPP_RECORDER_SF_qdqqcc.c)
 *     WPP_RECORDER_SF_qdqqccd @ 0x1C000871C (WPP_RECORDER_SF_qdqqccd.c)
 *     DequeueAllPowerDelayedIrpsForPdo @ 0x1C001252C (DequeueAllPowerDelayedIrpsForPdo.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C0014FD8 (CheckAndRecoverFromStopS0IdleLeak.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0018440 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpQueryCollectionCapabilities @ 0x1C0028160 (HidpQueryCollectionCapabilities.c)
 *     HidpQueryIdForClientPdo @ 0x1C00285F4 (HidpQueryIdForClientPdo.c)
 *     HidpQueryInterface @ 0x1C00289D4 (HidpQueryInterface.c)
 *     HidpRegisterDeviceInterface @ 0x1C002A8DC (HidpRegisterDeviceInterface.c)
 *     HidpRemoveCollectionPDO @ 0x1C002ABB8 (HidpRemoveCollectionPDO.c)
 *     HidpSetProperties @ 0x1C002AED0 (HidpSetProperties.c)
 *     HidpStartCollectionPDO @ 0x1C002B144 (HidpStartCollectionPDO.c)
 *     HidpUnregisterDeviceInterface @ 0x1C002B6E0 (HidpUnregisterDeviceInterface.c)
 */

__int64 __fastcall HidpPdoPnp(__int64 a1, _IRP *a2)
{
  void *v4; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  int *v6; // rbx
  __int64 v7; // r15
  unsigned __int8 MinorFunction; // bp
  int Status; // edi
  void (__fastcall *v10)(_QWORD, __int64); // r8
  int v11; // eax
  void (__fastcall *v12)(_QWORD, _QWORD); // rax
  _QWORD *v13; // rdi
  int v14; // eax
  int v15; // edx
  PVOID v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  _IRP *v19; // rcx
  __int64 v20; // r8
  int v21; // r9d
  int v22; // edx
  _QWORD *PoolWithTag; // rcx
  int v24; // eax
  int Interface; // eax
  int v26; // edx
  _QWORD v28[2]; // [rsp+60h] [rbp-38h] BYREF

  v4 = &WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v4) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v4,
      4,
      71,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids);
    v4 = &WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = (int *)(a1 + 32);
  v7 = *(_QWORD *)(a1 + 96) + 32LL;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction <= 6u
    || MinorFunction > 7u
    && (MinorFunction <= 9u || MinorFunction > 0x12u && (MinorFunction <= 0x14u || MinorFunction == 23)) )
  {
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_qdqqcc(
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 632LL),
      (_DWORD)v4,
      4,
      72,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
      *(_QWORD *)v7,
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      (char)a2,
      27,
      CurrentStackLocation->MinorFunction);
  }
  if ( MinorFunction > 7u )
  {
    switch ( MinorFunction )
    {
      case 8u:
        Interface = HidpQueryInterface(a1, a2);
        break;
      case 9u:
        Interface = HidpQueryCollectionCapabilities(a1 + 32, a2);
        break;
      case 0x13u:
        Interface = HidpQueryIdForClientPdo(a1, a2);
        break;
      case 0x14u:
        v24 = *(_DWORD *)(a1 + 36);
        if ( v24 == 4 )
        {
          a2->IoStatus.Information |= 4uLL;
        }
        else if ( v24 == 6 )
        {
          a2->IoStatus.Information |= 1uLL;
        }
        else if ( (unsigned int)(v24 - 7) <= 1 )
        {
          a2->IoStatus.Information |= 8uLL;
        }
        goto LABEL_20;
      case 0x15u:
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 0x43646948u);
        if ( PoolWithTag )
        {
          *PoolWithTag = 0LL;
          PoolWithTag[1] = 0LL;
          PoolWithTag[2] = 0LL;
          *((_DWORD *)PoolWithTag + 4) = 15;
          Status = 0;
          *(GUID *)PoolWithTag = GUID_BUS_TYPE_HID;
          *((_DWORD *)PoolWithTag + 5) = *(_DWORD *)(v7 + 440);
        }
        else
        {
          Status = -1073741670;
          PoolWithTag = 0LL;
        }
        a2->IoStatus.Information = (unsigned __int64)PoolWithTag;
        goto LABEL_76;
      case 0x17u:
LABEL_44:
        v14 = *(_DWORD *)(a1 + 36);
        *v6 = v14;
        *(_DWORD *)(a1 + 36) = 6;
        LOBYTE(v4) = 4;
        WPP_RECORDER_SF_qdqL(
          *(_QWORD *)(v7 + 600),
          (_DWORD)v4,
          4,
          73,
          (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          v14);
        v15 = *v6;
        if ( *v6 == 3 )
        {
          HidpUnregisterDeviceInterface(a1 + 32);
        }
        else if ( *v6 != 5 )
        {
          if ( *v6 != 6 )
          {
            LOBYTE(v15) = 2;
            WPP_RECORDER_SF_qdqL(
              *(_QWORD *)(v7 + 600),
              v15,
              4,
              75,
              (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
              *(_DWORD *)(a1 + 40),
              *(_QWORD *)(a1 + 80),
              *v6);
          }
LABEL_59:
          if ( MinorFunction == 2 )
            HidpRemoveCollectionPDO(v7, a1 + 32);
          Status = 0;
          goto LABEL_76;
        }
        CompleteAllPendingReadsForPdo(a1 + 32);
        v16 = *(PVOID *)(v7 + 80);
        if ( v16 && v16 != MmBadPointer )
          HidpFreePowerEventIrp((__int64)v16 + 336 * *(unsigned int *)(a1 + 44));
        v28[1] = v28;
        v28[0] = v28;
        DequeueAllPowerDelayedIrpsForPdo(a1 + 32, v28);
        while ( 1 )
        {
          v17 = v28[0];
          if ( (_QWORD *)v28[0] == v28 )
            break;
          if ( *(_QWORD **)(v28[0] + 8LL) != v28
            || (v18 = *(_QWORD *)v28[0], *(_QWORD *)(*(_QWORD *)v28[0] + 8LL) != v28[0]) )
          {
            __fastfail(3u);
          }
          v28[0] = *(_QWORD *)v28[0];
          *(_QWORD *)(v18 + 8) = v28;
          v19 = (_IRP *)(v17 - 168);
          v19->IoStatus.Status = -1073741810;
          IofCompleteRequest(v19, 0);
        }
        HidpFdoCancelPdoDeviceResetNotifications((_QWORD *)v7, (__int64 **)(a1 + 32));
        CheckAndRecoverFromStopS0IdleLeak(v7, a1 + 32, v20, v21);
        LOBYTE(v22) = 4;
        WPP_RECORDER_SF_qdqL(
          *(_QWORD *)(v7 + 600),
          v22,
          4,
          74,
          (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          *(_DWORD *)(a1 + 168));
        goto LABEL_59;
      default:
        goto LABEL_37;
    }
    Status = Interface;
    goto LABEL_76;
  }
  if ( MinorFunction == 7 )
  {
    if ( CurrentStackLocation->Parameters.Read.Length == 4 )
    {
      v13 = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43646948u);
      if ( !v13 )
      {
        Status = -1073741670;
        goto LABEL_76;
      }
      *v13 = 0LL;
      v13[1] = 0LL;
      ObfReferenceObject(*((PVOID *)v6 + 6));
      v13[1] = *((_QWORD *)v6 + 6);
      *(_DWORD *)v13 = 1;
      a2->IoStatus.Information = (unsigned __int64)v13;
      goto LABEL_20;
    }
    goto LABEL_37;
  }
  if ( MinorFunction )
  {
    if ( MinorFunction > 2u )
    {
      switch ( MinorFunction )
      {
        case 3u:
          if ( *(_DWORD *)(a1 + 36) == 6 )
          {
            v11 = *v6;
            *(_DWORD *)(a1 + 36) = *v6;
            if ( v11 == 3 )
            {
              HidpRegisterDeviceInterface(a1 + 32, v4);
              HidpSetProperties(a1 + 32);
            }
          }
          goto LABEL_20;
        case 4u:
          if ( *v6 != 1 )
          {
            HidpUnregisterDeviceInterface(a1 + 32);
            HidpFreePowerEventIrp(*(_QWORD *)(v7 + 80) + 336LL * *(unsigned int *)(a1 + 44));
            v10 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 152);
            *(_DWORD *)(a1 + 36) = 5;
            if ( v10 )
            {
              if ( v10 != MmBadPointer )
                v10(*(_QWORD *)(a1 + 160), 1LL);
            }
          }
          goto LABEL_20;
        case 5u:
          *v6 = *(_DWORD *)(a1 + 36);
          *(_DWORD *)(a1 + 36) = 4;
LABEL_20:
          Status = 0;
          goto LABEL_76;
        case 6u:
          if ( *(_DWORD *)(a1 + 36) == 4 )
            *(_DWORD *)(a1 + 36) = *v6;
          goto LABEL_20;
      }
LABEL_37:
      Status = a2->IoStatus.Status;
      goto LABEL_76;
    }
    goto LABEL_44;
  }
  Status = HidpStartCollectionPDO(v7, a1 + 32);
  if ( Status >= 0 )
  {
    v12 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)v6 + 15);
    if ( v12 )
    {
      if ( v12 != MmBadPointer )
        v12(*((_QWORD *)v6 + 16), 0LL);
    }
  }
LABEL_76:
  a2->IoStatus.Status = Status;
  IofCompleteRequest(a2, 0);
  if ( (int)(Status + 0x80000000) >= 0
    && Status != -1073741637
    && (MinorFunction <= 6u
     || MinorFunction > 7u
     && (MinorFunction <= 9u || MinorFunction > 0x12u && (MinorFunction <= 0x14u || MinorFunction == 23))) )
  {
    WPP_RECORDER_SF_qdqqccd(
      *(_QWORD *)(v7 + 600),
      *((_QWORD *)v6 + 8),
      4,
      76,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
      *(_QWORD *)(*((_QWORD *)v6 + 8) + 32LL),
      v6[2],
      *((_QWORD *)v6 + 6),
      (char)a2,
      27,
      MinorFunction,
      Status);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v26) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v26,
      4,
      77,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids);
  }
  return (unsigned int)Status;
}
