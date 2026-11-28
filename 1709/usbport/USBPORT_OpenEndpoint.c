/*
 * XREFs of USBPORT_OpenEndpoint @ 0x1C0019E90
 * Callers:
 *     USBPORT_InternalOpenInterface @ 0x1C001BEC8 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_NeoCreateDevice @ 0x1C001F014 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_InitRootHubDeviceHandle @ 0x1C0021160 (USBPORT_InitRootHubDeviceHandle.c)
 * Callees:
 *     USBPORT_CloseEndpointRefList @ 0x1C0005508 (USBPORT_CloseEndpointRefList.c)
 *     MPx_FreeBandwidth @ 0x1C0005548 (MPx_FreeBandwidth.c)
 *     USBPORT_Ev_Rh_IntrEp_Open @ 0x1C0008A20 (USBPORT_Ev_Rh_IntrEp_Open.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C000CB34 (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_SetUSBDError @ 0x1C0010038 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C0019D90 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C001A794 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C001ABF8 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_iReferenceEndpoint @ 0x1C001ACC0 (USBPORT_iReferenceEndpoint.c)
 *     USBPORT_AcquireEpListLock @ 0x1C001AEC0 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C001AF0C (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_AddPipeHandle @ 0x1C001AF84 (USBPORT_AddPipeHandle.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C001B058 (MPx_InitializeHsbEndpoint.c)
 *     MPf_QueryEndpointRequirements @ 0x1C001B394 (MPf_QueryEndpointRequirements.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C001B418 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     MPx_OpenEndpoint @ 0x1C001B430 (MPx_OpenEndpoint.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x1C001EA2C (USBPORT_HalFreeCommonBufferToFreeList.c)
 *     USBPORT_ReferenceTt @ 0x1C0022870 (USBPORT_ReferenceTt.c)
 *     MPf_DbgFreeEndpoint @ 0x1C0026AB4 (MPf_DbgFreeEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A00 (memset.c)
 *     USBPORT_AllocateBandwidthUSB11 @ 0x1C002FE8C (USBPORT_AllocateBandwidthUSB11.c)
 *     USBPORT_CalculateUsbBandwidth @ 0x1C00300A0 (USBPORT_CalculateUsbBandwidth.c)
 *     USBPORT_DereferenceTt @ 0x1C003ACCC (USBPORT_DereferenceTt.c)
 */

