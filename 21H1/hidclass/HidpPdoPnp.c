/*
 * XREFs of HidpPdoPnp @ 0x1C002D890
 * Callers:
 *     HidpIrpMajorPnp @ 0x1C002D7C0 (HidpIrpMajorPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqcc @ 0x1C0002860 (WPP_RECORDER_SF_qdqqcc.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E4F0 (WPP_RECORDER_SF_qdqd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C001518C (CompleteAllPendingReadsForPdo.c)
 *     HidpFreePowerEventIrp @ 0x1C0015350 (HidpFreePowerEventIrp.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0015C7C (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqqccd @ 0x1C001652C (WPP_RECORDER_SF_qdqqccd.c)
 *     WPP_RECORDER_SF_qLLdddd @ 0x1C00198E0 (WPP_RECORDER_SF_qLLdddd.c)
 *     DequeueAllPowerDelayedIrpsForPdo @ 0x1C001BF20 (DequeueAllPowerDelayedIrpsForPdo.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C001D5C8 (CheckAndRecoverFromStopS0IdleLeak.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C001E574 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x1C001EF60 (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     HidpDfxOptOut @ 0x1C002D798 (HidpDfxOptOut.c)
 *     HidpQueryIdForClientPdo @ 0x1C002E0C0 (HidpQueryIdForClientPdo.c)
 *     HidpStartCollectionPDO @ 0x1C0031550 (HidpStartCollectionPDO.c)
 *     HidpSetProperties @ 0x1C00318E0 (HidpSetProperties.c)
 *     HidpRegisterDeviceInterface @ 0x1C0031BB0 (HidpRegisterDeviceInterface.c)
 *     HidpRemoveCollectionPDO @ 0x1C0035F60 (HidpRemoveCollectionPDO.c)
 *     HidpUnregisterDeviceInterface @ 0x1C00362FC (HidpUnregisterDeviceInterface.c)
 */

