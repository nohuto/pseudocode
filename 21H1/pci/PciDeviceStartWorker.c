/*
 * XREFs of PciDeviceStartWorker @ 0x1C0040030
 * Callers:
 *     PciDevice_Start @ 0x1C003C880 (PciDevice_Start.c)
 * Callees:
 *     PciSetHardwarePowerStateReset @ 0x1C00016C4 (PciSetHardwarePowerStateReset.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C0005410 (WPP_RECORDER_SF_DDL.c)
 *     PciDeviceEnableAtomics @ 0x1C0005A18 (PciDeviceEnableAtomics.c)
 *     PciDeviceCallCritical @ 0x1C0005F1C (PciDeviceCallCritical.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0005FCC (PciSetHardwarePowerStatePreamble.c)
 *     PciStallForPowerChange @ 0x1C000612C (PciStallForPowerChange.c)
 *     PciDiagRegisterDeviceBlocker @ 0x1C00065AC (PciDiagRegisterDeviceBlocker.c)
 *     PciBus_PowerDereference @ 0x1C0006EE0 (PciBus_PowerDereference.c)
 *     PciKsrGetValidData @ 0x1C0007410 (PciKsrGetValidData.c)
 *     PciIsSameDevice @ 0x1C0008FD0 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0009480 (PciReadSlotIdData.c)
 *     PciWriteDeviceConfig @ 0x1C000B9A0 (PciWriteDeviceConfig.c)
 *     PciProgramInterruptResource @ 0x1C000D0F0 (PciProgramInterruptResource.c)
 *     PciBus_PowerReference @ 0x1C000D510 (PciBus_PowerReference.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     memcmp @ 0x1C00115D0 (memcmp.c)
 *     memset @ 0x1C0011980 (memset.c)
 *     _tlgKeywordOn @ 0x1C0017730 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0017764 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001B358 (PciSetHardwarePowerStateLogError.c)
 *     PciFpbPdoSetResourceDescriptor @ 0x1C001E400 (PciFpbPdoSetResourceDescriptor.c)
 *     PciKsrInvalidateData @ 0x1C00241C8 (PciKsrInvalidateData.c)
 *     ExpressInitializeLtrValue @ 0x1C003F330 (ExpressInitializeLtrValue.c)
 *     ExpressInitializeObffValue @ 0x1C003F59C (ExpressInitializeObffValue.c)
 *     PciProcessStartResources @ 0x1C003F970 (PciProcessStartResources.c)
 *     PciDecodesFromDeviceResources @ 0x1C003FE70 (PciDecodesFromDeviceResources.c)
 *     PciCancelStateTransition @ 0x1C0041D18 (PciCancelStateTransition.c)
 *     PciCommitStateTransition @ 0x1C0041E34 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0041ED0 (PciBeginStateTransition.c)
 *     PciUpdateSavedDeviceConfiguration @ 0x1C0048C50 (PciUpdateSavedDeviceConfiguration.c)
 *     ExpressBridgeRegisterDeviceForAspmCallbacks @ 0x1C005C058 (ExpressBridgeRegisterDeviceForAspmCallbacks.c)
 *     ExpressPortFindOptInOptOutPolicy @ 0x1C005C55C (ExpressPortFindOptInOptOutPolicy.c)
 *     PciEnableAcsForHierarchy @ 0x1C005F274 (PciEnableAcsForHierarchy.c)
 */

