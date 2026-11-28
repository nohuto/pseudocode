/*
 * XREFs of WfpIsLayerOffloadPossible @ 0x1C00C7A0C
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C0021B00 (WfpIsOffloadPossibleEx.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00C7F68 (WfpGetProfileIdFromInterface.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D0904 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     CanAbortOffloadProcessing @ 0x1C0155904 (CanAbortOffloadProcessing.c)
 *     IsLayerIpsec @ 0x1C0155924 (IsLayerIpsec.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C0155970 (WfpCheckIpsecOkOnCalloutMatch.c)
 *     WPP_SF_sd @ 0x1C0174E34 (WPP_SF_sd.c)
 *     WfpBufferCopy @ 0x1C01750CC (WfpBufferCopy.c)
 *     WfpQueryForSingleProfile @ 0x1C01C0BE4 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall WfpIsLayerOffloadPossible(
        unsigned __int16 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9,
        KSPIN_LOCK *a10,
        int a11,
        __int64 a12)
{
  unsigned int v14; // edi
  char v15; // r14
  unsigned __int16 v16; // si
  int IsLayerEmpty; // eax
  void *v18; // r9
  int v19; // eax
  __int64 v20; // r12
  __int64 v22; // r14
  unsigned int *v23; // r13
  _BYTE *v24; // rbx
  unsigned int v25; // edi
  int v26; // edi
  __int64 v27; // rax
  __int64 v28; // r13
  unsigned int *v29; // rax
  int v30; // eax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // eax
  unsigned int v36; // edi
  __int64 v37; // rax
  char v38; // al
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  char v42; // al
  int v43; // eax
  int v44; // ecx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  bool v48; // zf
  __int64 v49; // rax
  __int64 v50; // rcx
  int v51; // eax
  __int64 v52; // rax
  unsigned int *v53; // rcx
  __int64 v54; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v56; // rdx
  __int64 v57; // r8
  PVOID v58; // rcx
  int v59; // edx
  __int64 v60; // rax
  char v61; // [rsp+50h] [rbp-B0h]
  __int64 v64; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  __int64 v66; // [rsp+70h] [rbp-90h]
  int v67; // [rsp+78h] [rbp-88h]
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp-80h]
  _WORD v69[2]; // [rsp+88h] [rbp-78h] BYREF
  int v70; // [rsp+8Ch] [rbp-74h]
  _BYTE *v71; // [rsp+90h] [rbp-70h]
  PVOID Context; // [rsp+98h] [rbp-68h] BYREF
  unsigned int *v73; // [rsp+A0h] [rbp-60h]
  _QWORD *v74; // [rsp+A8h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  int v76; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v77; // [rsp+D0h] [rbp-30h]
  __int64 v78; // [rsp+D8h] [rbp-28h]
  _DWORD v79[148]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v80[16]; // [rsp+340h] [rbp+240h] BYREF
  int v81; // [rsp+350h] [rbp+250h]
  unsigned __int32 v82; // [rsp+358h] [rbp+258h]
  int v83; // [rsp+360h] [rbp+260h]
  unsigned __int32 v84; // [rsp+368h] [rbp+268h]

  v66 = a8;
  v14 = a2;
  SpinLock = a10;
  v64 = 0LL;
  v15 = 1;
  P = 0LL;
  v74 = a7;
  v61 = 1;
  v16 = 3;
  if ( a2 > 0x1Cu )
  {
    if ( a2 <= 0x2Au )
    {
      switch ( a2 )
      {
        case 0x2Au:
          v16 = 43;
          goto LABEL_18;
        case 0x1Eu:
          v16 = 31;
          goto LABEL_18;
        case 0x20u:
          v16 = 33;
          goto LABEL_18;
        case 0x22u:
          v16 = 35;
          goto LABEL_18;
        case 0x24u:
          v16 = 37;
          goto LABEL_18;
        case 0x26u:
          v16 = 39;
          goto LABEL_18;
        case 0x28u:
          v16 = 41;
          goto LABEL_18;
      }
    }
    else
    {
      switch ( a2 )
      {
        case ',':
          v16 = 45;
          goto LABEL_18;
        case '.':
          v16 = 47;
          goto LABEL_18;
        case '0':
          v16 = 49;
          goto LABEL_18;
        case '2':
          v16 = 51;
          goto LABEL_18;
        case '4':
          v16 = 53;
          goto LABEL_18;
        case '6':
          v16 = 55;
          goto LABEL_18;
      }
    }
  }
  else
  {
    if ( a2 == 28 )
    {
      v16 = 29;
      goto LABEL_18;
    }
    if ( a2 <= 0xEu )
    {
      switch ( a2 )
      {
        case 0xEu:
          v16 = 15;
          goto LABEL_18;
        case 0u:
          v16 = 1;
          goto LABEL_18;
        case 4u:
          v16 = 5;
          goto LABEL_18;
        case 6u:
          v16 = 7;
          goto LABEL_18;
        case 2u:
          goto LABEL_18;
        case 8u:
          v16 = 9;
          goto LABEL_18;
        case 0xAu:
          v16 = 11;
          goto LABEL_18;
        case 0xCu:
          v16 = 13;
          goto LABEL_18;
      }
    }
    else
    {
      switch ( a2 )
      {
        case 0x10u:
          v16 = 17;
          goto LABEL_18;
        case 0x12u:
          v16 = 19;
          goto LABEL_18;
        case 0x14u:
          v16 = 21;
          goto LABEL_18;
        case 0x16u:
          v16 = 23;
          goto LABEL_18;
        case 0x18u:
          v16 = 25;
          goto LABEL_18;
        case 0x1Au:
          v16 = 27;
          goto LABEL_18;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10,
      (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
      (unsigned int)"DetermineDiscardLayerId",
      13);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
      (unsigned int)"DetermineDiscardLayerId",
      13);
  }
  v16 = a1;
  v15 = 0;
  v61 = 0;
LABEL_18:
  IsLayerEmpty = KfdIsLayerEmpty(a2);
  v18 = 0LL;
  if ( IsLayerEmpty )
  {
    if ( !v15 || (v19 = KfdIsLayerEmpty(v16), v18 = 0LL, v19) )
    {
      v20 = 0LL;
      goto LABEL_22;
    }
  }
  v76 = 4097;
  v77 = 0LL;
  v78 = 0LL;
  memset(v79, 0, sizeof(v79));
  v18 = 0LL;
  v22 = *a7;
  v23 = (unsigned int *)a7[2];
  v69[0] = a2;
  v24 = v80;
  v70 = a3;
  v20 = 0LL;
  v73 = v23;
  v71 = v80;
  v79[1] = 2;
  P = 0LL;
  LODWORD(v64) = 0;
  if ( SpinLock && (SpinLock[21] & 0x4000) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v20 = WfpBufferCopy((void *)SpinLock[30], *((unsigned int *)SpinLock + 58), 0x52537049u);
    LODWORD(v64) = *((_DWORD *)SpinLock + 58);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v18 = 0LL;
    if ( v20 )
    {
      WfpNamedPoolFree(0x52537049u, &P);
      P = 0LL;
      LODWORD(v64) = 0;
      WfpReportError(v20, (int)"WfpAleCopySecurityRealmIdFromEndpoint");
      v18 = 0LL;
    }
    v24 = v71;
  }
  if ( v20 )
    goto LABEL_137;
  if ( v14 <= 0xE )
  {
    if ( v14 != 14 )
    {
      if ( v14 )
      {
        switch ( v14 )
        {
          case 2u:
            *((_DWORD *)v24 + 18) = 0;
            *((_DWORD *)v24 + 16) = 3;
            *((_DWORD *)v24 + 20) = 3;
            *((_DWORD *)v24 + 28) = 3;
            *((_DWORD *)v24 + 32) = 3;
            *((_DWORD *)v24 + 22) = 0;
            *((_DWORD *)v24 + 30) = 0;
            *((_DWORD *)v24 + 34) = 0;
            v48 = *(_BYTE *)(a12 + 1) == 0;
            *((_DWORD *)v24 + 24) = 3;
            *((_DWORD *)v24 + 26) = !v48;
            v24[40] = *(_BYTE *)(v22 + 24);
            *((_DWORD *)v24 + 8) = 1;
            v49 = *(_QWORD *)(v22 + 8);
            *((_DWORD *)v24 + 12) = 4;
            *((_QWORD *)v24 + 7) = v49 + 16;
            v50 = **(_QWORD **)(v22 + 16);
            *(_DWORD *)v24 = 11;
            *((_DWORD *)v24 + 4) = 11;
            *((_QWORD *)v24 + 1) = v50;
            *((_QWORD *)v24 + 3) = v23;
            break;
          case 4u:
            v24[24] = *(_BYTE *)(v22 + 24);
            *((_DWORD *)v24 + 4) = 1;
            v47 = *(_QWORD *)(v22 + 8) + 16LL;
            *((_DWORD *)v24 + 12) = 4;
            *((_QWORD *)v24 + 7) = v47;
            *((_DWORD *)v24 + 16) = 3;
            *((_DWORD *)v24 + 20) = 3;
            *((_DWORD *)v24 + 28) = 3;
            *((_DWORD *)v24 + 32) = 3;
            *((_DWORD *)v24 + 18) = 0;
            *((_DWORD *)v24 + 22) = 0;
            *((_DWORD *)v24 + 30) = 0;
            *((_DWORD *)v24 + 34) = 0;
            LOBYTE(v47) = *(_BYTE *)(a12 + 1);
            *((_DWORD *)v24 + 24) = 3;
            *((_DWORD *)v24 + 26) = (_BYTE)v47 != 0;
            *((_DWORD *)v24 + 2) = _byteswap_ulong(***(_DWORD ***)(v22 + 16));
            *(_DWORD *)v24 = 3;
            *((_DWORD *)v24 + 10) = _byteswap_ulong(*v23);
            *((_DWORD *)v24 + 8) = 3;
            break;
          case 6u:
            v24[24] = *(_BYTE *)(v22 + 24);
            *((_DWORD *)v24 + 4) = 1;
            v45 = *(_QWORD *)(v22 + 8) + 16LL;
            *((_DWORD *)v24 + 12) = 4;
            *((_QWORD *)v24 + 7) = v45;
            *((_DWORD *)v24 + 16) = 3;
            *((_DWORD *)v24 + 20) = 3;
            *((_DWORD *)v24 + 28) = 3;
            *((_DWORD *)v24 + 32) = 3;
            *((_DWORD *)v24 + 18) = 0;
            *((_DWORD *)v24 + 22) = 0;
            *((_DWORD *)v24 + 30) = 0;
            *((_DWORD *)v24 + 34) = 0;
            LOBYTE(v45) = *(_BYTE *)(a12 + 1);
            *((_DWORD *)v24 + 24) = 3;
            *((_DWORD *)v24 + 26) = (_BYTE)v45 != 0;
            v46 = **(_QWORD **)(v22 + 16);
            *(_DWORD *)v24 = 11;
            *((_DWORD *)v24 + 8) = 11;
            *((_QWORD *)v24 + 1) = v46;
            *((_QWORD *)v24 + 5) = v23;
            break;
          default:
            *(_DWORD *)v24 = 1;
            v24[8] = 6;
            *((_WORD *)v24 + 36) = __ROR2__(a5, 8);
            *((_WORD *)v24 + 44) = __ROR2__(a6, 8);
            *((_DWORD *)v24 + 16) = 2;
            *((_DWORD *)v24 + 20) = 2;
            v24[56] = *(_BYTE *)(v22 + 24);
            *((_DWORD *)v24 + 12) = 1;
            v39 = *(_QWORD *)(v22 + 8);
            *((_DWORD *)v24 + 30) = 0;
            *((_DWORD *)v24 + 34) = 0;
            *((_DWORD *)v24 + 42) = 0;
            *((_DWORD *)v24 + 46) = 0;
            *((_QWORD *)v24 + 13) = v39 + 16;
            *((_DWORD *)v24 + 24) = 4;
            *((_DWORD *)v24 + 28) = 3;
            *((_DWORD *)v24 + 32) = 3;
            *((_DWORD *)v24 + 40) = 3;
            *((_DWORD *)v24 + 44) = 3;
            *((_DWORD *)v24 + 50) = WfpGetProfileIdFromInterface(*(_QWORD *)(v22 + 8), a6, v22, v66, 0LL);
            *((_DWORD *)v24 + 48) = 3;
            v82 = _byteswap_ulong(***(_DWORD ***)(v22 + 16));
            v81 = 3;
            v84 = _byteswap_ulong(*v23);
            v83 = 3;
LABEL_107:
            v42 = *(_BYTE *)(a12 + 1);
            *((_DWORD *)v24 + 36) = 3;
            *((_DWORD *)v24 + 52) = 12;
            *((_DWORD *)v24 + 38) = v42 != 0;
            *((_QWORD *)v24 + 27) = &v64;
            v43 = ***(_DWORD ***)(v22 + 8);
            *((_DWORD *)v24 + 56) = 3;
            *((_DWORD *)v24 + 58) = v43;
            goto LABEL_41;
        }
      }
      else
      {
        v24[40] = *(_BYTE *)(v22 + 24);
        *((_DWORD *)v24 + 8) = 1;
        v52 = *(_QWORD *)(v22 + 8) + 16LL;
        *((_DWORD *)v24 + 12) = 4;
        *((_QWORD *)v24 + 7) = v52;
        *((_DWORD *)v24 + 16) = 3;
        *((_DWORD *)v24 + 20) = 3;
        *((_DWORD *)v24 + 28) = 3;
        *((_DWORD *)v24 + 32) = 3;
        *((_DWORD *)v24 + 18) = 0;
        *((_DWORD *)v24 + 22) = 0;
        *((_DWORD *)v24 + 30) = 0;
        *((_DWORD *)v24 + 34) = 0;
        LOBYTE(v52) = *(_BYTE *)(a12 + 1);
        *((_DWORD *)v24 + 24) = 3;
        *((_DWORD *)v24 + 26) = (_BYTE)v52 != 0;
        *((_DWORD *)v24 + 2) = _byteswap_ulong(***(_DWORD ***)(v22 + 16));
        *(_DWORD *)v24 = 3;
        *((_DWORD *)v24 + 6) = _byteswap_ulong(*v23);
        *((_DWORD *)v24 + 4) = 3;
      }
      v51 = ***(_DWORD ***)(v22 + 8);
      *((_DWORD *)v24 + 36) = 3;
      *((_DWORD *)v24 + 38) = v51;
      goto LABEL_41;
    }
    *(_DWORD *)v24 = 1;
    *((_WORD *)v24 + 36) = __ROR2__(a5, 8);
    v24[8] = 6;
    *((_WORD *)v24 + 44) = __ROR2__(a6, 8);
    *((_DWORD *)v24 + 16) = 2;
    *((_DWORD *)v24 + 20) = 2;
    v24[56] = *(_BYTE *)(v22 + 24);
    *((_DWORD *)v24 + 12) = 1;
    v40 = *(_QWORD *)(v22 + 8);
    *((_DWORD *)v24 + 30) = 0;
    *((_DWORD *)v24 + 34) = 0;
    *((_DWORD *)v24 + 42) = 0;
    *((_DWORD *)v24 + 46) = 0;
    *((_QWORD *)v24 + 13) = v40 + 16;
    *((_DWORD *)v24 + 24) = 4;
    *((_DWORD *)v24 + 28) = 3;
    *((_DWORD *)v24 + 32) = 3;
    *((_DWORD *)v24 + 40) = 3;
    *((_DWORD *)v24 + 44) = 3;
    *((_DWORD *)v24 + 50) = WfpGetProfileIdFromInterface(*(_QWORD *)(v22 + 8), a6, v22, v66, 0LL);
    *((_DWORD *)v24 + 48) = 3;
    v41 = **(_QWORD **)(v22 + 16);
    *((_DWORD *)v24 + 4) = 11;
    *((_DWORD *)v24 + 8) = 11;
    *((_QWORD *)v24 + 3) = v41;
    *((_QWORD *)v24 + 5) = v23;
    goto LABEL_107;
  }
  v25 = v14 - 16;
  if ( !v25 )
  {
    *(_DWORD *)v24 = 1;
    *((_WORD *)v24 + 36) = __ROR2__(a5, 8);
    *((_WORD *)v24 + 44) = __ROR2__(a6, 8);
    v26 = 0;
    v24[8] = 6;
    *((_DWORD *)v24 + 16) = 2;
    *((_DWORD *)v24 + 20) = 2;
    v24[40] = *(_BYTE *)(v22 + 24);
    *((_DWORD *)v24 + 8) = 1;
    v27 = *(_QWORD *)(v22 + 8) + 16LL;
    *((_DWORD *)v24 + 24) = 4;
    *((_QWORD *)v24 + 13) = v27;
    *((_DWORD *)v24 + 28) = 3;
    *((_DWORD *)v24 + 30) = 0;
    *((_DWORD *)v24 + 32) = 3;
    *((_DWORD *)v24 + 34) = 0;
    *((_DWORD *)v24 + 44) = 3;
    *((_DWORD *)v24 + 46) = 0;
    *((_DWORD *)v24 + 48) = 3;
    *((_DWORD *)v24 + 50) = 0;
    v28 = *(_QWORD *)(v22 + 8);
    Context = 0LL;
    if ( *(_DWORD *)(*(_QWORD *)(v28 + 40) + 20LL) == 131 )
    {
      if ( v66 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               v28,
                                               v22,
                                               0,
                                               v66,
                                               (__int64)&Context,
                                               0LL);
        v58 = Context;
        v67 = OutgoingPhysicalInterfaceForTunnel;
        if ( Context )
        {
          v26 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
          OutgoingPhysicalInterfaceForTunnel = v67;
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
          IppResolveNeighbor(v66, 0LL, 1, 0);
        if ( !v26 && *(_DWORD *)(*(_QWORD *)(v28 + 40) + 24LL) == 14 )
          v26 = WfpQueryForSingleProfile(v58, v56, v57);
      }
    }
    else
    {
      v26 = *(_DWORD *)(v28 + 48);
    }
    *((_DWORD *)v24 + 54) = v26;
    *((_DWORD *)v24 + 36) = 1;
    v24[152] = 1;
    *((_DWORD *)v24 + 52) = 3;
    *((_DWORD *)v24 + 6) = _byteswap_ulong(***(_DWORD ***)(v22 + 16));
    v29 = v73;
    *((_DWORD *)v24 + 4) = 3;
    *((_DWORD *)v24 + 14) = _byteswap_ulong(*v29);
    *((_DWORD *)v24 + 12) = 3;
    LOBYTE(v29) = *(_BYTE *)(a12 + 1);
    *((_DWORD *)v24 + 40) = 3;
    *((_DWORD *)v24 + 56) = 12;
    *((_QWORD *)v24 + 29) = &v64;
    *((_DWORD *)v24 + 42) = (_BYTE)v29 != 0;
    v30 = ***(_DWORD ***)(v22 + 8);
    *((_DWORD *)v24 + 60) = 3;
    goto LABEL_40;
  }
  v36 = v25 - 2;
  if ( !v36 )
  {
    *(_DWORD *)v24 = 1;
    *((_WORD *)v24 + 36) = __ROR2__(a5, 8);
    v24[8] = 6;
    *((_WORD *)v24 + 44) = __ROR2__(a6, 8);
    *((_DWORD *)v24 + 16) = 2;
    *((_DWORD *)v24 + 20) = 2;
    v24[40] = *(_BYTE *)(v22 + 24);
    *((_DWORD *)v24 + 8) = 1;
    v37 = *(_QWORD *)(v22 + 8);
    *((_DWORD *)v24 + 30) = 0;
    *((_DWORD *)v24 + 34) = 0;
    *((_DWORD *)v24 + 46) = 0;
    *((_DWORD *)v24 + 50) = 0;
    *((_QWORD *)v24 + 13) = v37 + 16;
    *((_DWORD *)v24 + 24) = 4;
    *((_DWORD *)v24 + 28) = 3;
    *((_DWORD *)v24 + 32) = 3;
    *((_DWORD *)v24 + 44) = 3;
    *((_DWORD *)v24 + 48) = 3;
    *((_DWORD *)v24 + 54) = WfpGetProfileIdFromInterface(*(_QWORD *)(v22 + 8), a6, v22, v66, 0LL);
    *((_DWORD *)v24 + 52) = 3;
    *((_DWORD *)v24 + 36) = 1;
    v24[152] = 1;
    *((_QWORD *)v24 + 3) = **(_QWORD **)(v22 + 16);
    *((_DWORD *)v24 + 4) = 11;
    *((_DWORD *)v24 + 12) = 11;
    *((_QWORD *)v24 + 7) = v23;
    v38 = *(_BYTE *)(a12 + 1);
    *((_DWORD *)v24 + 40) = 3;
    *((_DWORD *)v24 + 56) = 12;
    *((_QWORD *)v24 + 29) = &v64;
    *((_DWORD *)v24 + 42) = v38 != 0;
    v30 = ***(_DWORD ***)(v22 + 8);
    *((_DWORD *)v24 + 60) = 3;
LABEL_40:
    *((_DWORD *)v24 + 62) = v30;
    goto LABEL_41;
  }
  v53 = **(unsigned int ***)(v22 + 16);
  if ( v36 == 52 )
  {
    *((_DWORD *)v24 + 2) = _byteswap_ulong(*v53);
    v44 = 0;
    *(_DWORD *)v24 = 3;
    *((_DWORD *)v24 + 6) = _byteswap_ulong(*v23);
    *((_WORD *)v24 + 20) = __ROR2__(a5, 8);
    *((_WORD *)v24 + 28) = __ROR2__(a6, 8);
    *((_DWORD *)v24 + 4) = 3;
  }
  else
  {
    *((_QWORD *)v24 + 1) = v53;
    *(_DWORD *)v24 = 11;
    v44 = 0;
    *((_DWORD *)v24 + 4) = 11;
    *((_WORD *)v24 + 20) = __ROR2__(a5, 8);
    *((_WORD *)v24 + 28) = __ROR2__(a6, 8);
    *((_QWORD *)v24 + 3) = v23;
  }
  *((_DWORD *)v24 + 8) = 2;
  *((_DWORD *)v24 + 12) = 2;
  v54 = *(_QWORD *)(v22 + 8) + 16LL;
  *((_DWORD *)v24 + 16) = 4;
  *((_QWORD *)v24 + 9) = v54;
  *((_DWORD *)v24 + 30) = a11;
  *((_DWORD *)v24 + 20) = 3;
  *((_DWORD *)v24 + 22) = 0;
  *((_DWORD *)v24 + 24) = 3;
  *((_DWORD *)v24 + 26) = 0;
  *((_DWORD *)v24 + 28) = 3;
  LOBYTE(v54) = *(_BYTE *)(a12 + 1);
  *((_DWORD *)v24 + 32) = 3;
  *((_DWORD *)v24 + 36) = 3;
  *((_DWORD *)v24 + 38) = 0;
  LOBYTE(v44) = (_BYTE)v54 != 0;
  *((_DWORD *)v24 + 34) = v44;
  *((_DWORD *)v24 + 40) = 3;
  *((_DWORD *)v24 + 42) = 0;
  LODWORD(v54) = ***(_DWORD ***)(v22 + 8);
  *((_DWORD *)v24 + 44) = 3;
  *((_DWORD *)v24 + 46) = v54;
LABEL_41:
  v31 = KfdClassify(a2, v69, v79, 0LL, 0LL, &v76);
  v18 = 0LL;
  if ( v31 )
    goto LABEL_127;
  if ( v76 == 4097 )
  {
LABEL_136:
    *(_BYTE *)(a12 + 3) &= 0xF0u;
LABEL_22:
    if ( !v20 )
      goto LABEL_23;
    goto LABEL_137;
  }
  if ( v77 != 1 )
    goto LABEL_44;
  if ( *(_BYTE *)(a12 + 1) || !(unsigned int)IsLayerIpsec(a2, v32, v34, 0LL) )
    goto LABEL_136;
  v60 = WfpCheckIpsecOkOnCalloutMatch(a1, v59, a5, a6, (__int64)v74, a9, (__int64)SpinLock);
  v18 = 0LL;
  v20 = v60;
  if ( v60 )
  {
LABEL_137:
    *(_BYTE *)(a12 + 3) &= 0xF0u;
    goto LABEL_23;
  }
  if ( (unsigned int)CanAbortOffloadProcessing(a12, 1LL) )
    goto LABEL_23;
LABEL_44:
  if ( v61 == (_BYTE)v18 )
    goto LABEL_23;
  v35 = KfdIsLayerEmpty(v16);
  v18 = 0LL;
  if ( v35 )
    goto LABEL_23;
  v31 = KfdClassify(v16, v69, v79, 0LL, 0LL, &v76);
  v18 = 0LL;
  if ( v31 )
  {
LABEL_127:
    v20 = WfpReportSysErrorAsNtStatus(v33, (int)"KfdClassify", v31);
    v18 = 0LL;
    goto LABEL_22;
  }
  if ( v76 == 4097 || v77 == 1 )
    goto LABEL_136;
LABEL_23:
  if ( P )
  {
    ExFreePoolWithTag(P, 0x52537049u);
    v18 = 0LL;
  }
  P = v18;
  LODWORD(v64) = (_DWORD)v18;
  if ( v20 )
    WfpReportError(v20, (int)"WfpIsLayerOffloadPossible");
  return v20;
}