__int64 __fastcall HidpPdoPnp(__int64 a1, _IRP *a2)
{
  void *v4; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  unsigned int *v6; // rbx
  unsigned __int64 v7; // r8
  __int64 v8; // r14
  int MinorFunction; // r15d
  int v10; // eax
  int v11; // edx
  int started; // edi
  void (__fastcall *v13)(_QWORD, _QWORD); // rax
  unsigned int v14; // eax
  void (__fastcall *v15)(_QWORD, __int64); // rax
  __int64 v16; // rdx
  PVOID v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  _IRP *v20; // rcx
  int v21; // r8d
  int v22; // r9d
  int v23; // eax
  _IO_SECURITY_CONTEXT *v24; // rbp
  __int64 v25; // r10
  int v26; // r9d
  unsigned int v27; // ecx
  unsigned int v28; // r9d
  _OWORD *PoolWithTag; // rax
  _OWORD *v30; // rdi
  int v31; // eax
  _IO_STACK_LOCATION *v32; // rdx
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  _LARGE_INTEGER ByteOffset; // rax
  __int64 v35; // rcx
  _LARGE_INTEGER v36; // rcx
  _QWORD *v37; // rcx
  unsigned __int64 v38; // rdx
  int v40; // [rsp+20h] [rbp-78h]
  __int64 v41; // [rsp+30h] [rbp-68h]
  char v42; // [rsp+40h] [rbp-58h]
  __int64 v43; // [rsp+48h] [rbp-50h]
  __int64 v44; // [rsp+50h] [rbp-48h]
  __int64 v45; // [rsp+58h] [rbp-40h]
  _QWORD v46[2]; // [rsp+60h] [rbp-38h] BYREF

  v4 = &WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v4) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v4,
      4,
      73,
      (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids);
    v4 = &WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = (unsigned int *)(a1 + 32);
  v7 = 0x1C0000000uLL;
  v8 = *(_QWORD *)(a1 + 96) + 32LL;
  MinorFunction = CurrentStackLocation->MinorFunction;
  switch ( (char)MinorFunction )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 8:
    case 9:
    case 19:
    case 20:
    case 23:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qdqqcc(
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 704LL),
          4,
          4,
          74,
          (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          (char)a2,
          27,
          CurrentStackLocation->MinorFunction);
        v7 = 0x1C0000000uLL;
      }
      break;
    default:
      break;
  }
  switch ( MinorFunction )
  {
    case 0:
      started = HidpStartCollectionPDO(v8, a1 + 32, 0x1C0000000uLL);
      if ( started >= 0 )
      {
        v13 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)v6 + 15);
        if ( v13 )
        {
          if ( v13 != MmBadPointer )
            v13(*((_QWORD *)v6 + 16), 0LL);
        }
      }
      goto LABEL_83;
    case 1:
    case 2:
    case 23:
      v16 = *(unsigned int *)(a1 + 36);
      *v6 = v16;
      *(_DWORD *)(a1 + 36) = 6;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qdqL(
          *(_QWORD *)(v8 + 672),
          4,
          4,
          76,
          (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          v16);
        v16 = *v6;
      }
      if ( (_DWORD)v16 == 3 )
      {
        HidpUnregisterDeviceInterface(a1 + 32, v16, v7);
      }
      else if ( (_DWORD)v16 != 5 )
      {
        if ( (_DWORD)v16 != 6 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v42 = v16;
          LOBYTE(v16) = 2;
          WPP_RECORDER_SF_qdqL(
            *(_QWORD *)(v8 + 672),
            v16,
            4,
            78,
            (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
            *(_DWORD *)(a1 + 40),
            *(_QWORD *)(a1 + 80),
            v42);
        }
        goto LABEL_43;
      }
      CompleteAllPendingReadsForPdo(a1 + 32);
      v17 = *(PVOID *)(v8 + 152);
      if ( v17 && v17 != MmBadPointer )
        HidpFreePowerEventIrp((__int64)v17 + 400 * *(unsigned int *)(a1 + 44));
      v46[1] = v46;
      v46[0] = v46;
      DequeueAllPowerDelayedIrpsForPdo(a1 + 32, v46);
      while ( 1 )
      {
        v18 = v46[0];
        if ( (_QWORD *)v46[0] == v46 )
          break;
        if ( *(_QWORD **)(v46[0] + 8LL) != v46
          || (v19 = *(_QWORD *)v46[0], *(_QWORD *)(*(_QWORD *)v46[0] + 8LL) != v46[0]) )
        {
          __fastfail(3u);
        }
        v46[0] = *(_QWORD *)v46[0];
        *(_QWORD *)(v19 + 8) = v46;
        v20 = (_IRP *)(v18 - 168);
        v20->IoStatus.Status = -1073741810;
        IofCompleteRequest(v20, 0);
      }
      HidpFdoCancelPdoDeviceResetNotifications((_QWORD *)v8, (__int64 *)(a1 + 32));
      HidpFdoCancelPdoDevicePresenceNotifications((_QWORD *)v8, (__int64 *)(a1 + 32));
      CheckAndRecoverFromStopS0IdleLeak(v8, a1 + 32, v21, v22);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v8 + 672),
          4,
          4,
          77,
          (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          *(_DWORD *)(a1 + 168));
