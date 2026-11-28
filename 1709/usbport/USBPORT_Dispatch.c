/*
 * XREFs of USBPORT_Dispatch @ 0x1C000CEB0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_FdoPowerIrp @ 0x1C0002C90 (USBPORT_FdoPowerIrp.c)
 *     USBPORT_PdoPowerIrp @ 0x1C0007D08 (USBPORT_PdoPowerIrp.c)
 *     USBPORT_DispatchSystemControl @ 0x1C0008AF0 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000B500 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_ProcessURB @ 0x1C000D550 (USBPORT_ProcessURB.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_GetRootHubDeviceHandle @ 0x1C0026EAC (USBPORT_GetRootHubDeviceHandle.c)
 *     USBPORT_IoctlGetTopologyAddress @ 0x1C0026F28 (USBPORT_IoctlGetTopologyAddress.c)
 *     USBPORT_PdoDeviceControlIrp @ 0x1C00274EC (USBPORT_PdoDeviceControlIrp.c)
 *     USBPORT_IoctlGetHubName @ 0x1C003406C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_HardResetRootPdo @ 0x1C0037E08 (USBPORT_HardResetRootPdo.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003C8A8 (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_FdoInternalDeviceControlIrp @ 0x1C003CA20 (USBPORT_FdoInternalDeviceControlIrp.c)
 *     USBPORT_IoctlFreeDumpPointers @ 0x1C003CD00 (USBPORT_IoctlFreeDumpPointers.c)
 *     USBPORT_IoctlGetDumpPointers @ 0x1C003CDDC (USBPORT_IoctlGetDumpPointers.c)
 *     USBPORT_IoctlNotifyForwardProgress @ 0x1C003D00C (USBPORT_IoctlNotifyForwardProgress.c)
 *     USBPORT_IoctlRecordRhFailure @ 0x1C003D098 (USBPORT_IoctlRecordRhFailure.c)
 */

__int64 __fastcall USBPORT_Dispatch(__int64 a1, PIRP Irp)
{
  __int64 v2; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  char v5; // r14
  char v6; // al
  unsigned int HubName; // ebp
  int MinorFunction; // ecx
  __int64 v10; // rdx
  int LowPart; // eax
  KIRQL v12; // dl
  KSPIN_LOCK *v13; // rcx
  _QWORD *PoolWithTag; // rdi
  __int64 v15; // r13
  _QWORD *v16; // rax
  __int64 MajorFunction; // rcx
  int v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // rbp
  _IO_STACK_LOCATION *v21; // rdx
  unsigned int v22; // eax
  _QWORD *p_Length; // rcx
  __int64 v24; // rax
  int *SecurityContext; // rcx
  __int64 v26; // rdx
  int v27; // eax
  ULONG_PTR v28; // rbx
  unsigned int DumpPointers; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  __int64 v34; // rbx
  KSPIN_LOCK *v35; // r14
  KIRQL v36; // al
  _QWORD *v37; // rbx
  _QWORD *v38; // rcx
  _IRP *v39; // rdx
  __int64 v40; // rbx
  KSPIN_LOCK *v41; // r15
  _QWORD *v42; // r14
  KIRQL v43; // r12
  __int64 v44; // rcx
  _QWORD *v45; // rdx
  _QWORD *v46; // rcx
  struct _KEVENT *v47; // rbx
  KIRQL v49; // [rsp+60h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  v6 = 0;
  HubName = 0;
  if ( *(_DWORD *)v2 == 1329877074 )
  {
    v5 = 1;
    v6 = 1;
  }
  else if ( *(_DWORD *)v2 == 1329874504 )
  {
    v5 = 0;
    v6 = 1;
  }
  if ( CurrentStackLocation->MajorFunction == 22 && v6 )
  {
    MinorFunction = CurrentStackLocation->MinorFunction;
    *(_DWORD *)(v2 + 92) = MinorFunction;
    v10 = ((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 96), 1u) + 1) & 0xF;
    *(_BYTE *)(v10 + v2 + 100) = MinorFunction;
    if ( (_BYTE)MinorFunction )
    {
      if ( (unsigned __int8)(MinorFunction - 2) > 1u )
      {
        LowPart = -1;
LABEL_14:
        *(_DWORD *)(v2 + 4 * v10 + 116) = LowPart;
        goto LABEL_15;
      }
      LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      if ( CurrentStackLocation->Parameters.Create.Options )
        goto LABEL_14;
    }
    else
    {
      LowPart = CurrentStackLocation->Parameters.Read.Length;
    }
    LowPart |= 0x80000000;
    goto LABEL_14;
  }
