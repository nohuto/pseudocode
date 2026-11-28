/*
 * XREFs of USBPORT_OpenEndpoint @ 0x1C000CF50
 * Callers:
 *     USBPORT_NeoCreateDevice @ 0x1C0007EEC (USBPORT_NeoCreateDevice.c)
 *     USBPORT_InitRootHubDeviceHandle @ 0x1C001D9E4 (USBPORT_InitRootHubDeviceHandle.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001F590 (USBPORT_InternalOpenInterface.c)
 * Callees:
 *     USBPORT_CloseEndpointRefList @ 0x1C0006AA8 (USBPORT_CloseEndpointRefList.c)
 *     MPx_FreeBandwidth @ 0x1C0006AEC (MPx_FreeBandwidth.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x1C0008AA4 (USBPORT_HalFreeCommonBufferToFreeList.c)
 *     MPx_OpenEndpoint @ 0x1C00097EC (MPx_OpenEndpoint.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C00098DC (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     MPf_QueryEndpointRequirements @ 0x1C00098F4 (MPf_QueryEndpointRequirements.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C0009984 (MPx_InitializeHsbEndpoint.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C0009A58 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C000A1F0 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_AddPipeHandle @ 0x1C000A418 (USBPORT_AddPipeHandle.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C000A564 (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_SetUSBDError @ 0x1C000C030 (USBPORT_SetUSBDError.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C244 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C000D9F0 (USBPORT_SetGlobalEndpointState.c)
 *     MPf_DbgFreeEndpoint @ 0x1C0015384 (MPf_DbgFreeEndpoint.c)
 *     USBPORT_ReferenceTt @ 0x1C001E3D8 (USBPORT_ReferenceTt.c)
 *     USBPORT_Ev_Rh_IntrEp_Open @ 0x1C0022410 (USBPORT_Ev_Rh_IntrEp_Open.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022E80 (memset.c)
 *     USBPORT_AllocateBandwidthUSB11 @ 0x1C0032AA8 (USBPORT_AllocateBandwidthUSB11.c)
 *     USBPORT_CalculateUsbBandwidth @ 0x1C0032CC0 (USBPORT_CalculateUsbBandwidth.c)
 *     USBPORT_DereferenceTt @ 0x1C003D908 (USBPORT_DereferenceTt.c)
 */

