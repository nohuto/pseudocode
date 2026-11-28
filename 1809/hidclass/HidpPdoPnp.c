/*
 * XREFs of HidpPdoPnp @ 0x1C002B270
 * Callers:
 *     HidpIrpMajorPnp @ 0x1C002B1F0 (HidpIrpMajorPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqcc @ 0x1C0002110 (WPP_RECORDER_SF_qdqqcc.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000AF00 (WPP_RECORDER_SF_qdqd.c)
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C0013114 (CompleteAllPendingReadsForPdo.c)
 *     HidpFreePowerEventIrp @ 0x1C00132C0 (HidpFreePowerEventIrp.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0013B80 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqqccd @ 0x1C0014434 (WPP_RECORDER_SF_qdqqccd.c)
 *     WPP_RECORDER_SF_qLLdddd @ 0x1C00175A0 (WPP_RECORDER_SF_qLLdddd.c)
 *     DequeueAllPowerDelayedIrpsForPdo @ 0x1C0019AD0 (DequeueAllPowerDelayedIrpsForPdo.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C001AAD4 (CheckAndRecoverFromStopS0IdleLeak.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C001C350 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x1C001CC68 (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     HidpQueryIdForClientPdo @ 0x1C002B640 (HidpQueryIdForClientPdo.c)
 *     HidpStartCollectionPDO @ 0x1C002EBF0 (HidpStartCollectionPDO.c)
 *     HidpSetProperties @ 0x1C002ED50 (HidpSetProperties.c)
 *     HidpRegisterDeviceInterface @ 0x1C002EF90 (HidpRegisterDeviceInterface.c)
 *     HidpRemoveCollectionPDO @ 0x1C003338C (HidpRemoveCollectionPDO.c)
 *     HidpUnregisterDeviceInterface @ 0x1C00336F8 (HidpUnregisterDeviceInterface.c)
 */