LABEL_15:
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 512));
  v13 = (KSPIN_LOCK *)(v2 + 512);
  if ( ((*(_DWORD *)(v2 + 64) - 5) & 0xFFFFFFFD) != 0 )
  {
    KeReleaseSpinLock(v13, v12);
  }
  else
  {
    KeReleaseSpinLock(v13, v12);
    if ( v5 )
    {
      if ( CurrentStackLocation->MajorFunction == 22 )
      {
        Irp->IoStatus.Status = 0;
        PoStartNextPowerIrp(Irp);
LABEL_115:
        IofCompleteRequest(Irp, 0);
        return HubName;
      }
    }
    else
    {
      if ( CurrentStackLocation->MajorFunction == 22 )
      {
        HubName = -1073741130;
        Irp->IoStatus.Status = -1073741130;
        PoStartNextPowerIrp(Irp);
        goto LABEL_115;
      }
      if ( CurrentStackLocation->MajorFunction != 27 )
      {
        HubName = -1073741130;
LABEL_114:
        Irp->IoStatus.Status = HubName;
        goto LABEL_115;
      }
    }
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    PoolWithTag[3] = 0LL;
    PoolWithTag[4] = 0LL;
    PoolWithTag[5] = 0LL;
    PoolWithTag[6] = 0LL;
  }
  else
  {
    PoolWithTag = (_QWORD *)(*(_QWORD *)(a1 + 64) + 552LL);
  }
  if ( !PoolWithTag )
  {
    HubName = -1073741670;
    goto LABEL_114;
  }
  v15 = *(_QWORD *)(a1 + 64);
  v49 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v15 + 512));
  *((_DWORD *)PoolWithTag + 6) = 1380927861;
  PoolWithTag[2] = a1;
  if ( PoolWithTag == (_QWORD *)(v15 + 552) )
  {
    *((_WORD *)PoolWithTag + 24) = 256;
    ++*(_DWORD *)(v15 + 544);
  }
  else
  {
    *((_DWORD *)PoolWithTag + 7) = 1347570025;
    *((_WORD *)PoolWithTag + 24) = 1;
    PoolWithTag[4] = Irp;
    PoolWithTag[5] = Irp;
    v16 = *(_QWORD **)(v15 + 536);
    if ( *v16 != v15 + 528 )
      __fastfail(3u);
    *PoolWithTag = v15 + 528;
    PoolWithTag[1] = v16;
    *v16 = PoolWithTag;
    *(_QWORD *)(v15 + 536) = PoolWithTag;
  }
  ++*(_DWORD *)(v15 + 520);
  KeReadStateEvent((PRKEVENT)(v15 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 512), v49);
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( (_DWORD)MajorFunction == 15 )
  {
    if ( !v5 )
      return (unsigned int)USBPORT_FdoInternalDeviceControlIrp(a1, Irp, PoolWithTag);
    v20 = *(_QWORD *)(a1 + 64);
    v21 = Irp->Tail.Overlay.CurrentStackLocation;
    if ( *(_DWORD *)v20 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F445052uLL, 0LL);
    v22 = v21->Parameters.Read.ByteOffset.LowPart;
    if ( v22 <= 0x220433 )
    {
      if ( v22 != 2229299 )
      {
        switch ( v22 )
        {
          case 0x220003u:
            HubName = USBPORT_ProcessURB(a1, *(_QWORD *)(v20 + 16), Irp, v21->Parameters.WMI.ProviderId, PoolWithTag);
            break;
          case 0x220007u:
            v28 = *(_QWORD *)(*(_QWORD *)(v20 + 16) + 64LL);
            USBPORT_AssertSig(v28);
            *(_DWORD *)(v28 + 1676) &= ~0x20u;
            DumpPointers = USBPORT_HardResetRootPdo(*(_QWORD *)(v20 + 16));
            goto LABEL_86;
          case 0x22000Fu:
            p_Length = &v21->Parameters.QueryDirectory.FileName->Length;
            HubName = 0;
            v21->Parameters.Create.SecurityContext->SecurityQos = (_SECURITY_QUALITY_OF_SERVICE *)a1;
            *p_Length = a1;
            goto LABEL_87;
          case 0x220013u:
            v24 = *(_QWORD *)(v20 + 16);
            SecurityContext = (int *)v21->Parameters.Create.SecurityContext;
            v26 = *(_QWORD *)(v24 + 64);
            if ( *(_DWORD *)v26 != 1329874504 )
              KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v24 + 64), 0x4F444648uLL, 0LL);
            if ( SecurityContext )
            {
              *SecurityContext = 3;
              v27 = *SecurityContext;
              if ( (*(_BYTE *)(v26 + 1676) & 0x20) != 0 )
                v27 = 2;
              HubName = 0;
              *SecurityContext = v27;
            }
            else
            {
              HubName = -1073741811;
            }
            goto LABEL_87;
          case 0x22001Bu:
            ++LODWORD(v21->Parameters.Create.SecurityContext->SecurityQos);
            HubName = 0;
            goto LABEL_87;
          case 0x220020u:
            HubName = USBPORT_IoctlGetHubName(a1, *(_QWORD *)(v20 + 16), Irp);
            break;
          case 0x220027u:
            goto LABEL_75;
          case 0x22002Bu:
            DumpPointers = USBPORT_IoctlRecordRhFailure(a1, *(_QWORD *)(v20 + 16), Irp);
            goto LABEL_86;
          default:
            goto LABEL_82;
        }
        return HubName;
      }
      goto LABEL_77;
    }
    if ( v22 > 0x220FAB )
    {
      v32 = v22 - 4789252;
      if ( !v32 )
      {
        DumpPointers = USBPORT_IoctlGetDumpPointers(MajorFunction, *(_QWORD *)(v20 + 16), Irp);
        goto LABEL_86;
      }
      v33 = v32 - 4;
      if ( !v33 )
      {
        DumpPointers = USBPORT_IoctlFreeDumpPointers(MajorFunction, *(_QWORD *)(v20 + 16), Irp);
        goto LABEL_86;
      }
      if ( v33 == 7 )
      {
        DumpPointers = USBPORT_IoctlNotifyForwardProgress(a1, *(_QWORD *)(v20 + 16), Irp);
        goto LABEL_86;
      }
    }
    else
    {
      if ( v22 == 2232235 )
      {
        v21->Control |= 1u;
        return 259;
      }
      v30 = v22 - 2229303;
      if ( !v30 )
      {
LABEL_77:
        DumpPointers = USBPORT_GetRootHubDeviceHandle(a1, Irp);
        goto LABEL_86;
      }
      v31 = v30 - 8;
      if ( !v31 )
      {
        DumpPointers = USBPORT_IoctlGetTopologyAddress(MajorFunction, *(_QWORD *)(v20 + 16), Irp);
LABEL_86:
        HubName = DumpPointers;
        goto LABEL_87;
      }
      if ( v31 == 4 )
      {
LABEL_75:
        HubName = -1073741637;
LABEL_87:
        Irp->IoStatus.Status = HubName;
        Irp->IoStatus.Information = 0LL;
        v34 = *(_QWORD *)(PoolWithTag[2] + 64LL);
        v35 = (KSPIN_LOCK *)(v34 + 512);
        v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v34 + 512));
        v37 = (_QWORD *)(v34 + 528);
        v38 = (_QWORD *)*v37;
        if ( (_QWORD *)*v37 != v37 )
        {
          while ( 1 )
          {
            v39 = (_IRP *)v38[4];
            if ( v39 == Irp )
            {
              if ( v39 )
                break;
            }
            v38 = (_QWORD *)*v38;
            if ( v38 == v37 )
              goto LABEL_93;
          }
          v38[4] = 0LL;
          *((_BYTE *)v38 + 49) = 1;
        }