LABEL_43:
      if ( (_BYTE)MinorFunction != 2 )
        goto LABEL_11;
      HidpRemoveCollectionPDO(v8, a1 + 32, v7);
      started = 0;
      goto LABEL_83;
    case 3:
      if ( *(_DWORD *)(a1 + 36) != 6 )
        goto LABEL_19;
      v23 = *v6;
      *(_DWORD *)(a1 + 36) = *v6;
      if ( v23 != 3 )
        goto LABEL_19;
      HidpRegisterDeviceInterface(a1 + 32, v4, 0x1C0000000uLL);
      HidpSetProperties(a1 + 32);
      started = 0;
      goto LABEL_83;
    case 4:
      if ( *v6 == 1 )
        goto LABEL_19;
      HidpUnregisterDeviceInterface(a1 + 32, v4, 0x1C0000000uLL);
      HidpFreePowerEventIrp(*(_QWORD *)(v8 + 152) + 400LL * *(unsigned int *)(a1 + 44));
      v15 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 152);
      *(_DWORD *)(a1 + 36) = 5;
      if ( !v15 || v15 == MmBadPointer )
        goto LABEL_19;
      v15(*(_QWORD *)(a1 + 160), 1LL);
      started = 0;
      goto LABEL_83;
    case 5:
      v14 = *(_DWORD *)(a1 + 36);
      started = 0;
      *v6 = v14;
      v6[1] = 4;
      goto LABEL_83;
    case 6:
      if ( *(_DWORD *)(a1 + 36) == 4 )
        *(_DWORD *)(a1 + 36) = *v6;
LABEL_19:
      started = 0;
      goto LABEL_83;
    case 7:
      if ( CurrentStackLocation->Parameters.Read.Length != 4 )
        goto LABEL_82;
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43646948u);
      v30 = PoolWithTag;
      if ( PoolWithTag )
      {
        *PoolWithTag = 0LL;
        ObfReferenceObject(*((PVOID *)v6 + 6));
        *((_QWORD *)v30 + 1) = *((_QWORD *)v6 + 6);
        *(_DWORD *)v30 = 1;
        a2->IoStatus.Information = (unsigned __int64)v30;
        started = 0;
      }
      else
      {
        started = -1073741670;
      }
      goto LABEL_83;
    case 8:
      v32 = a2->Tail.Overlay.CurrentStackLocation;
      SecurityContext = v32->Parameters.Create.SecurityContext;
      if ( SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_NOTIFY.Data1
        && SecurityContext->AccessState == *(_ACCESS_STATE **)GUID_HID_INTERFACE_NOTIFY.Data4 )
      {
        ByteOffset = v32->Parameters.Read.ByteOffset;
        if ( *(_WORD *)ByteOffset.QuadPart != 48 )
          goto LABEL_82;
        if ( !*(_WORD *)(ByteOffset.QuadPart + 2) )
          goto LABEL_82;
        v35 = *(_QWORD *)(ByteOffset.QuadPart + 32);
        if ( !v35 )
          goto LABEL_82;
        *(_QWORD *)(a1 + 152) = v35;
        *(_QWORD *)(a1 + 160) = *(_QWORD *)(ByteOffset.QuadPart + 40);
        started = 0;
      }
      else
      {
        if ( SecurityContext->SecurityQos != *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_HIDPARSE.Data1 )
          goto LABEL_82;
        if ( SecurityContext->AccessState != *(_ACCESS_STATE **)GUID_HID_INTERFACE_HIDPARSE.Data4 )
          goto LABEL_82;
        v36 = v32->Parameters.Read.ByteOffset;
        if ( *(_WORD *)v36.QuadPart != 40 || !*(_WORD *)(v36.QuadPart + 2) )
          goto LABEL_82;
        started = 0;
        *(_QWORD *)(v36.QuadPart + 32) = HidP_GetCaps;
      }
      goto LABEL_83;
    case 9:
      v24 = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
      if ( v24 )
      {
        v25 = *(_QWORD *)(a1 + 96);
        v26 = 0;
        *(_OWORD *)&v24->SecurityQos = *(_OWORD *)(v25 + 328);
        *(_OWORD *)&v24->DesiredAccess = *(_OWORD *)(v25 + 344);
        *(_OWORD *)&v24[1].AccessState = *(_OWORD *)(v25 + 360);
        *(_OWORD *)&v24[2].SecurityQos = *(_OWORD *)(v25 + 376);
        v27 = HIDWORD(v24->SecurityQos) & 0xFFFFFF03 | 0x80;
        HIDWORD(v24->SecurityQos) = v27;
        LODWORD(v24->AccessState) = *(_DWORD *)(a1 + 40);
        if ( !*(_BYTE *)(a1 + 288) )
          v26 = 256;
        v28 = v27 & 0xFFFFFEFF | v26 | 0x200;
        HIDWORD(v24->SecurityQos) = v28;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qLLdddd(
            *(_QWORD *)(v25 + 704),
            (v28 >> 12) & 1,
            (v28 >> 13) & 1,
            (v28 >> 10) & 1,
            v40,
            *(_QWORD *)(v25 + 32),
            v24[1].FullCreateOptions,
            (char)v24[2].SecurityQos,
            (v28 & 0x400) != 0,
            (v28 & 0x800) != 0,
            (v28 & 0x1000) != 0,
            (v28 & 0x2000) != 0);
        started = 0;
        a2->IoStatus.Information = (unsigned __int64)v24;
      }
      else
      {
        started = -1073741438;
        a2->IoStatus.Information = 0LL;
      }
      goto LABEL_83;
    case 19:
      started = HidpQueryIdForClientPdo(a1, a2, 0x1C0000000uLL);
      goto LABEL_83;
    case 20:
      v31 = *(_DWORD *)(a1 + 36);
      if ( v31 == 4 )
      {
        a2->IoStatus.Information |= 4uLL;
        goto LABEL_67;
      }
      if ( v31 == 6 )
      {
        a2->IoStatus.Information |= 1uLL;
        started = 0;
        goto LABEL_83;
      }
      if ( (unsigned int)(v31 - 7) > 1 )
      {
LABEL_67:
        started = 0;
        goto LABEL_83;
      }
      a2->IoStatus.Information |= 8uLL;
      started = 0;