void __fastcall PciDeviceStartWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  char *DeviceExtension; // rbx
  _IRP *v4; // rdi
  _DWORD *v5; // r15
  unsigned int v6; // esi
  __int64 v7; // r12
  char v8; // r14
  int v9; // eax
  _IRP *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int started; // edi
  _IRP *v16; // rsi
  PVOID v17; // rdx
  __int64 v18; // r13
  int v19; // r8d
  int v20; // r9d
  __int64 v21; // rcx
  int v22; // edi
  int v23; // r8d
  _DEVICE_OBJECT *v24; // rcx
  __int64 v25; // rcx
  unsigned int v26; // r15d
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v27; // r14
  ULONGLONG v28; // rax
  char *v29; // r12
  _DWORD *v30; // rcx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v31; // rax
  __int128 v32; // xmm0
  __int64 v33; // r14
  __int64 v34; // rdi
  __int64 v35; // r15
  __int64 v36; // r8
  _BYTE *v37; // rdx
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // r8
  unsigned __int8 v41[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v42; // [rsp+44h] [rbp-BCh] BYREF
  int v43; // [rsp+48h] [rbp-B8h] BYREF
  int v44; // [rsp+4Ch] [rbp-B4h] BYREF
  int v45; // [rsp+50h] [rbp-B0h] BYREF
  int v46; // [rsp+54h] [rbp-ACh] BYREF
  int v47; // [rsp+58h] [rbp-A8h] BYREF
  ULONGLONG Start; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+68h] [rbp-98h] BYREF
  __int64 v50; // [rsp+70h] [rbp-90h] BYREF
  PVOID Tag; // [rsp+78h] [rbp-88h]
  _QWORD *v52; // [rsp+80h] [rbp-80h]
  __int64 v53; // [rsp+88h] [rbp-78h] BYREF
  int v54; // [rsp+90h] [rbp-70h]
  __int16 v55; // [rsp+94h] [rbp-6Ch]
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR Descriptor[13]; // [rsp+A0h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v57; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v58; // [rsp+1D0h] [rbp+D0h]
  __int64 v59; // [rsp+1D8h] [rbp+D8h]
  int *v60; // [rsp+1E0h] [rbp+E0h]
  __int64 v61; // [rsp+1E8h] [rbp+E8h]
  int *v62; // [rsp+1F0h] [rbp+F0h]
  __int64 v63; // [rsp+1F8h] [rbp+F8h]
  int *v64; // [rsp+200h] [rbp+100h]
  __int64 v65; // [rsp+208h] [rbp+108h]
  int *v66; // [rsp+210h] [rbp+110h]
  __int64 v67; // [rsp+218h] [rbp+118h]

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v52 = Context;
  memset(Descriptor, 0, sizeof(Descriptor));
  v4 = (_IRP *)*Context;
  v5 = (_DWORD *)Context[1];
  v6 = 0;
  v7 = Context[2];
  v53 = 0LL;
  v8 = 0;
  v54 = 0;
  v55 = 0;
  v49 = 0LL;
  v42 = 0;
  Start = 0LL;
  Tag = v4;
  v9 = PciBeginStateTransition(DeviceExtension, 1LL);
  if ( v9 < 0 )
  {
    v4->IoStatus.Status = v9;
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 5, v4, 0x20u);
    v10 = v4;
    goto LABEL_14;
  }
  v11 = *((_QWORD *)DeviceExtension + 175);
  if ( (v11 & 0x10) != 0 )
    goto LABEL_10;
  if ( DeviceExtension[48] != 1 || !DeviceExtension[54] || (v11 & 0x8000000000LL) == 0 )
  {
    if ( *((_DWORD *)DeviceExtension + 370) )
    {
      started = -1073741823;
      goto LABEL_11;
    }
    if ( (v11 & 0x2000000000LL) != 0 )
      PciEnableAcsForHierarchy(DeviceExtension, 12LL, 12LL);
    v18 = 2LL;
    if ( *((_DWORD *)DeviceExtension + 1) == 1 )
    {
LABEL_37:
      if ( (*((_DWORD *)DeviceExtension + 350) & 0x1000000) == 0 )
      {
        v25 = *((_QWORD *)DeviceExtension + 25);
        if ( v25 )
        {
          ExpressInitializeLtrValue(v25);
          ExpressInitializeObffValue(*((_QWORD *)DeviceExtension + 25));
        }
      }
      if ( (DeviceExtension[1424] & 0x10) != 0 )
      {
        started = 0;
      }
      else
      {
        started = PciProcessStartResources((__int64)DeviceExtension, v5, v7, (char *)Descriptor, DeviceExtension + 904);
        if ( started >= 0 )
        {
          if ( (*((_DWORD *)DeviceExtension + 407) & 1) != 0 )
          {
            v26 = 0;
            v27 = Descriptor;
            while ( 1 )
            {
              if ( ((v27->Type - 3) & 0xFB) == 0 )
              {
                v28 = RtlCmDecodeMemIoResource(v27, &Start);
                if ( v28 )
                {
                  started = PciFpbPdoSetResourceDescriptor(
                              (__int64)(DeviceExtension + 1576),
                              (unsigned int)(v28 + Start - 1 > 0xFFFFFFFF) + 2,
                              Start,
                              v28 + Start - 1,
                              1);
                  if ( started < 0 )
                    break;
                }
              }
              ++v26;
              ++v27;
              if ( v26 >= 0xD )
                goto LABEL_51;
            }
            *((_DWORD *)DeviceExtension + 370) |= 0x100000u;
          }
          else
          {
LABEL_51:
            started = PciDecodesFromDeviceResources((__int64)DeviceExtension, (_WORD *)DeviceExtension + 32);
            if ( started < 0 )
              goto LABEL_11;
            v29 = DeviceExtension + 224;
            if ( memcmp(DeviceExtension + 224, Descriptor, 0x104uLL) )
            {
              v30 = DeviceExtension + 224;
              v31 = Descriptor;
              do
              {
                v30 += 32;
                v32 = *(_OWORD *)&v31->Type;
                v31 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)v31 + 128);
                *((_OWORD *)v30 - 8) = v32;
                *((_OWORD *)v30 - 7) = *(_OWORD *)&v31[-6].u.MessageInterrupt.Translated.Vector;
                *((_OWORD *)v30 - 6) = v31[-5].u;
                *((_OWORD *)v30 - 5) = *(_OWORD *)&v31[-4].Type;
                *((_OWORD *)v30 - 4) = *(_CM_PARTIAL_RESOURCE_DESCRIPTOR::$C8BABAD661B27BAF559DF156E837BDE2 *)((char *)&v31[-4].u + 12);
                *((_OWORD *)v30 - 3) = *(_CM_PARTIAL_RESOURCE_DESCRIPTOR::$C8BABAD661B27BAF559DF156E837BDE2 *)((char *)&v31[-3].u + 8);
                *((_OWORD *)v30 - 2) = *(_OWORD *)&v31[-2].u.MessageInterrupt.Translated.Vector;
                *((_OWORD *)v30 - 1) = v31[-1].u;
                --v18;
              }
              while ( v18 );
              *v30 = *(_DWORD *)&v31->Type;
            }
            if ( (*((_QWORD *)DeviceExtension + 175) & 0x80000000000LL) != 0
              && PciKsrGetValidData((__int64)DeviceExtension, 0LL, 0LL)
              || (started = PciDeviceCallCritical(
                              (ULONG_PTR)DeviceExtension,
                              (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciUpdateHardware,
                              0LL),
                  started >= 0) )
            {
              v33 = *((_QWORD *)DeviceExtension + 25);
              if ( v33 )
              {
                if ( (PciSystemWideHackFlags & 0x40) == 0 )
                {
                  v34 = *(_QWORD *)(v33 + 32);
                  if ( v34 )
                  {
                    if ( ((*(_DWORD *)v34 - 4) & 0xFFFFFFFD) == 0
                      && (!*(_BYTE *)(v34 + 1792) || !*(_BYTE *)(v34 + 1793)) )
                    {
                      v35 = *(_QWORD *)(v33 + 72);
                      if ( v35 )
                      {
                        if ( (*(_DWORD *)(v33 + 96) & 2) == 0 )
                        {
                          switch ( *(_DWORD *)v33 )
                          {
                            case 0:
                            case 1:
                              goto LABEL_71;
                            case 4:
                            case 6:
                            case 8:
                            case 9:
                              break;
                            case 5:
                            case 7:
                              if ( (*(_WORD *)(v34 + 80) & 0x100) == 0 )
                                goto LABEL_73;
LABEL_71:
                              if ( (unsigned __int8)ExpressPortFindOptInOptOutPolicy(*((_QWORD *)DeviceExtension + 25)) )
                              {
                                *(_DWORD *)(v34 + 1796) |= 0x40004u;
                                *(_WORD *)(v34 + 1792) = 257;
                              }
                              else
                              {
LABEL_73:
                                if ( *(_BYTE *)(v35 + 18) && !*(_BYTE *)(v34 + 1792)
                                  || *(_BYTE *)(v35 + 19) && !*(_BYTE *)(v34 + 1793) )
                                {
                                  *(_DWORD *)(v33 + 96) |= 2u;
                                  ExpressBridgeRegisterDeviceForAspmCallbacks(v33);
                                }
                              }
                              break;
                            default:
                              goto LABEL_73;
                          }
                        }
                      }
                    }
                  }
                }
                PciDeviceEnableAtomics(*((_QWORD *)DeviceExtension + 25));
              }
              if ( (*((_QWORD *)DeviceExtension + 175) & 0x80000000000LL) == 0
                || DeviceExtension[48]
                || !PciKsrGetValidData((__int64)DeviceExtension, 0LL, 0LL) )
              {
                started = PciProgramInterruptResource((__int64)DeviceExtension);
                if ( started < 0 )
                  goto LABEL_11;
              }
              started = PciUpdateSavedDeviceConfiguration(DeviceExtension);
              if ( PciKsrGetValidData((__int64)DeviceExtension, (__int64)&v49, (__int64)&v42) && v42 > 1 )
              {
                v36 = v49;
                v37 = DeviceExtension + 224;
                v38 = v49 - (_QWORD)DeviceExtension;
                do
                {
                  if ( (v37[v38 + 224] || *v37)
                    && (*(_QWORD *)(v36 + 20LL * v6 + 448) != *(_QWORD *)&v29[20 * v6]
                     || *(_QWORD *)(v36 + 20LL * v6 + 456) != *(_QWORD *)&v29[20 * v6 + 8]
                     || *(_DWORD *)(v36 + 20LL * v6 + 464) != *(_DWORD *)&v29[20 * v6 + 16]) )
                  {
                    *(_WORD *)(v36 + 10) |= 2u;
                  }
                  ++v6;
                  v37 += 20;
                }
                while ( v6 < 0xD );
              }
            }
            else
            {
              *((_DWORD *)DeviceExtension + 370) |= 0x80000u;
            }
          }
        }
        else
        {
          *((_DWORD *)DeviceExtension + 370) |= 0x40000u;
        }
        if ( started < 0 )
          goto LABEL_11;
      }
      _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 175, 0xFFFFFFFFFFDFFFFFuLL);
      if ( (*((_DWORD *)DeviceExtension + 350) & 0x1000000) == 0 )
      {
        PciBus_PowerDereference(*((volatile signed __int32 **)DeviceExtension + 18), 4);
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 175, 0x1000000uLL);
      }
      PciCommitStateTransition(DeviceExtension, 1LL);
      if ( PciKsrBoot )
        PciKsrInvalidateData((__int64)DeviceExtension, v39, v40);
      goto LABEL_12;
    }
    if ( (int)PciReadSlotIdData(*((_QWORD *)DeviceExtension + 18), *((_DWORD *)DeviceExtension + 8), (__int64)&v53) < 0
      || !PciIsSameDevice((__int64)DeviceExtension, (__int64)&v53) )
    {
      *((_DWORD *)DeviceExtension + 370) |= 0x10000u;
      started = -1073741632;
      goto LABEL_11;
    }
    if ( *((_DWORD *)DeviceExtension + 274) == 4 )
    {
      PciBus_PowerReference(*((_QWORD *)DeviceExtension + 18), 1, v19, v20);
      v8 = 1;
    }
    *(_WORD *)v41 = 0;
    v50 = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_DDL(
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 864LL),
        4u,
        6u,
        0x21u,
        (__int64)&WPP_5ccef53c1c293ab0c18ecf156f9d20a7_Traceguids,
        *((_DWORD *)DeviceExtension + 8) & 0x1F,
        (*((_DWORD *)DeviceExtension + 8) >> 5) & 7,
        1);
    if ( (*((_DWORD *)DeviceExtension + 356) & 0x20000000) == 0 )
    {
      PciSetHardwarePowerStateReset((__int64)DeviceExtension);
      v22 = PciSetHardwarePowerStatePreamble(v21, 1, v41);
      if ( v22 < 0 )
      {
        PciSetHardwarePowerStateLogError((__int64)DeviceExtension);
        goto LABEL_33;
      }
      if ( *((_DWORD *)DeviceExtension + 275) != 1 )
      {
        v23 = (unsigned __int8)DeviceExtension[51];
        DeviceExtension[1284] = 100;
        *(_WORD *)v41 &= 0xFFFCu;
        PciWriteDeviceConfig((__int64)DeviceExtension, v41, v23 + 4, 2u);
        *((_QWORD *)DeviceExtension + 170) = KeQueryInterruptTimePrecise(&v50);
        v22 = PciStallForPowerChange((__int64)DeviceExtension, 1);
LABEL_33:
        if ( v22 < 0 )
        {
          *((_DWORD *)DeviceExtension + 370) |= 0x20000u;
          started = -1073741666;
          if ( v8 )
            PciBus_PowerDereference(*((volatile signed __int32 **)DeviceExtension + 18), 1);
          goto LABEL_11;
        }
      }
    }
    v24 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 16);
    *((_DWORD *)DeviceExtension + 274) = 1;
    PoSetPowerState(v24, DevicePowerState, (POWER_STATE)1);
    *((_QWORD *)DeviceExtension + 171) = MEMORY[0xFFFFF78000000008];
    PciDiagRegisterDeviceBlocker((__int64)DeviceExtension);
    goto LABEL_37;
  }
  if ( (unsigned int)dword_1C0032288 > 5 && tlgKeywordOn() )
  {
    v43 = *((unsigned __int16 *)DeviceExtension + 18);
    v58 = &v43;
    v44 = *((unsigned __int16 *)DeviceExtension + 19);
    v60 = &v44;
    v45 = (unsigned __int8)DeviceExtension[40];
    v62 = &v45;
    v46 = *((unsigned __int16 *)DeviceExtension + 22);
    v64 = &v46;
    v47 = *((unsigned __int16 *)DeviceExtension + 23);
    v66 = &v47;
    v59 = 4LL;
    v61 = 4LL;
    v63 = 4LL;
    v65 = 4LL;
    v67 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v12, (unsigned __int8 *)dword_1C002B227, v13, v14, 7u, &v57);
  }
LABEL_10:
  started = -1073741808;
LABEL_11:
  PciCancelStateTransition(DeviceExtension, 1LL);
LABEL_12:
  v16 = (_IRP *)Tag;
  v17 = Tag;
  *((_DWORD *)Tag + 12) = started;
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 5, v17, 0x20u);
  if ( !*((_BYTE *)v52 + 24) )
    return;
  v10 = v16;
LABEL_14:
  IofCompleteRequest(v10, 0);
}