__int64 __fastcall USBPORT_OpenEndpoint(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3, int *a4, char a5)
{
  char BandwidthUSB11; // r12
  ULONG_PTR v10; // rdi
  __int64 v11; // rdx
  unsigned int v12; // eax
  unsigned int v13; // ebp
  char *PoolWithTag; // rax
  char *v15; // rbx
  ULONG_PTR v16; // r15
  int v17; // ebp
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  int *v21; // rcx
  unsigned __int16 v22; // ax
  __int16 v23; // dx
  __int16 v24; // ax
  char v25; // al
  int v26; // ecx
  char v27; // cl
  unsigned __int8 v28; // dl
  int *v29; // rbp
  int v30; // ecx
  int v31; // eax
  int v32; // ecx
  unsigned int *v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  PHYSICAL_ADDRESS *CommonBuffer; // rcx
  int v37; // ebp
  unsigned int v38; // eax
  int v39; // ebx
  ULONG_PTR v40; // rcx
  int v42; // ecx
  __int64 v43; // rax
  void *v44; // rcx
  void *v45; // rcx
  int *v46; // rcx
  int *v47; // rcx
  PKSPIN_LOCK *v48; // rbp
  KSPIN_LOCK *v49; // rax
  _QWORD *v50; // rax
  _QWORD *v51; // rax
  unsigned __int8 v52; // al
  char v53; // cl
  char v54; // al
  int v55; // ecx
  int v56; // ecx
  __int64 v57; // rbp
  __int64 v58; // rcx
  unsigned int (__fastcall *v59)(_QWORD, char *, char *, _QWORD, __int64, _QWORD); // r10
  __int64 v60; // rdx
  __int64 v61; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-78h]
  KSPIN_LOCK *v63; // [rsp+40h] [rbp-58h]
  ULONG_PTR v64; // [rsp+48h] [rbp-50h]
  unsigned int v65; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v66; // [rsp+54h] [rbp-44h]
  unsigned __int8 v67; // [rsp+A0h] [rbp+8h] BYREF
  int *v68; // [rsp+B8h] [rbp+20h]

  v68 = a4;
  BandwidthUSB11 = 0;
  if ( *(_DWORD *)BugCheckParameter2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x48766544uLL, 0LL);
  v10 = *(_QWORD *)(a2 + 64);
  if ( *(_DWORD *)v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 725971055;
    *(_QWORD *)(v11 + 8) = a3;
    *(_QWORD *)(v11 + 16) = *(unsigned int *)(v10 + 4584);
    *(_QWORD *)(v11 + 24) = *(unsigned int *)(*(_QWORD *)(v10 + 1096) + 76LL);
  }
  if ( !*(_WORD *)(a3 + 8) )
  {
    v17 = 0;
    _InterlockedOr((volatile signed __int32 *)(a3 + 12), 2u);
    _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
    *(_QWORD *)(a3 + 24) = 235802126LL;
    USBPORT_AddPipeHandle(BugCheckParameter2);
    return (unsigned int)v17;
  }
  v12 = *(_DWORD *)(v10 + 4584);
  if ( v12 )
  {
    v13 = *(_DWORD *)(v10 + 4584);
    PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, v12, 0x70627375u);
    v15 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v13);
      *((_DWORD *)v15 + 4) = 1346724712;
      *((_DWORD *)v15 + 8) = 0;
      v16 = (ULONG_PTR)v15;
      *((_DWORD *)v15 + 24) = 0;
      v64 = (ULONG_PTR)v15;
      *((_DWORD *)v15 + 176) = *(_DWORD *)(*(_QWORD *)(v10 + 1096) + 76LL);
      *((_DWORD *)v15 + 22) = *(_DWORD *)(v10 + 4372);
      *((_QWORD *)v15 + 83) = v15;
      *((_DWORD *)v15 + 164) = 1718767685;
      *((_DWORD *)v15 + 170) = 1348958022;
      if ( (*(_BYTE *)(BugCheckParameter2 + 152) & 2) != 0 )
        *((_DWORD *)v15 + 8) |= 2u;
      *((_QWORD *)v15 + 65) = v15 + 512;
      *((_QWORD *)v15 + 64) = v15 + 512;
      KeInitializeEvent((PRKEVENT)v15 + 22, NotificationEvent, 0);
      LODWORD(BugCheckParameter4) = 1886343237;
      v17 = USBPORT_ReferenceEndpoint(a2, (int)v15, (int)v15 + 560, (int)v15, BugCheckParameter4);
      if ( (v17 & 0xC0000000) == 0xC0000000 )
      {
        ExFreePoolWithTag(v15, 0x70627375u);
        v16 = 0LL;
        v64 = 0LL;
        goto LABEL_89;
      }
      *((_QWORD *)v15 + 5) = a2;
      v18 = *(_QWORD *)(BugCheckParameter2 + 56);
      if ( v18 )
      {
        v17 = USBPORT_ReferenceTt(a2, v18, v15, 1414819941LL);
        if ( (v17 & 0xC0000000) == 0xC0000000 )
          goto LABEL_89;
        v47 = *(int **)(BugCheckParameter2 + 56);
        *((_QWORD *)v15 + 8) = v47;
        USBPORT_AssertSig((ULONG_PTR)v47, *v47, 0x54546368u);
      }
      v17 = MPx_InitializeHsbEndpoint(v10, v15, *((_QWORD *)v15 + 8));
      if ( (v17 & 0xC0000000) != 0xC0000000 )
      {
        if ( *(_BYTE *)(v10 + 5776) )
        {
          v48 = (PKSPIN_LOCK *)(v15 + 24);
          if ( v15 != (char *)-24LL )
          {
            *v48 = 0LL;
            v49 = (KSPIN_LOCK *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x28uLL, 0x70627375u);
            v63 = v49;
            if ( v49 )
            {
              memset(v49, 0, 0x28uLL);
              *v48 = v63;
            }
          }
          if ( !*v48 )
          {
            v17 = -1073741670;
            if ( v68 )
              *v68 = -1073737728;
            goto LABEL_90;
          }
          KeInitializeSpinLock(*v48);
          v50 = *v48 + 3;
          v50[1] = v50;
          *v50 = v50;
          v51 = *v48 + 1;
          v51[1] = v51;
          *v51 = v51;
        }
        v19 = *(_QWORD *)(a2 + 64);
        if ( *(_QWORD *)(v19 + 40) )
        {
          v16 = (ULONG_PTR)v15;
          v20 = *(_QWORD *)(v19 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
          *(_DWORD *)v20 = 728068207;
          *(_QWORD *)(v20 + 8) = a3;
          *(_QWORD *)(v20 + 16) = *(unsigned int *)(v10 + 4584);
          *(_QWORD *)(v20 + 24) = *(unsigned int *)(*(_QWORD *)(v10 + 1096) + 76LL);
        }
        *((_QWORD *)v15 + 37) = v15 + 288;
        *((_QWORD *)v15 + 36) = v15 + 288;
        *((_QWORD *)v15 + 39) = v15 + 304;
        *((_QWORD *)v15 + 38) = v15 + 304;
        *((_QWORD *)v15 + 48) = v15 + 376;
        *((_QWORD *)v15 + 47) = v15 + 376;
        *((_QWORD *)v15 + 50) = v15 + 392;
        *((_QWORD *)v15 + 49) = v15 + 392;
        KeInitializeEvent((PRKEVENT)(v15 + 104), NotificationEvent, 1u);
        KeInitializeEvent((PRKEVENT)(v15 + 128), NotificationEvent, 1u);
        *((_WORD *)v15 + 212) = *(_WORD *)(BugCheckParameter2 + 4);
        v21 = (int *)*((_QWORD *)v15 + 8);
        if ( v21 )
        {
          USBPORT_AssertSig((ULONG_PTR)v21, *v21, 0x54546368u);
          *((_WORD *)v15 + 240) = *(_WORD *)(*((_QWORD *)v15 + 8) + 8LL);
        }
        else
        {
          *((_WORD *)v15 + 240) = -1;
        }
        *((_WORD *)v15 + 241) = *(_WORD *)(BugCheckParameter2 + 6);
        v22 = *(_WORD *)(a3 + 8);
        if ( *(_WORD *)(BugCheckParameter2 + 134) >= 0x250u )
        {
          *((_WORD *)v15 + 214) = v22;
        }
        else
        {
          v23 = v22 & 0x7FF;
          *((_WORD *)v15 + 244) = v22 & 0x7FF;
          v24 = (v22 >> 11) & 3;
          v15[486] = v24 + 1;
          *((_WORD *)v15 + 214) = v23 * (v24 + 1);
        }
        *((_WORD *)v15 + 213) = *(unsigned __int8 *)(a3 + 6);
        v25 = *(_BYTE *)(a3 + 7) & 3;
        switch ( v25 )
        {
          case 1:
            *((_DWORD *)v15 + 111) = 0;
            break;
          case 2:
            *((_DWORD *)v15 + 111) = 2;
            break;
          case 3:
            *((_DWORD *)v15 + 111) = 3;
            break;
          default:
            *((_DWORD *)v15 + 111) = 1;
            break;
        }
        *((_DWORD *)v15 + 108) = *(_DWORD *)(BugCheckParameter2 + 128);
        v26 = *((_DWORD *)v15 + 111);
        if ( v26 == 3 )
        {
          *((_DWORD *)v15 + 119) = 1024;
          if ( (*(_BYTE *)(a3 + 7) & 4) != 0 )
            *((_DWORD *)v15 + 118) |= 0x10000u;
          if ( *(char *)(a3 + 7) >= 0 )
            goto LABEL_28;
        }
        else
        {
          if ( !v26 )
          {
            *((_DWORD *)v15 + 119) = 0x1000000;
            goto LABEL_28;
          }
          v42 = v26 - 1;
          if ( !v42 )
          {
            *((_DWORD *)v15 + 119) = 4096;
            if ( *((_WORD *)v15 + 213) )
              *((_DWORD *)v15 + 119) = 0x10000;
LABEL_28:
            v15[430] = 0;
            if ( *((_DWORD *)v15 + 111) == 3 )
            {
              if ( *((_DWORD *)v15 + 108) == 2 )
              {
                v27 = *(_BYTE *)(a3 + 10);
                if ( v27 )
                  --v27;
                if ( (unsigned __int8)v27 > 5u )
                  v27 = 5;
                v28 = 1 << v27;
              }
              else
              {
                v28 = *(_BYTE *)(a3 + 10);
              }
              v15[430] = 32;
              if ( (unsigned __int8)(v28 - 1) <= 0x1Eu )
              {
                if ( *((_DWORD *)v15 + 108) || v28 >= 8u )
                {
                  if ( (v28 & 0x20) == 0 )
                  {
                    v52 = 32;
                    do
                      v52 >>= 1;
                    while ( (v52 & v28) == 0 );
                    v15[430] = v52;
                  }
                }
                else
                {
                  v15[430] = 8;
                }
              }
              v15[431] = v15[430];
            }
            if ( !*((_DWORD *)v15 + 111) )
            {
              if ( *((_DWORD *)v15 + 108) == 2 )
              {
                v53 = *(_BYTE *)(a3 + 10);
                if ( v53 )
                  --v53;
                v54 = v53;
                if ( (unsigned __int8)v53 > 5u )
                  v54 = 5;
                v15[430] = 1 << v54;
              }
              else
              {
                v15[430] = 1;
              }
            }
            *((_DWORD *)v15 + 112) = *(char *)(a3 + 6) >= 0;
            v29 = *(int **)(a2 + 64);
            USBPORT_AssertSig((ULONG_PTR)v29, *v29, 0x4F444648u);
            v30 = *((_DWORD *)v15 + 8);
            if ( (v30 & 2) == 0 && (v29[330] & 0x10) != 0 )
            {
              v31 = *((_DWORD *)v15 + 111);
              if ( v31 )
              {
                if ( v31 != 3 )
                {
                  v43 = *((_QWORD *)v15 + 8);
                  if ( v43 )
                  {
                    if ( (*(_DWORD *)(v43 + 84) & 2) == 0
                      && (*(_WORD *)(BugCheckParameter2 + 140) != 1102 || *(_WORD *)(BugCheckParameter2 + 142) != 12304) )
                    {
                      *((_DWORD *)v15 + 8) = v30 | 0x1000;
                    }
                  }
                }
              }
            }
            v32 = *(_DWORD *)(*(_QWORD *)(v10 + 1096) + 60LL) & 0x418;
            if ( v32 == 16 )
            {
              BandwidthUSB11 = (int)USBPORT_AllocateBandwidthUSB20(*(_QWORD *)(v10 + 16), v15) >= 0;
            }
            else if ( v32 && (v32 -= 8) != 0 )
            {
              v55 = v32 - 1016;
              if ( !v55 || (v56 = v55 - 8) == 0 || v56 == 8 )
              {
                v57 = *((_QWORD *)v15 + 8);
                if ( v57 )
                  USBPORT_AssertSig(*((_QWORD *)v15 + 8), *(_DWORD *)v57, 0x54546368u);
                v58 = 0LL;
                if ( v57 )
                  v58 = *(_QWORD *)(v57 + 88);
                v59 = *(unsigned int (__fastcall **)(_QWORD, char *, char *, _QWORD, __int64, _QWORD))(*(_QWORD *)(v10 + 1096) + 768LL);
                if ( v59
                  && !v59(
                        *(_QWORD *)(v10 + 1088),
                        v15 + 424,
                        v15 + 712,
                        *(_QWORD *)(v10 + 5264),
                        v58,
                        *((_QWORD *)v15 + 62)) )
                {
                  *((_DWORD *)v15 + 8) |= 0x200u;
                  BandwidthUSB11 = 1;
                  goto LABEL_47;
                }
                BandwidthUSB11 = 0;
                goto LABEL_152;
              }
              BandwidthUSB11 = 0;
            }
            else
            {
              *((_DWORD *)v15 + 109) = USBPORT_CalculateUsbBandwidth(
                                         v32,
                                         *((unsigned __int16 *)v15 + 214),
                                         *((_DWORD *)v15 + 108),
                                         *((_DWORD *)v15 + 111),
                                         *((_DWORD *)v15 + 112));
              BandwidthUSB11 = USBPORT_AllocateBandwidthUSB11(*(_QWORD *)(v10 + 16), v15);
              if ( BandwidthUSB11 )
                *((_DWORD *)v15 + 8) |= 0x100u;
            }
            if ( BandwidthUSB11 )
            {
LABEL_47:
              if ( a5 || !*((_DWORD *)v15 + 111) )
                *((_DWORD *)v15 + 118) |= 4u;
LABEL_49:
              v33 = (unsigned int *)(v16 + 32);
              if ( (*(_DWORD *)(v16 + 32) & 2) != 0 )
              {
                v39 = 0;
                if ( *(_DWORD *)(v16 + 444) == 3 && (USBPORT_Ev_Rh_IntrEp_Open(a2, v16) & 0xC0000000) == 0xC0000000 )
                  v39 = -2147482880;
LABEL_66:
                v17 = USBPORT_SetUSBDError(0LL, v39);
                if ( v68 )
                  *v68 = v39;
                if ( v17 >= 0 )
                {
                  if ( *(_DWORD *)(v16 + 16) != 1346724712 )
                    KeBugCheckEx(0xFEu, 6uLL, v16, 0x50456368uLL, v40);
                  USBPORT_AcquireEpListLock(a2, &v67);
                  v17 = USBPORT_iReferenceEndpoint(a2, v16, (int)a3 + 24, a3, 1768968261);
                  USBPORT_ReleaseEpListLock(a2, v67);
                  if ( v17 >= 0 )
                  {
                    USBPORT_AddPipeHandle(BugCheckParameter2);
                    USBPORT_SetGlobalEndpointState(a2, (_DWORD *)v16, 1);
                    _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
                    USBPORT_SetGlobalEndpointState(a2, (_DWORD *)v64, 4);
                    *(_DWORD *)(v64 + 628) = *(_DWORD *)(a3 + 4);
                    *(_WORD *)(v64 + 632) = *(_WORD *)(a3 + 8);
                    *(_BYTE *)(v64 + 634) = *(_BYTE *)(a3 + 10);
                    USBPORT_EtwWriteHcDeviceEndpoint(a2, BugCheckParameter2, v64, &USBPORT_ETW_EVENT_ENDPOINT_OPEN);
                    return (unsigned int)v17;
                  }
                }
                goto LABEL_90;
              }
              if ( (*(_DWORD *)(v10 + 1320) & 0x400) == 0 )
                MPf_QueryEndpointRequirements(v10, v16, &v65);
              if ( (unsigned int)(*(_DWORD *)(v16 + 444) - 1) <= 2 )
              {
                v34 = *(_QWORD *)(a2 + 64);
                if ( *(_QWORD *)(v34 + 40) )
                {
                  v16 = v64;
                  v35 = *(_QWORD *)(v34 + 40)
                      + 32LL
                      * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
                  *(_DWORD *)v35 = 1417175373;
                  *(_QWORD *)(v35 + 8) = v64;
                  *(_QWORD *)(v35 + 16) = v66;
                  *(_QWORD *)(v35 + 24) = 0LL;
                }
                *(_DWORD *)(v16 + 476) = v66;
              }
              if ( v65 )
              {
                CommonBuffer = USBPORT_HalAllocateCommonBuffer(a2, v65);
                if ( !CommonBuffer && v65 )
                {
                  *(_QWORD *)(v16 + 416) = 0LL;
                  v38 = 2;
LABEL_65:
                  v39 = USBPORT_MiniportStatus_TO_USBDStatus(v38);
                  goto LABEL_66;
                }
              }
              else
              {
                CommonBuffer = 0LL;
              }
              v37 = *(_DWORD *)(v10 + 1320);
              *(_QWORD *)(v16 + 416) = CommonBuffer;
              if ( CommonBuffer )
              {
                *(PHYSICAL_ADDRESS *)(v16 + 456) = CommonBuffer[6];
                *(_DWORD *)(v16 + 464) = CommonBuffer[7].LowPart;
                *(_DWORD *)(v16 + 468) = CommonBuffer[3].LowPart;
              }
              *(_DWORD *)(v16 + 80) = 5;
              *(_DWORD *)(v16 + 76) = 5;
              v38 = MPx_OpenEndpoint(v10, v16);
              *v33 |= 0x21u;
              if ( (*(_DWORD *)(v10 + 1320) & 0x800) != 0 )
                *v33 = *v33 & 0xFFFFFF9F | 0x40;
              if ( (v37 & 0x100) != 0 )
                *v33 = *v33 & 0xFFFFFFEE | 0x10;
              *v33 |= 4u;
              goto LABEL_65;
            }
LABEL_152:
            v60 = *(_QWORD *)(a2 + 64);
            if ( *(_QWORD *)(v60 + 40) )
            {
              v16 = (ULONG_PTR)v15;
              v61 = *(_QWORD *)(v60 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v60 + 24)) & *(_DWORD *)(v60 + 32));
              *(_DWORD *)v61 = 1463971694;
              *(_QWORD *)(v61 + 8) = v15;
              *(_QWORD *)(v61 + 16) = 0LL;
              *(_QWORD *)(v61 + 24) = 0LL;
            }
            v17 = -1073741823;
            if ( v68 )
              *v68 = -2147481856;
            goto LABEL_90;
          }
          if ( v42 != 1 )
            goto LABEL_28;
          *((_DWORD *)v15 + 119) = 0x10000;
          if ( (*(_BYTE *)(a3 + 7) & 8) == 0 )
            goto LABEL_28;
        }
        *((_DWORD *)v15 + 118) |= 0x20000u;
        goto LABEL_28;
      }
