/*
 * XREFs of USBPORT_OpenEndpoint @ 0x1C000D4B0
 * Callers:
 *     USBPORT_NeoCreateDevice @ 0x1C000826C (USBPORT_NeoCreateDevice.c)
 *     USBPORT_InitRootHubDeviceHandle @ 0x1C001D958 (USBPORT_InitRootHubDeviceHandle.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001F538 (USBPORT_InternalOpenInterface.c)
 * Callees:
 *     USBPORT_CloseEndpointRefList @ 0x1C000639C (USBPORT_CloseEndpointRefList.c)
 *     MPx_FreeBandwidth @ 0x1C00063E0 (MPx_FreeBandwidth.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x1C0008E0C (USBPORT_HalFreeCommonBufferToFreeList.c)
 *     MPx_OpenEndpoint @ 0x1C0009B4C (MPx_OpenEndpoint.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0009C3C (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     MPf_QueryEndpointRequirements @ 0x1C0009C54 (MPf_QueryEndpointRequirements.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C0009CE4 (MPx_InitializeHsbEndpoint.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C0009DC0 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C000A610 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_AddPipeHandle @ 0x1C000A838 (USBPORT_AddPipeHandle.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C000AAA8 (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_SetUSBDError @ 0x1C000C4B0 (USBPORT_SetUSBDError.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C79C (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C000DDF0 (USBPORT_SetGlobalEndpointState.c)
 *     MPf_DbgFreeEndpoint @ 0x1C0015544 (MPf_DbgFreeEndpoint.c)
 *     USBPORT_ReferenceTt @ 0x1C001E368 (USBPORT_ReferenceTt.c)
 *     USBPORT_Ev_Rh_IntrEp_Open @ 0x1C0022360 (USBPORT_Ev_Rh_IntrEp_Open.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 *     USBPORT_AllocateBandwidthUSB11 @ 0x1C0032B98 (USBPORT_AllocateBandwidthUSB11.c)
 *     USBPORT_CalculateUsbBandwidth @ 0x1C0032DB0 (USBPORT_CalculateUsbBandwidth.c)
 *     USBPORT_DereferenceTt @ 0x1C003D978 (USBPORT_DereferenceTt.c)
 */