LABEL_93:
        KeReleaseSpinLock(v35, v36);
        v40 = *(_QWORD *)(PoolWithTag[2] + 64LL);
        v41 = (KSPIN_LOCK *)(v40 + 512);
        v42 = (_QWORD *)(v40 + 552);
        v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v40 + 512));
        if ( PoolWithTag == (_QWORD *)(v40 + 552) )
        {
          --*(_DWORD *)(v40 + 544);
        }
        else
        {
          v44 = *PoolWithTag;
          if ( *(_QWORD **)(*PoolWithTag + 8LL) != PoolWithTag
            || (v45 = (_QWORD *)PoolWithTag[1], (_QWORD *)*v45 != PoolWithTag) )
          {
            __fastfail(3u);
          }
          *v45 = v44;
          *(_QWORD *)(v44 + 8) = v45;
          *PoolWithTag = 0LL;
          PoolWithTag[1] = 0LL;
        }
        --*(_DWORD *)(v40 + 520);
        if ( *((_DWORD *)PoolWithTag + 7) == 1836348225 && --*(_DWORD *)(v40 + 524) == -1 )
          KeSetEvent((PRKEVENT)(v40 + 776), 1, 0);
        if ( !*(_DWORD *)(v40 + 520) )
          KeSetEvent((PRKEVENT)(v40 + 664), 1, 0);
        v46 = (_QWORD *)(v40 + 528);
        v47 = (struct _KEVENT *)(v40 + 744);
        if ( (_QWORD *)*v46 != v46 )
          v47 = 0LL;
        if ( *((_BYTE *)PoolWithTag + 48) )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        else if ( PoolWithTag != v42 )
        {
          *PoolWithTag = 0LL;
          PoolWithTag[1] = 0LL;
          PoolWithTag[2] = 0LL;
          PoolWithTag[3] = 0LL;
          PoolWithTag[4] = 0LL;
          PoolWithTag[5] = 0LL;
          PoolWithTag[6] = 0LL;
        }
        KeReleaseSpinLock(v41, v43);
        if ( v47 )
          KeSetEvent(v47, 1, 0);
        goto LABEL_115;
      }
    }