__int64 __fastcall HidpPdoPnp(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  int *v5; // r14
  __int64 v6; // r12
  unsigned __int8 MinorFunction; // si
  int IdForClientPdo; // edi
  unsigned __int64 v9; // rdx
  _QWORD *PoolWithTag; // rdi
  _IO_STACK_LOCATION *v12; // rdx
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  _LARGE_INTEGER ByteOffset; // rcx
  _IO_SECURITY_CONTEXT *v17; // r15
  __int64 v18; // r10
  int v19; // r9d
  unsigned int v20; // ecx
  unsigned int v21; // r9d
  void (__fastcall *v22)(_QWORD, _QWORD); // rax
  int v23; // eax
  _QWORD *v24; // rcx
  void (__fastcall *v25)(_QWORD, __int64); // rax
  int v26; // eax
  int v27; // edx
  PVOID v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  _IRP *v31; // rcx
  __int64 v32; // r8
  int v33; // r9d
  int v34; // eax
  _LARGE_INTEGER v35; // rax
  __int64 v36; // rcx
  int v37; // [rsp+20h] [rbp-78h]
  _QWORD v38[2]; // [rsp+60h] [rbp-38h] BYREF

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      72,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  v5 = (int *)(a1 + 32);
  v6 = *(_QWORD *)(a1 + 96) + 32LL;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction != 7
    && (MinorFunction == 8
     || MinorFunction == 19
     || (MinorFunction >= 0x13u || MinorFunction < 0xAu)
     && (MinorFunction == 9 || MinorFunction <= 6u || MinorFunction == 20 || MinorFunction == 23)) )
  {
    WPP_RECORDER_SF_qdqqcc(
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 632LL),
      4,
      4,
      73,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
      *(_QWORD *)v6,
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      (char)v2,
      27,
      CurrentStackLocation->MinorFunction);
  }
  switch ( MinorFunction )
  {
    case 7u:
      if ( CurrentStackLocation->Parameters.Read.Length != 4 )
        goto LABEL_18;
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43646948u);
      if ( PoolWithTag )
      {
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        ObfReferenceObject(*(PVOID *)(a1 + 80));
        PoolWithTag[1] = *(_QWORD *)(a1 + 80);
        *(_DWORD *)PoolWithTag = 1;
        v2->IoStatus.Information = (unsigned __int64)PoolWithTag;
        IdForClientPdo = 0;
      }
      else
      {
        IdForClientPdo = -1073741670;
      }
      break;
    case 8u:
      v12 = v2->Tail.Overlay.CurrentStackLocation;
      SecurityContext = v12->Parameters.Create.SecurityContext;
      v14 = (__int64)SecurityContext->SecurityQos - *(_QWORD *)&GUID_HID_INTERFACE_NOTIFY.Data1;
      if ( SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_NOTIFY.Data1 )
        v14 = (__int64)SecurityContext->AccessState - *(_QWORD *)GUID_HID_INTERFACE_NOTIFY.Data4;
      if ( v14 )
      {
        v15 = (__int64)SecurityContext->SecurityQos - *(_QWORD *)&GUID_HID_INTERFACE_HIDPARSE.Data1;
        if ( SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_HIDPARSE.Data1 )
          v15 = (__int64)SecurityContext->AccessState - *(_QWORD *)GUID_HID_INTERFACE_HIDPARSE.Data4;
        if ( !v15 )
        {
          ByteOffset = v12->Parameters.Read.ByteOffset;
          if ( *(_WORD *)ByteOffset.QuadPart == 40 )
          {
            if ( *(_WORD *)(ByteOffset.QuadPart + 2) )
            {
              IdForClientPdo = 0;
              *(_QWORD *)(ByteOffset.QuadPart + 32) = HidP_GetCaps;
              break;
            }
          }
        }
      }
      else
      {
        v35 = v12->Parameters.Read.ByteOffset;
        if ( *(_WORD *)v35.QuadPart == 48 )
        {
          if ( *(_WORD *)(v35.QuadPart + 2) )
          {
            v36 = *(_QWORD *)(v35.QuadPart + 32);
            if ( v36 )
            {
              *(_QWORD *)(a1 + 152) = v36;
              IdForClientPdo = 0;
              *(_QWORD *)(a1 + 160) = *(_QWORD *)(v35.QuadPart + 40);
              break;
            }
          }
        }
      }
      goto LABEL_18;
    case 0x13u:
      IdForClientPdo = HidpQueryIdForClientPdo(a1, v2);
      break;
    default:
      if ( MinorFunction < 0x13u && MinorFunction >= 0xAu )
      {
LABEL_18:
        IdForClientPdo = v2->IoStatus.Status;
        break;
      }
      switch ( MinorFunction )
      {
        case 0u:
          IdForClientPdo = HidpStartCollectionPDO(v6, a1 + 32);
          if ( IdForClientPdo >= 0 )
          {
            v22 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 152);
            if ( v22 )
            {
              if ( v22 != MmBadPointer )
                v22(*(_QWORD *)(a1 + 160), 0LL);
            }
          }
          goto LABEL_19;
        case 1u:
        case 2u:
        case 0x17u:
          v26 = *(_DWORD *)(a1 + 36);
          *v5 = v26;
          *(_DWORD *)(a1 + 36) = 6;
          WPP_RECORDER_SF_qdqL(
            *(_QWORD *)(v6 + 600),
            4,
            4,
            74,
            (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
            *(_DWORD *)(a1 + 40),
            *(_QWORD *)(a1 + 80),
            v26);
          v27 = *v5;
          if ( *v5 == 3 )
          {
            HidpUnregisterDeviceInterface(a1 + 32);
          }
          else if ( *v5 != 5 )
          {
            if ( *v5 != 6 )
            {
              LOBYTE(v27) = 2;
              WPP_RECORDER_SF_qdqL(
                *(_QWORD *)(v6 + 600),
                v27,
                4,
                76,
                (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
                *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
                *(_DWORD *)(a1 + 40),
                *(_QWORD *)(a1 + 80),
                *v5);
            }
            goto LABEL_78;
          }
          CompleteAllPendingReadsForPdo(a1 + 32);
          v28 = *(PVOID *)(v6 + 80);
          if ( v28 && v28 != MmBadPointer )
            HidpFreePowerEventIrp((__int64)v28 + 352 * *(unsigned int *)(a1 + 44));
          v38[1] = v38;
          v38[0] = v38;
          DequeueAllPowerDelayedIrpsForPdo(a1 + 32, v38);
          while ( 1 )
          {
            v29 = v38[0];
            if ( (_QWORD *)v38[0] == v38 )
              break;
            if ( *(_QWORD **)(v38[0] + 8LL) != v38
              || (v30 = *(_QWORD *)v38[0], *(_QWORD *)(*(_QWORD *)v38[0] + 8LL) != v38[0]) )
            {
              __fastfail(3u);
            }
            v38[0] = *(_QWORD *)v38[0];
            *(_QWORD *)(v30 + 8) = v38;
            v31 = (_IRP *)(v29 - 168);
            v31->IoStatus.Status = -1073741810;
            IofCompleteRequest(v31, 0);
          }
          HidpFdoCancelPdoDeviceResetNotifications((_QWORD *)v6, (__int64 **)(a1 + 32));
          HidpFdoCancelPdoDevicePresenceNotifications((_QWORD *)v6, (__int64 **)(a1 + 32));
          CheckAndRecoverFromStopS0IdleLeak(v6, a1 + 32, v32, v33);
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v6 + 600),
            4,
            4,
            75,
            (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
            *(_DWORD *)(a1 + 40),
            *(_QWORD *)(a1 + 80),
            *(_DWORD *)(a1 + 168));
LABEL_78:
          if ( MinorFunction == 2 )
          {
            HidpRemoveCollectionPDO(v6, a1 + 32);
            IdForClientPdo = 0;
          }
          else
          {
LABEL_58:
            IdForClientPdo = 0;
          }
          break;
        case 3u:
          if ( *(_DWORD *)(a1 + 36) != 6 )
            goto LABEL_58;
          v34 = *v5;
          *(_DWORD *)(a1 + 36) = *v5;
          if ( v34 != 3 )
            goto LABEL_58;
          HidpRegisterDeviceInterface(a1 + 32, 0x1C0000000uLL);
          HidpSetProperties(a1 + 32);
          IdForClientPdo = 0;
          goto LABEL_19;
        case 4u:
          if ( *v5 == 1 )
            goto LABEL_58;
          HidpUnregisterDeviceInterface(a1 + 32);
          HidpFreePowerEventIrp(*(_QWORD *)(v6 + 80) + 352LL * *(unsigned int *)(a1 + 44));
          v25 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 152);
          *(_DWORD *)(a1 + 36) = 5;
          if ( !v25 || v25 == MmBadPointer )
            goto LABEL_58;
          v25(*(_QWORD *)(a1 + 160), 1LL);
          IdForClientPdo = 0;
          goto LABEL_19;
        case 5u:
          IdForClientPdo = 0;
          *v5 = *(_DWORD *)(a1 + 36);
          *(_DWORD *)(a1 + 36) = 4;
          goto LABEL_19;
        case 6u:
          if ( *(_DWORD *)(a1 + 36) == 4 )
            *(_DWORD *)(a1 + 36) = *v5;
          goto LABEL_58;
        case 9u:
          v17 = v2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
          if ( v17 )
          {
            v18 = *((_QWORD *)v5 + 8);
            v19 = 0;
            *(_OWORD *)&v17->SecurityQos = *(_OWORD *)(v18 + 256);
            *(_OWORD *)&v17->DesiredAccess = *(_OWORD *)(v18 + 272);
            *(_OWORD *)&v17[1].AccessState = *(_OWORD *)(v18 + 288);
            *(_OWORD *)&v17[2].SecurityQos = *(_OWORD *)(v18 + 304);
            v20 = HIDWORD(v17->SecurityQos) & 0xFFFFFF03 | 0x80;
            HIDWORD(v17->SecurityQos) = v20;
            LODWORD(v17->AccessState) = v5[2];
            if ( !*((_BYTE *)v5 + 256) )
              v19 = 256;
            v21 = v20 & 0xFFFFFEFF | v19 | 0x200;
            HIDWORD(v17->SecurityQos) = v21;
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
              WPP_RECORDER_SF_qLLdddd(
                *(_QWORD *)(v18 + 632),
                (v21 >> 12) & 1,
                (v21 >> 13) & 1,
                (v21 >> 10) & 1,
                v37,
                *(_QWORD *)(v18 + 32),
                v17[1].FullCreateOptions,
                (char)v17[2].SecurityQos,
                (v21 & 0x400) != 0,
                (v21 & 0x800) != 0,
                (v21 & 0x1000) != 0,
                (v21 & 0x2000) != 0);
            IdForClientPdo = 0;
          }
          else
          {
            IdForClientPdo = -1073741438;
          }
          v2->IoStatus.Information = (unsigned __int64)v17;
          goto LABEL_19;
        case 0x14u:
          v23 = *(_DWORD *)(a1 + 36);
          if ( v23 >= 4 )
          {
            if ( v23 == 4 )
            {
              v2->IoStatus.Information |= 4uLL;
            }
            else if ( v23 == 6 )
            {
              v2->IoStatus.Information |= 1uLL;
            }
            else if ( (unsigned int)(v23 - 7) <= 1 )
            {
              v2->IoStatus.Information |= 8uLL;
            }
          }
          IdForClientPdo = 0;
          goto LABEL_19;
        case 0x15u:
          v24 = ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 0x43646948u);
          if ( v24 )
          {
            *v24 = 0LL;
            v24[1] = 0LL;
            v24[2] = 0LL;
            *((_DWORD *)v24 + 4) = 15;
            IdForClientPdo = 0;
            *(GUID *)v24 = GUID_BUS_TYPE_HID;
            *((_DWORD *)v24 + 5) = *(_DWORD *)(v6 + 440);
          }
          else
          {
            IdForClientPdo = -1073741670;
            v24 = 0LL;
          }
          v2->IoStatus.Information = (unsigned __int64)v24;
          goto LABEL_19;
        default:
          goto LABEL_18;
      }
      break;
  }
LABEL_19:
  v2->IoStatus.Status = IdForClientPdo;
  IofCompleteRequest(v2, 0);
  if ( (int)(IdForClientPdo + 0x80000000) >= 0 && IdForClientPdo != -1073741637 )
  {
    v9 = 0x1C0000000uLL;
    switch ( MinorFunction )
    {
      case 0u:
      case 1u:
      case 2u:
      case 3u:
      case 4u:
      case 5u:
      case 6u:
      case 8u:
      case 9u:
      case 0x13u:
      case 0x14u:
      case 0x17u:
        WPP_RECORDER_SF_qdqqccd(
          *(_QWORD *)(v6 + 600),
          *((_QWORD *)v5 + 8),
          4,
          77,
          (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
          *(_QWORD *)(*((_QWORD *)v5 + 8) + 32LL),
          v5[2],
          *((_QWORD *)v5 + 6),
          (char)v2,
          27,
          MinorFunction,
          IdForClientPdo);
        break;
      default:
        break;
    }
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      4,
      78,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
  }
  return (unsigned int)IdForClientPdo;
}