__int64 __fastcall USBPORT_OpenEndpoint(ULONG_PTR a1, __int64 a2, __int64 a3, int *a4, char a5)
{
  char BandwidthUSB11; // r13
  ULONG_PTR v10; // rsi
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned int v13; // eax
  unsigned int v14; // ebp
  PVOID PoolWithTag; // rax
  ULONG_PTR v16; // rbx
  ULONG_PTR v17; // r14
  int v18; // ebp
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  ULONG_PTR v22; // rcx
  __int16 v23; // cx
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // dx
  __int16 v26; // dx
  __int16 v27; // ax
  char v28; // cl
  int v29; // eax
  int v30; // ecx
  char v31; // al
  char v32; // al
  unsigned __int8 v33; // dl
  unsigned __int8 v34; // al
  ULONG_PTR v35; // rbp
  int v36; // ecx
  int v37; // eax
  int v38; // ecx
  unsigned int *v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  PHYSICAL_ADDRESS *CommonBuffer; // rcx
  int v43; // ebp
  int v44; // eax
  unsigned int v45; // edx
  int v46; // ebx
  int v48; // ecx
  __int64 v49; // rax
  ULONG_PTR v50; // rcx
  __int64 v51; // rdx
  void *v52; // rcx
  void *v53; // rcx
  ULONG_PTR v54; // rcx
  PKSPIN_LOCK *v55; // rbp
  KSPIN_LOCK *v56; // rax
  _QWORD *v57; // rax
  _QWORD *v58; // rax
  char v59; // cl
  char v60; // dl
  char v61; // al
  int v62; // ecx
  int v63; // ecx
  __int64 v64; // rbp
  __int64 v65; // rcx
  unsigned int (__fastcall *v66)(_QWORD, ULONG_PTR, ULONG_PTR, _QWORD, __int64, _QWORD); // r10
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // [rsp+90h] [rbp+8h]
  unsigned int v70; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v71; // [rsp+9Ch] [rbp+14h]
  KSPIN_LOCK *v72; // [rsp+A0h] [rbp+18h]
  int *v73; // [rsp+A8h] [rbp+20h]

  v73 = a4;
  BandwidthUSB11 = 0;
  USBPORT_AssertSig(a1);
  v10 = *(_QWORD *)(a2 + 64);
  USBPORT_AssertSig(v10);
  v11 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 725971055;
    *(_QWORD *)(v12 + 8) = a3;
    *(_QWORD *)(v12 + 16) = *(unsigned int *)(v10 + 4584);
    *(_QWORD *)(v12 + 24) = *(unsigned int *)(*(_QWORD *)(v10 + 1096) + 76LL);
  }
  if ( *(_WORD *)(a3 + 8) )
  {
    v13 = *(_DWORD *)(v10 + 4584);
    if ( !v13
      || (v14 = *(_DWORD *)(v10 + 4584),
          PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v13, 0x70627375u),
          (v16 = (ULONG_PTR)PoolWithTag) == 0) )
    {
      v18 = -1073741670;
      if ( a4 )
        *a4 = -1073737728;
      return (unsigned int)v18;
    }
    memset(PoolWithTag, 0, v14);
    *(_DWORD *)(v16 + 16) = 1346724712;
    *(_DWORD *)(v16 + 32) = 0;
    v17 = v16;
    *(_DWORD *)(v16 + 96) = 0;
    v69 = v16;
    *(_DWORD *)(v16 + 704) = *(_DWORD *)(*(_QWORD *)(v10 + 1096) + 76LL);
    *(_DWORD *)(v16 + 88) = *(_DWORD *)(v10 + 4372);
    *(_QWORD *)(v16 + 664) = v16;
    *(_DWORD *)(v16 + 656) = 1718767685;
    *(_DWORD *)(v16 + 680) = 1348958022;
    if ( (*(_BYTE *)(a1 + 152) & 2) != 0 )
      *(_DWORD *)(v16 + 32) |= 2u;
    *(_QWORD *)(v16 + 520) = v16 + 512;
    *(_QWORD *)(v16 + 512) = v16 + 512;
    KeInitializeEvent((PRKEVENT)(v16 + 528), NotificationEvent, 0);
    v18 = USBPORT_ReferenceEndpoint(a2, v16, (_QWORD *)(v16 + 560), v16, 1886343237);
    if ( (v18 & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag((PVOID)v16, 0x70627375u);
      v17 = 0LL;
      v69 = 0LL;
    }
    else
    {
      *(_QWORD *)(v16 + 40) = a2;
      v19 = *(_QWORD *)(a1 + 56);
      if ( v19 )
      {
        v18 = USBPORT_ReferenceTt(a2, v19, v16, 1414819941LL);
        if ( (v18 & 0xC0000000) == 0xC0000000 )
          goto LABEL_92;
        v50 = *(_QWORD *)(a1 + 56);
        *(_QWORD *)(v16 + 64) = v50;
        USBPORT_AssertSig(v50);
      }
      v18 = MPx_InitializeHsbEndpoint(v10, v16, *(_QWORD *)(v16 + 64));
      if ( (v18 & 0xC0000000) != 0xC0000000 )
      {
        if ( *(_BYTE *)(v10 + 5776) )
        {
          v55 = (PKSPIN_LOCK *)(v16 + 24);
          if ( v16 != -24LL )
          {
            *v55 = 0LL;
            v56 = (KSPIN_LOCK *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x28uLL, 0x70627375u);
            v72 = v56;
            if ( v56 )
            {
              memset(v56, 0, 0x28uLL);
              *v55 = v72;
            }
          }
          if ( !*v55 )
          {
            v18 = -1073741670;
            if ( v73 )
              *v73 = -1073737728;
            goto LABEL_93;
          }
          KeInitializeSpinLock(*v55);
          v57 = *v55 + 3;
          v57[1] = v57;
          *v57 = v57;
          v58 = *v55 + 1;
          v58[1] = v58;
          *v58 = v58;
        }
        v20 = *(_QWORD *)(a2 + 64);
        if ( *(_QWORD *)(v20 + 40) )
        {
          v17 = v16;
          v21 = *(_QWORD *)(v20 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
          *(_DWORD *)v21 = 728068207;
          *(_QWORD *)(v21 + 8) = a3;
          *(_QWORD *)(v21 + 16) = *(unsigned int *)(v10 + 4584);
          *(_QWORD *)(v21 + 24) = *(unsigned int *)(*(_QWORD *)(v10 + 1096) + 76LL);
        }
        *(_QWORD *)(v16 + 296) = v16 + 288;
        *(_QWORD *)(v16 + 288) = v16 + 288;
        *(_QWORD *)(v16 + 312) = v16 + 304;
        *(_QWORD *)(v16 + 304) = v16 + 304;
        *(_QWORD *)(v16 + 384) = v16 + 376;
        *(_QWORD *)(v16 + 376) = v16 + 376;
        *(_QWORD *)(v16 + 400) = v16 + 392;
        *(_QWORD *)(v16 + 392) = v16 + 392;
        KeInitializeEvent((PRKEVENT)(v16 + 104), NotificationEvent, 1u);
        KeInitializeEvent((PRKEVENT)(v16 + 128), NotificationEvent, 1u);
        *(_WORD *)(v16 + 424) = *(_WORD *)(a1 + 4);
        v22 = *(_QWORD *)(v16 + 64);
        if ( v22 )
        {
          USBPORT_AssertSig(v22);
          v23 = *(_WORD *)(*(_QWORD *)(v16 + 64) + 8LL);
        }
        else
        {
          v23 = -1;
        }
        *(_WORD *)(v16 + 480) = v23;
        *(_WORD *)(v16 + 482) = *(_WORD *)(a1 + 6);
        v24 = *(_WORD *)(a3 + 8);
        v25 = v24;
        if ( *(_WORD *)(a1 + 134) < 0x250u )
        {
          v26 = v24 & 0x7FF;
          *(_WORD *)(v16 + 488) = v24 & 0x7FF;
          v27 = ((v24 >> 11) & 3) + 1;
          *(_BYTE *)(v16 + 486) = v27;
          v25 = v26 * v27;
        }
        *(_WORD *)(v16 + 428) = v25;
        *(_WORD *)(v16 + 426) = *(unsigned __int8 *)(a3 + 6);
        v28 = *(_BYTE *)(a3 + 7) & 3;
        if ( v28 == 1 )
        {
          *(_DWORD *)(v16 + 444) = 0;
        }
        else if ( v28 == 2 )
        {
          *(_DWORD *)(v16 + 444) = 2;
        }
        else
        {
          v29 = 1;
          if ( v28 == 3 )
            v29 = 3;
          *(_DWORD *)(v16 + 444) = v29;
        }
        *(_DWORD *)(v16 + 432) = *(_DWORD *)(a1 + 128);
        v30 = *(_DWORD *)(v16 + 444);
        if ( v30 == 3 )
        {
          *(_DWORD *)(v16 + 476) = 1024;
          v31 = *(_BYTE *)(a3 + 7);
          if ( (v31 & 4) != 0 )
          {
            *(_DWORD *)(v16 + 472) |= 0x10000u;
            v31 = *(_BYTE *)(a3 + 7);
          }
          if ( v31 >= 0 )
            goto LABEL_27;
        }
        else
        {
          if ( !v30 )
          {
            *(_DWORD *)(v16 + 476) = 0x1000000;
            goto LABEL_27;
          }
          v48 = v30 - 1;
          if ( !v48 )
          {
            *(_DWORD *)(v16 + 476) = 4096;
            if ( *(_WORD *)(v16 + 426) )
              *(_DWORD *)(v16 + 476) = 0x10000;
LABEL_27:
            *(_BYTE *)(v16 + 430) = 0;
            if ( *(_DWORD *)(v16 + 444) == 3 )
            {
              v32 = *(_BYTE *)(a3 + 10);
              if ( *(_DWORD *)(v16 + 432) == 2 )
              {
                if ( v32 )
                  --v32;
                if ( (unsigned __int8)v32 > 5u )
                  v32 = 5;
                v33 = 1 << v32;
              }
              else
              {
                v33 = *(_BYTE *)(a3 + 10);
              }
              *(_BYTE *)(v16 + 430) = 32;
              v34 = 32;
              if ( v33 && v33 < 0x20u )
              {
                if ( v33 >= 8u || *(_DWORD *)(v16 + 432) )
                {
                  v34 = 32;
                  if ( (v33 & 0x20) == 0 )
                  {
                    do
                      v34 >>= 1;
                    while ( (v34 & v33) == 0 );
                    *(_BYTE *)(v16 + 430) = v34;
                  }
                }
                else
                {
                  *(_BYTE *)(v16 + 430) = 8;
                  v34 = 8;
                }
              }
              *(_BYTE *)(v16 + 431) = v34;
            }
            if ( !*(_DWORD *)(v16 + 444) )
            {
              if ( *(_DWORD *)(v16 + 432) == 2 )
              {
                v59 = *(_BYTE *)(a3 + 10);
                v60 = v59 - 1;
                if ( !v59 )
                  v60 = 0;
                v61 = v60;
                if ( (unsigned __int8)v60 > 5u )
                  v61 = 5;
                *(_BYTE *)(v16 + 430) = 1 << v61;
              }
              else
              {
                *(_BYTE *)(v16 + 430) = 1;
              }
            }
            *(_DWORD *)(v16 + 448) = (unsigned __int8)~*(_BYTE *)(a3 + 6) >> 7;
            v35 = *(_QWORD *)(a2 + 64);
            USBPORT_AssertSig(v35);
            v36 = *(_DWORD *)(v16 + 32);
            if ( (v36 & 2) == 0 && (*(_DWORD *)(v35 + 1320) & 0x10) != 0 )
            {
              v37 = *(_DWORD *)(v16 + 444);
              if ( v37 )
              {
                if ( v37 != 3 )
                {
                  v49 = *(_QWORD *)(v16 + 64);
                  if ( v49 )
                  {
                    if ( (*(_DWORD *)(v49 + 84) & 2) == 0
                      && (*(_WORD *)(a1 + 140) != 1102 || *(_WORD *)(a1 + 142) != 12304) )
                    {
                      *(_DWORD *)(v16 + 32) = v36 | 0x1000;
                    }
                  }
                }
              }
            }
            v38 = *(_DWORD *)(*(_QWORD *)(v10 + 1096) + 60LL) & 0x418;
            if ( v38 == 16 )
            {
              BandwidthUSB11 = (int)USBPORT_AllocateBandwidthUSB20(*(_QWORD *)(v10 + 16), v16) >= 0;
            }
            else if ( v38 && (v38 -= 8) != 0 )
            {
              v62 = v38 - 1016;
              if ( !v62 || (v63 = v62 - 8) == 0 || v63 == 8 )
              {
                v64 = *(_QWORD *)(v16 + 64);
                if ( v64 )
                  USBPORT_AssertSig(*(_QWORD *)(v16 + 64));
                v65 = 0LL;
                if ( v64 )
                  v65 = *(_QWORD *)(v64 + 88);
                v66 = *(unsigned int (__fastcall **)(_QWORD, ULONG_PTR, ULONG_PTR, _QWORD, __int64, _QWORD))(*(_QWORD *)(v10 + 1096) + 768LL);
                if ( v66
                  && !v66(
                        *(_QWORD *)(v10 + 1088),
                        v16 + 424,
                        v16 + 712,
                        *(_QWORD *)(v10 + 5264),
                        v65,
                        *(_QWORD *)(v16 + 496)) )
                {
                  *(_DWORD *)(v16 + 32) |= 0x200u;
                  BandwidthUSB11 = 1;
                  goto LABEL_45;
                }
                BandwidthUSB11 = 0;
LABEL_143:
                v67 = *(_QWORD *)(a2 + 64);
                if ( *(_QWORD *)(v67 + 40) )
                {
                  v17 = v16;
                  v68 = *(_QWORD *)(v67 + 40)
                      + 32LL
                      * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v67 + 24)) & *(_DWORD *)(v67 + 32));
                  *(_DWORD *)v68 = 1463971694;
                  *(_QWORD *)(v68 + 8) = v16;
                  *(_QWORD *)(v68 + 16) = 0LL;
                  *(_QWORD *)(v68 + 24) = 0LL;
                }
                v18 = -1073741823;
                if ( v73 )
                  *v73 = -2147481856;
                goto LABEL_93;
              }
              BandwidthUSB11 = 0;
            }
            else
            {
              *(_DWORD *)(v16 + 436) = USBPORT_CalculateUsbBandwidth(
                                         v38,
                                         *(unsigned __int16 *)(v16 + 428),
                                         *(_DWORD *)(v16 + 432),
                                         *(_DWORD *)(v16 + 444),
                                         *(_DWORD *)(v16 + 448));
              BandwidthUSB11 = USBPORT_AllocateBandwidthUSB11(*(_QWORD *)(v10 + 16), v16);
              if ( BandwidthUSB11 )
                *(_DWORD *)(v16 + 32) |= 0x100u;
            }
            if ( BandwidthUSB11 )
            {
LABEL_45:
              if ( a5 || !*(_DWORD *)(v16 + 444) )
                *(_DWORD *)(v16 + 472) |= 4u;
              goto LABEL_47;
            }
            goto LABEL_143;
          }
          if ( v48 != 1 )
            goto LABEL_27;
          *(_DWORD *)(v16 + 476) = 0x10000;
          if ( (*(_BYTE *)(a3 + 7) & 8) == 0 )
            goto LABEL_27;
        }
        *(_DWORD *)(v16 + 472) |= 0x20000u;
        goto LABEL_27;
      }
    }