LABEL_82:
    HubName = -1073741808;
    goto LABEL_87;
  }
  if ( !CurrentStackLocation->MajorFunction
    || (MajorFunction = (unsigned int)(MajorFunction - 2), !(_DWORD)MajorFunction) )
  {
    USBPORT_Core_IoCompleteIrp(MajorFunction, Irp, (__int64)PoolWithTag, 0, 0LL);
    return HubName;
  }
  v18 = MajorFunction - 12;
  if ( v18 )
  {
    v19 = (unsigned int)(v18 - 8);
    if ( (_DWORD)v19 )
    {
      if ( (_DWORD)v19 == 1 )
      {
        if ( !v5 )
          return (unsigned int)USBPORT_DispatchSystemControl((_DEVICE_OBJECT *)a1, Irp, (__int64)PoolWithTag);
        HubName = Irp->IoStatus.Status;
      }
      else
      {
        HubName = -1073741808;
      }
      USBPORT_Core_IoCompleteIrp(v19, Irp, (__int64)PoolWithTag, HubName, 0LL);
    }
    else if ( v5 )
    {
      return (unsigned int)USBPORT_PdoPowerIrp(a1, Irp, (__int64)PoolWithTag);
    }
    else
    {
      return (unsigned int)USBPORT_FdoPowerIrp(a1, Irp, (__int64)PoolWithTag);
    }
  }
  else if ( v5 )
  {
    return (unsigned int)USBPORT_PdoDeviceControlIrp(a1, Irp, PoolWithTag);
  }
  else
  {
    return (unsigned int)USBPORT_FdoDeviceControlIrp(a1, Irp, (__int64)PoolWithTag);
  }
  return HubName;
}