LABEL_83:
      a2->IoStatus.Status = started;
      IofCompleteRequest(a2, 0);
      if ( (int)(started + 0x80000000) >= 0 && started != -1073741637 )
      {
        v38 = 0x1C0000000uLL;
        switch ( MinorFunction )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 8:
          case 9:
          case 19:
          case 20:
          case 23:
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              return (unsigned int)started;
            LODWORD(v45) = started;
            LOBYTE(v44) = MinorFunction;
            LOBYTE(v43) = 27;
            LODWORD(v41) = v6[2];
            WPP_RECORDER_SF_qdqqccd(
              *(_QWORD *)(v8 + 672),
              *((_QWORD *)v6 + 8),
              4u,
              0x4Fu,
              (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
              *(_QWORD *)(*((_QWORD *)v6 + 8) + 32LL),
              v41,
              *((_QWORD *)v6 + 6),
              a2,
              v43,
              v44,
              v45);
            break;
          default:
            break;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v38) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v38,
          4,
          80,
          (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids);
      }
      return (unsigned int)started;
    case 21:
      v37 = ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 0x43646948u);
      if ( v37 )
      {
        *(_OWORD *)v37 = 0LL;
        v37[2] = 0LL;
        *((_DWORD *)v37 + 4) = 15;
        started = 0;
        *(GUID *)v37 = GUID_BUS_TYPE_HID;
        *((_DWORD *)v37 + 5) = *(_DWORD *)(v8 + 512);
        a2->IoStatus.Information = (unsigned __int64)v37;
      }
      else
      {
        started = -1073741670;
        a2->IoStatus.Information = 0LL;
      }
      goto LABEL_83;
    case 25:
      v10 = HidpDfxOptOut(*(_QWORD *)(a1 + 80));
      started = v10;
      if ( v10 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v11) = 2;
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v8 + 672),
            v11,
            9,
            75,
            (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
            *(_QWORD *)(*((_QWORD *)v6 + 8) + 32LL),
            v6[2],
            *((_QWORD *)v6 + 6),
            v10);
        }
LABEL_11:
        started = 0;
      }
      goto LABEL_83;
    default:
LABEL_82:
      started = a2->IoStatus.Status;
      goto LABEL_83;
  }
}