LABEL_92:
    if ( v18 < 0 )
      goto LABEL_93;
LABEL_47:
    v39 = (unsigned int *)(v17 + 32);
    if ( (*(_DWORD *)(v17 + 32) & 2) != 0 )
    {
      v46 = 0;
      if ( *(_DWORD *)(v17 + 444) == 3 && (USBPORT_Ev_Rh_IntrEp_Open(a2, v17) & 0xC0000000) == 0xC0000000 )
        v46 = -2147482880;
LABEL_64:
      v18 = USBPORT_SetUSBDError(0LL, v46);
      if ( v73 )
        *v73 = v46;
      if ( v18 >= 0 )
      {
        USBPORT_AssertSig(v17);
        v18 = USBPORT_ReferenceEndpoint(a2, v17, (_QWORD *)(a3 + 24), a3, 1768968261);
        if ( v18 >= 0 )
        {
          USBPORT_AddPipeHandle(a1, a3);
          USBPORT_SetGlobalEndpointState(a2, v17, 1LL);
          _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
          USBPORT_SetGlobalEndpointState(a2, v69, 4LL);
          *(_DWORD *)(v69 + 628) = *(_DWORD *)(a3 + 4);
          *(_WORD *)(v69 + 632) = *(_WORD *)(a3 + 8);
          *(_BYTE *)(v69 + 634) = *(_BYTE *)(a3 + 10);
          USBPORT_EtwWriteHcDeviceEndpoint(a2, a1, v69, &USBPORT_ETW_EVENT_ENDPOINT_OPEN);
          return (unsigned int)v18;
        }
      }
LABEL_93:
      if ( v17 )
      {
        v51 = *(_QWORD *)(v17 + 416);
        if ( v51 )
        {
          USBPORT_HalFreeCommonBufferToFreeList(a2, v51);
          *(_QWORD *)(v17 + 416) = 0LL;
        }
        if ( BandwidthUSB11 )
          MPx_FreeBandwidth(v10, v17);
        v52 = *(void **)(v17 + 496);
        if ( v52 )
        {
          ExFreePoolWithTag(v52, 0x70627375u);
          *(_QWORD *)(v17 + 496) = 0LL;
        }
        v53 = *(void **)(v17 + 24);
        if ( v53 )
        {
          ExFreePoolWithTag(v53, 0x70627375u);
          *(_QWORD *)(v17 + 24) = 0LL;
        }
        v54 = *(_QWORD *)(v17 + 64);
        if ( v54 )
        {
          USBPORT_AssertSig(v54);
          USBPORT_DereferenceTt(a2, *(_QWORD *)(v17 + 64), v17, 1414819941LL);
          *(_QWORD *)(v17 + 64) = 0LL;
        }
        MPf_DbgFreeEndpoint(v10, v17);
        USBPORT_CloseEndpointRefList(a2, v17);
        ExFreePoolWithTag((PVOID)v17, 0x70627375u);
      }
      return (unsigned int)v18;
    }
    if ( (*(_DWORD *)(v10 + 1320) & 0x400) == 0 )
      MPf_QueryEndpointRequirements((_QWORD *)v10, v17, (__int64)&v70);
    if ( (unsigned int)(*(_DWORD *)(v17 + 444) - 1) <= 2 )
    {
      v40 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v40 + 40) )
      {
        v17 = v69;
        v41 = *(_QWORD *)(v40 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
        *(_DWORD *)v41 = 1417175373;
        *(_QWORD *)(v41 + 8) = v69;
        *(_QWORD *)(v41 + 16) = v71;
        *(_QWORD *)(v41 + 24) = 0LL;
      }
      *(_DWORD *)(v17 + 476) = v71;
    }
    if ( v70 )
    {
      CommonBuffer = USBPORT_HalAllocateCommonBuffer(a2, v70);
      if ( !CommonBuffer && v70 )
      {
        *(_QWORD *)(v17 + 416) = 0LL;
        v44 = 2;
LABEL_63:
        v46 = USBPORT_MiniportStatus_TO_USBDStatus(v44);
        goto LABEL_64;
      }
    }
    else
    {
      CommonBuffer = 0LL;
    }
    v43 = *(_DWORD *)(v10 + 1320);
    *(_QWORD *)(v17 + 416) = CommonBuffer;
    if ( CommonBuffer )
    {
      *(PHYSICAL_ADDRESS *)(v17 + 456) = CommonBuffer[6];
      *(_DWORD *)(v17 + 464) = CommonBuffer[7].LowPart;
      *(_DWORD *)(v17 + 468) = CommonBuffer[3].LowPart;
    }
    *(_DWORD *)(v17 + 80) = 5;
    *(_DWORD *)(v17 + 76) = 5;
    v44 = MPx_OpenEndpoint(v10, v17);
    *v39 |= 0x21u;
    v45 = *v39;
    if ( (*(_DWORD *)(v10 + 1320) & 0x800) != 0 )
    {
      v45 = v45 & 0xFFFFFF9F | 0x40;
      *v39 = v45;
    }
    if ( (v43 & 0x100) != 0 )
    {
      v45 = v45 & 0xFFFFFFEE | 0x10;
      *v39 = v45;
    }
    *v39 = v45 | 4;
    goto LABEL_63;
  }
  _InterlockedOr((volatile signed __int32 *)(a3 + 12), 2u);
  _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
  *(_QWORD *)(a3 + 24) = 235802126LL;
  USBPORT_AddPipeHandle(a1, a3);
  return 0LL;
}