LABEL_89:
      if ( v17 >= 0 )
        goto LABEL_49;
LABEL_90:
      if ( v16 )
      {
        if ( *(_QWORD *)(v16 + 416) )
        {
          USBPORT_HalFreeCommonBufferToFreeList(a2);
          *(_QWORD *)(v16 + 416) = 0LL;
        }
        if ( BandwidthUSB11 )
          MPx_FreeBandwidth(v10, v16);
        v44 = *(void **)(v16 + 496);
        if ( v44 )
        {
          ExFreePoolWithTag(v44, 0x70627375u);
          *(_QWORD *)(v16 + 496) = 0LL;
        }
        v45 = *(void **)(v16 + 24);
        if ( v45 )
        {
          ExFreePoolWithTag(v45, 0x70627375u);
          *(_QWORD *)(v16 + 24) = 0LL;
        }
        v46 = *(int **)(v16 + 64);
        if ( v46 )
        {
          USBPORT_AssertSig((ULONG_PTR)v46, *v46, 0x54546368u);
          USBPORT_DereferenceTt(a2, *(_QWORD *)(v16 + 64), v16, 1414819941LL);
          *(_QWORD *)(v16 + 64) = 0LL;
        }
        MPf_DbgFreeEndpoint(v10, v16);
        USBPORT_CloseEndpointRefList(a2, v16);
        ExFreePoolWithTag((PVOID)v16, 0x70627375u);
      }
      return (unsigned int)v17;
    }
  }
  v17 = -1073741670;
  if ( a4 )
    *a4 = -1073737728;
  return (unsigned int)v17;
}