__int64 __fastcall USBPORT_OpenEndpoint(ULONG_PTR a1, __int64 a2, __int64 a3, int *a4, char a5)
{
  char BandwidthUSB11; // r13
  ULONG_PTR v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // eax
  unsigned int v14; // esi
  PVOID PoolWithTag; // rax
  ULONG_PTR v16; // rbx
  ULONG_PTR v17; // rbp
  __int64 v18; // rax
  int v19; // esi
  __int64 v20; // rdx
  __int64 v21; // rcx
  signed __int32 v22; // eax
  __int64 v23; // rdx
  ULONG_PTR v24; // rcx
  __int16 v25; // cx
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // dx
  __int16 v28; // dx
  __int16 v29; // ax
  char v30; // cl
  int v31; // eax
  int v32; // ecx
  char v33; // al
  char v34; // al
  unsigned __int8 v35; // dl
  unsigned __int8 v36; // al
  ULONG_PTR v37; // rsi
  int v38; // ecx
  int v39; // eax
  __int64 v40; // rcx
  int v41; // eax
  unsigned int *v42; // rbx
  bool v43; // zf
  unsigned int v44; // eax
  __int64 v45; // rdx
  signed __int32 v46; // eax
  __int64 v47; // rcx
  PHYSICAL_ADDRESS *CommonBuffer; // rcx
  int v49; // esi
  int v50; // eax
  unsigned int v51; // edx
  int v52; // ebx
  __int64 v53; // rbx
  int v55; // ecx
  __int64 v56; // rax
  ULONG_PTR v57; // rcx
  __int64 v58; // rdx
  void *v59; // rcx
  void *v60; // rcx
  ULONG_PTR v61; // rcx
  PKSPIN_LOCK *v62; // rsi
  KSPIN_LOCK *v63; // rax
  _QWORD *v64; // rax
  _QWORD *v65; // rax
  char v66; // cl
  char v67; // dl
  char v68; // al
  int v69; // eax
  int v70; // eax
  int v71; // eax
  __int64 v72; // rsi
  __int64 v73; // rdx
  unsigned int (__fastcall *v74)(_QWORD, ULONG_PTR, ULONG_PTR, _QWORD, __int64, _QWORD); // r10
  __int64 v75; // rdx
  signed __int32 v76; // eax
  __int64 v77; // rcx
  __int64 v78; // [rsp+90h] [rbp+8h] BYREF
  ULONG_PTR v79; // [rsp+98h] [rbp+10h]
  KSPIN_LOCK *v80; // [rsp+A0h] [rbp+18h]
  int *v81; // [rsp+A8h] [rbp+20h]

  v81 = a4;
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
      v19 = -1073741670;
      if ( a4 )
        *a4 = -1073737728;
      return (unsigned int)v19;
    }
    memset(PoolWithTag, 0, v14);
    *(_DWORD *)(v16 + 16) = 1346724712;
    *(_DWORD *)(v16 + 32) = 0;
    v17 = v16;
    *(_DWORD *)(v16 + 96) = 0;
    v18 = *(_QWORD *)(v10 + 1096);
    v79 = v16;
    *(_DWORD *)(v16 + 704) = *(_DWORD *)(v18 + 76);
    *(_DWORD *)(v16 + 88) = *(_DWORD *)(v10 + 4372);
    *(_QWORD *)(v16 + 664) = v16;
    *(_DWORD *)(v16 + 656) = 1718767685;
    *(_DWORD *)(v16 + 680) = 1348958022;
    if ( (*(_BYTE *)(a1 + 152) & 2) != 0 )
      *(_DWORD *)(v16 + 32) |= 2u;
    *(_QWORD *)(v16 + 520) = v16 + 512;
    *(_QWORD *)(v16 + 512) = v16 + 512;
    KeInitializeEvent((PRKEVENT)(v16 + 528), NotificationEvent, 0);
    v19 = USBPORT_ReferenceEndpoint(a2, v16, (_QWORD *)(v16 + 560), v16, 1886343237);
    if ( (v19 & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag((PVOID)v16, 0x70627375u);
      v17 = 0LL;
      v79 = 0LL;
    }
    else
    {
      *(_QWORD *)(v16 + 40) = a2;
      v20 = *(_QWORD *)(a1 + 56);
      if ( v20 )
      {
        v19 = USBPORT_ReferenceTt(a2, v20, v16, 1414819941LL);
        if ( (v19 & 0xC0000000) == 0xC0000000 )
          goto LABEL_92;
        v57 = *(_QWORD *)(a1 + 56);
        *(_QWORD *)(v16 + 64) = v57;
        USBPORT_AssertSig(v57);
      }
      v19 = MPx_InitializeHsbEndpoint(v10, v16, *(_QWORD *)(v16 + 64));
      if ( (v19 & 0xC0000000) != 0xC0000000 )
      {
        if ( *(_BYTE *)(v10 + 5776) )
        {
          v62 = (PKSPIN_LOCK *)(v16 + 24);
          if ( v16 != -24LL )
          {
            *v62 = 0LL;
            v63 = (KSPIN_LOCK *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x28uLL, 0x70627375u);
            v80 = v63;
            if ( v63 )
            {
              memset(v63, 0, 0x28uLL);
              *v62 = v80;
            }
          }
          if ( !*v62 )
          {
            v19 = -1073741670;
            if ( v81 )
              *v81 = -1073737728;
            goto LABEL_93;
          }
          KeInitializeSpinLock(*v62);
          v64 = *v62 + 3;
          v64[1] = v64;
          *v64 = v64;
          v65 = *v62 + 1;
          v65[1] = v65;
          *v65 = v65;
        }
        v21 = *(_QWORD *)(a2 + 64);
        if ( *(_QWORD *)(v21 + 40) )
        {
          v22 = _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 24), 0xFFFFFFFF);
          v17 = v79;
          v23 = *(_QWORD *)(v21 + 40) + 32LL * ((unsigned int)(v22 - 1) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v23 = 728068207;
          *(_QWORD *)(v23 + 8) = a3;
          *(_QWORD *)(v23 + 16) = *(unsigned int *)(v10 + 4584);
          *(_QWORD *)(v23 + 24) = *(unsigned int *)(*(_QWORD *)(v10 + 1096) + 76LL);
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
        v24 = *(_QWORD *)(v16 + 64);
        if ( v24 )
        {
          USBPORT_AssertSig(v24);
          v25 = *(_WORD *)(*(_QWORD *)(v16 + 64) + 8LL);
        }
        else
        {
          v25 = -1;
        }
        *(_WORD *)(v16 + 480) = v25;
        *(_WORD *)(v16 + 482) = *(_WORD *)(a1 + 6);
        v26 = *(_WORD *)(a3 + 8);
        v27 = v26;
        if ( *(_WORD *)(a1 + 134) < 0x250u )
        {
          v28 = v26 & 0x7FF;
          *(_WORD *)(v16 + 488) = v26 & 0x7FF;
          v29 = ((v26 >> 11) & 3) + 1;
          *(_BYTE *)(v16 + 486) = v29;
          v27 = v28 * v29;
        }
        *(_WORD *)(v16 + 428) = v27;
        *(_WORD *)(v16 + 426) = *(unsigned __int8 *)(a3 + 6);
        v30 = *(_BYTE *)(a3 + 7) & 3;
        if ( v30 == 1 )
        {
          *(_DWORD *)(v16 + 444) = 0;
        }
        else if ( v30 == 2 )
        {
          *(_DWORD *)(v16 + 444) = 2;
        }
        else
        {
          v31 = 1;
          if ( v30 == 3 )
            v31 = 3;
          *(_DWORD *)(v16 + 444) = v31;
        }
        *(_DWORD *)(v16 + 432) = *(_DWORD *)(a1 + 128);
        v32 = *(_DWORD *)(v16 + 444);
        if ( v32 == 3 )
        {
          *(_DWORD *)(v16 + 476) = 1024;
          v33 = *(_BYTE *)(a3 + 7);
          if ( (v33 & 4) != 0 )
          {
            *(_DWORD *)(v16 + 472) |= 0x10000u;
            v33 = *(_BYTE *)(a3 + 7);
          }
          if ( v33 >= 0 )
            goto LABEL_27;
        }
        else
        {
          if ( !v32 )
          {
            *(_DWORD *)(v16 + 476) = 0x1000000;
            goto LABEL_27;
          }
          v55 = v32 - 1;
          if ( !v55 )
          {
            *(_DWORD *)(v16 + 476) = 4096;
            if ( *(_WORD *)(v16 + 426) )
              *(_DWORD *)(v16 + 476) = 0x10000;
LABEL_27:
            *(_BYTE *)(v16 + 430) = 0;
            if ( *(_DWORD *)(v16 + 444) == 3 )
            {
              v34 = *(_BYTE *)(a3 + 10);
              if ( *(_DWORD *)(v16 + 432) == 2 )
              {
                if ( v34 )
                  --v34;
                if ( (unsigned __int8)v34 > 5u )
                  v34 = 5;
                v35 = 1 << v34;
              }
              else
              {
                v35 = *(_BYTE *)(a3 + 10);
              }
              *(_BYTE *)(v16 + 430) = 32;
              v36 = 32;
              if ( v35 && v35 < 0x20u )
              {
                if ( v35 >= 8u || *(_DWORD *)(v16 + 432) )
                {
                  v36 = 32;
                  if ( (v35 & 0x20) == 0 )
                  {
                    do
                      v36 >>= 1;
                    while ( (v36 & v35) == 0 );
                    *(_BYTE *)(v16 + 430) = v36;
                  }
                }
                else
                {
                  *(_BYTE *)(v16 + 430) = 8;
                  v36 = 8;
                }
              }
              *(_BYTE *)(v16 + 431) = v36;
            }
            if ( !*(_DWORD *)(v16 + 444) )
            {
              if ( *(_DWORD *)(v16 + 432) == 2 )
              {
                v66 = *(_BYTE *)(a3 + 10);
                v67 = v66 - 1;
                if ( !v66 )
                  v67 = 0;
                v68 = v67;
                if ( (unsigned __int8)v67 > 5u )
                  v68 = 5;
                *(_BYTE *)(v16 + 430) = 1 << v68;
              }
              else
              {
                *(_BYTE *)(v16 + 430) = 1;
              }
            }
            *(_DWORD *)(v16 + 448) = (unsigned __int8)~*(_BYTE *)(a3 + 6) >> 7;
            v37 = *(_QWORD *)(a2 + 64);
            USBPORT_AssertSig(v37);
            v38 = *(_DWORD *)(v16 + 32);
            if ( (v38 & 2) == 0 && (*(_DWORD *)(v37 + 1320) & 0x10) != 0 )
            {
              v39 = *(_DWORD *)(v16 + 444);
              if ( v39 )
              {
                if ( v39 != 3 )
                {
                  v56 = *(_QWORD *)(v16 + 64);
                  if ( v56 )
                  {
                    if ( (*(_DWORD *)(v56 + 84) & 2) == 0
                      && (*(_WORD *)(a1 + 140) != 1102 || *(_WORD *)(a1 + 142) != 12304) )
                    {
                      *(_DWORD *)(v16 + 32) = v38 | 0x1000;
                    }
                  }
                }
              }
            }
            v40 = *(_QWORD *)(v10 + 1096);
            v41 = *(_DWORD *)(v40 + 60) & 0x418;
            if ( v41 == 16 )
            {
              BandwidthUSB11 = (int)USBPORT_AllocateBandwidthUSB20(*(_QWORD *)(v10 + 16), v16) >= 0;
            }
            else if ( v41 && (v69 = v41 - 8) != 0 )
            {
              v70 = v69 - 1016;
              if ( !v70 || (v71 = v70 - 8) == 0 || v71 == 8 )
              {
                v72 = *(_QWORD *)(v16 + 64);
                if ( v72 )
                {
                  USBPORT_AssertSig(*(_QWORD *)(v16 + 64));
                  v40 = *(_QWORD *)(v10 + 1096);
                }
                v73 = 0LL;
                if ( v72 )
                  v73 = *(_QWORD *)(v72 + 88);
                v74 = *(unsigned int (__fastcall **)(_QWORD, ULONG_PTR, ULONG_PTR, _QWORD, __int64, _QWORD))(v40 + 768);
                if ( v74
                  && !v74(
                        *(_QWORD *)(v10 + 1088),
                        v16 + 424,
                        v16 + 712,
                        *(_QWORD *)(v10 + 5264),
                        v73,
                        *(_QWORD *)(v16 + 496)) )
                {
                  *(_DWORD *)(v16 + 32) |= 0x200u;
                  BandwidthUSB11 = 1;
                  goto LABEL_45;
                }
                BandwidthUSB11 = 0;
LABEL_143:
                v75 = *(_QWORD *)(a2 + 64);
                if ( *(_QWORD *)(v75 + 40) )
                {
                  v76 = _InterlockedDecrement((volatile signed __int32 *)(v75 + 24));
                  v17 = v79;
                  v77 = *(_QWORD *)(v75 + 40) + 32LL * ((unsigned int)v76 & *(_DWORD *)(v75 + 32));
                  *(_DWORD *)v77 = 1463971694;
                  *(_QWORD *)(v77 + 8) = v16;
                  *(_QWORD *)(v77 + 16) = 0LL;
                  *(_QWORD *)(v77 + 24) = 0LL;
                }
                v19 = -1073741823;
                if ( v81 )
                  *v81 = -2147481856;
                goto LABEL_93;
              }
              BandwidthUSB11 = 0;
            }
            else
            {
              *(_DWORD *)(v16 + 436) = USBPORT_CalculateUsbBandwidth(
                                         v40,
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
          if ( v55 != 1 )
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
    if ( v19 < 0 )
      goto LABEL_93;
LABEL_47:
    v42 = (unsigned int *)(v17 + 32);
    if ( (*(_DWORD *)(v17 + 32) & 2) != 0 )
    {
      v52 = 0;
      if ( *(_DWORD *)(v17 + 444) == 3 && (USBPORT_Ev_Rh_IntrEp_Open(a2, v17) & 0xC0000000) == 0xC0000000 )
        v52 = -2147482880;
LABEL_64:
      v19 = USBPORT_SetUSBDError(0LL, v52);
      if ( v81 )
        *v81 = v52;
      if ( v19 >= 0 )
      {
        USBPORT_AssertSig(v17);
        v19 = USBPORT_ReferenceEndpoint(a2, v17, (_QWORD *)(a3 + 24), a3, 1768968261);
        if ( v19 >= 0 )
        {
          USBPORT_AddPipeHandle(a1, a3);
          USBPORT_SetGlobalEndpointState(a2, v17, 1LL);
          _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
          v53 = v79;
          USBPORT_SetGlobalEndpointState(a2, v79, 4LL);
          *(_DWORD *)(v53 + 628) = *(_DWORD *)(a3 + 4);
          *(_WORD *)(v53 + 632) = *(_WORD *)(a3 + 8);
          *(_BYTE *)(v53 + 634) = *(_BYTE *)(a3 + 10);
          USBPORT_EtwWriteHcDeviceEndpoint(a2, a1, v53, &USBPORT_ETW_EVENT_ENDPOINT_OPEN);
          return (unsigned int)v19;
        }
      }
LABEL_93:
      if ( v17 )
      {
        v58 = *(_QWORD *)(v17 + 416);
        if ( v58 )
        {
          USBPORT_HalFreeCommonBufferToFreeList(a2, v58);
          *(_QWORD *)(v17 + 416) = 0LL;
        }
        if ( BandwidthUSB11 )
          MPx_FreeBandwidth(v10, v17);
        v59 = *(void **)(v17 + 496);
        if ( v59 )
        {
          ExFreePoolWithTag(v59, 0x70627375u);
          *(_QWORD *)(v17 + 496) = 0LL;
        }
        v60 = *(void **)(v17 + 24);
        if ( v60 )
        {
          ExFreePoolWithTag(v60, 0x70627375u);
          *(_QWORD *)(v17 + 24) = 0LL;
        }
        v61 = *(_QWORD *)(v17 + 64);
        if ( v61 )
        {
          USBPORT_AssertSig(v61);
          USBPORT_DereferenceTt(a2, *(_QWORD *)(v17 + 64), v17, 1414819941LL);
          *(_QWORD *)(v17 + 64) = 0LL;
        }
        MPf_DbgFreeEndpoint(v10, v17);
        USBPORT_CloseEndpointRefList(a2, v17);
        ExFreePoolWithTag((PVOID)v17, 0x70627375u);
      }
      return (unsigned int)v19;
    }
    v43 = (*(_DWORD *)(v10 + 1320) & 0x400) == 0;
    v44 = 0;
    v78 = 0LL;
    if ( v43 )
    {
      MPf_QueryEndpointRequirements((_QWORD *)v10, v17, (__int64)&v78);
      v44 = v78;
    }
    if ( (unsigned int)(*(_DWORD *)(v17 + 444) - 1) <= 2 )
    {
      v45 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v45 + 40) )
      {
        v46 = _InterlockedExchangeAdd((volatile signed __int32 *)(v45 + 24), 0xFFFFFFFF);
        v17 = v79;
        v47 = *(_QWORD *)(v45 + 40) + 32LL * ((unsigned int)(v46 - 1) & *(_DWORD *)(v45 + 32));
        *(_DWORD *)v47 = 1417175373;
        *(_QWORD *)(v47 + 8) = v17;
        *(_QWORD *)(v47 + 16) = HIDWORD(v78);
        *(_QWORD *)(v47 + 24) = 0LL;
      }
      *(_DWORD *)(v17 + 476) = HIDWORD(v78);
      v44 = v78;
    }
    if ( v44 )
    {
      CommonBuffer = USBPORT_HalAllocateCommonBuffer(a2, v44);
      if ( !CommonBuffer && (_DWORD)v78 )
      {
        *(_QWORD *)(v17 + 416) = 0LL;
        v50 = 2;
LABEL_63:
        v52 = USBPORT_MiniportStatus_TO_USBDStatus(v50);
        goto LABEL_64;
      }
    }
    else
    {
      CommonBuffer = 0LL;
    }
    v49 = *(_DWORD *)(v10 + 1320);
    *(_QWORD *)(v17 + 416) = CommonBuffer;
    if ( CommonBuffer )
    {
      *(PHYSICAL_ADDRESS *)(v17 + 456) = CommonBuffer[6];
      *(_DWORD *)(v17 + 464) = CommonBuffer[7].LowPart;
      *(_DWORD *)(v17 + 468) = CommonBuffer[3].LowPart;
    }
    *(_DWORD *)(v17 + 80) = 5;
    *(_DWORD *)(v17 + 76) = 5;
    v50 = MPx_OpenEndpoint(v10, v17);
    *v42 |= 0x21u;
    v51 = *v42;
    if ( (*(_DWORD *)(v10 + 1320) & 0x800) != 0 )
    {
      v51 = v51 & 0xFFFFFF9F | 0x40;
      *v42 = v51;
    }
    if ( (v49 & 0x100) != 0 )
    {
      v51 = v51 & 0xFFFFFFEE | 0x10;
      *v42 = v51;
    }
    *v42 = v51 | 4;
    goto LABEL_63;
  }
  _InterlockedOr((volatile signed __int32 *)(a3 + 12), 2u);
  _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
  *(_QWORD *)(a3 + 24) = 235802126LL;
  USBPORT_AddPipeHandle(a1, a3);
  return 0LL;
}
