/*
 * XREFs of WfpAleReauthorizeConnection @ 0x1C000BBC0
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     WfpIsOffloadPossibleEx @ 0x1C0021B00 (WfpIsOffloadPossibleEx.c)
 *     WfpAleStreamLayerChanged @ 0x1C00415C0 (WfpAleStreamLayerChanged.c)
 *     AleInspectTcpDatagram @ 0x1C006FFD8 (AleInspectTcpDatagram.c)
 *     AleInspectTcpDatagramOld @ 0x1C00E3950 (AleInspectTcpDatagramOld.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C015EA3C (WfpAleReauthorizeConnectionFromContext.c)
 * Callees:
 *     WfpAleReauthorizeInboundConnection @ 0x1C000C3B0 (WfpAleReauthorizeInboundConnection.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleQueryEndpointHandle @ 0x1C001B978 (WfpAleQueryEndpointHandle.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0094828 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_q @ 0x1C0136084 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C01360C8 (WPP_SF_qD.c)
 *     WPP_SF_dqii @ 0x1C015DBE0 (WPP_SF_dqii.c)
 */

__int64 __fastcall WfpAleReauthorizeConnection(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int16 a6,
        int a7,
        unsigned int *a8,
        __int16 a9,
        int a10,
        __int64 a11,
        int a12,
        int a13,
        __int64 a14,
        int a15,
        unsigned int a16,
        int a17,
        __int64 a18,
        __int64 a19,
        _QWORD *a20,
        __int64 a21,
        __int64 a22)
{
  unsigned int v24; // r12d
  int v25; // ecx
  int v26; // eax
  bool v27; // r13
  __int64 v28; // r15
  int v29; // edi
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r15
  int v34; // eax
  unsigned int v35; // edi
  int v36; // eax
  int v37; // edi
  unsigned __int32 v38; // ecx
  int v39; // eax
  int v40; // edi
  int v41; // edi
  int v42; // r8d
  unsigned int v43; // eax
  int v44; // eax
  __int128 v45; // xmm0
  unsigned int v46; // eax
  __int64 v47; // rcx
  unsigned int v48; // eax
  __int64 v49; // r8
  __int64 v50; // rax
  int v51; // eax
  __int64 v52; // rax
  int v53; // [rsp+C0h] [rbp-80h]
  KIRQL v56; // [rsp+C8h] [rbp-78h]
  PKSPIN_LOCK SpinLock; // [rsp+D0h] [rbp-70h]
  int v58; // [rsp+D8h] [rbp-68h]
  int v59; // [rsp+DCh] [rbp-64h] BYREF
  int v60; // [rsp+E0h] [rbp-60h]
  int v61; // [rsp+E4h] [rbp-5Ch]
  KSPIN_LOCK v62; // [rsp+E8h] [rbp-58h] BYREF
  __int128 v63; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v64; // [rsp+100h] [rbp-40h]
  _QWORD *v65; // [rsp+108h] [rbp-38h]
  __int64 v66; // [rsp+110h] [rbp-30h]
  __int64 v67; // [rsp+118h] [rbp-28h]
  __int64 v68; // [rsp+120h] [rbp-20h]
  __int64 v69; // [rsp+128h] [rbp-18h]
  __int64 v70; // [rsp+130h] [rbp-10h]
  __int128 v71; // [rsp+138h] [rbp-8h]
  __int128 v72; // [rsp+148h] [rbp+8h]
  __int64 v73; // [rsp+158h] [rbp+18h] BYREF
  __int128 *v74; // [rsp+160h] [rbp+20h]
  KSPIN_LOCK *v75; // [rsp+168h] [rbp+28h]
  _DWORD *v76; // [rsp+170h] [rbp+30h]
  KSPIN_LOCK v77; // [rsp+178h] [rbp+38h]
  __int64 v78; // [rsp+180h] [rbp+40h]
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+188h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1A0h] [rbp+60h] BYREF
  _QWORD v81[7]; // [rsp+1B8h] [rbp+78h] BYREF
  _DWORD v82[10]; // [rsp+1F0h] [rbp+B0h] BYREF

  v24 = a16;
  v66 = a5;
  v70 = a11;
  v69 = a14;
  v68 = a18;
  v67 = a19;
  v78 = a21;
  v65 = a20;
  memset(v81, 0, sizeof(v81));
  if ( a22 )
    *(_QWORD *)(a22 + 28) = 0LL;
  if ( *(_DWORD *)(a1 + 24) != 6 || (v34 = *(_DWORD *)(a1 + 32), (v34 & 0x10) != 0) )
  {
    if ( !a3 )
      return 0LL;
    if ( !*(_BYTE *)(a3 + 626) )
      goto LABEL_6;
    v36 = *(_DWORD *)(a3 + 32);
    if ( (v36 & 0x8000) == 0 && (v36 & 0x40000000) == 0 )
      return 0LL;
    return 3221225506LL;
  }
  if ( (v34 & 0x8000) != 0 )
    return 3221225506LL;
  if ( (v34 & 0x20) == 0 )
  {
    if ( (v34 & 0x40000000) == 0 )
    {
      if ( (v34 & 0x100000) == 0 && (*(_BYTE *)(a1 + 296) & 1) == 0 )
        return 0LL;
      goto LABEL_25;
    }
    return 3221225506LL;
  }
LABEL_25:
  if ( !a20 )
  {
    v81[0] = WfpAleQueryEndpointHandle(a1, 0LL);
    v65 = v81;
  }
LABEL_6:
  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
  {
    v50 = InitializeEndpointContextFromParentContext(a1);
    LODWORD(v32) = v50;
    if ( v50 )
      return (unsigned int)v32;
  }
  v25 = *(_DWORD *)(a1 + 24);
  if ( v25 != 6 || (v35 = *(_DWORD *)(a1 + 32), (v35 & 0x10) != 0) )
  {
    v26 = *(_DWORD *)(a3 + 32);
    v27 = (v26 & 0x100000) != 0 || *(_BYTE *)(a3 + 625);
    v28 = *(_QWORD *)(a3 + 72);
    v29 = HIBYTE(v26) & 1;
  }
  else
  {
    v28 = *(_QWORD *)(a1 + 72);
    v27 = (v35 & 0x100000) != 0;
    v29 = HIBYTE(v35);
    LOBYTE(v29) = v29 & 1;
  }
  v60 = v29;
  v64 = v28;
  if ( (a16 & 0x8000) == 0 )
  {
LABEL_13:
    memset(v82, 0, sizeof(v82));
    v82[0] = 4097;
    if ( v27 )
      v30 = WfpAleReauthorizeOutboundConnection(
              a1,
              a2,
              a7,
              a3,
              a4,
              v66,
              a6,
              (__int64)a8,
              a9,
              v28,
              v70,
              0LL,
              a12,
              a13,
              v69,
              a15,
              v24,
              a17,
              v68,
              v67,
              (__int64)v65,
              v78,
              (__int64)v82);
    else
      v30 = WfpAleReauthorizeInboundConnection(
              a1,
              a2,
              a7,
              a3,
              a4,
              v66,
              a6,
              (__int64)a8,
              a9,
              (_BYTE)v29,
              v28,
              v70,
              a12,
              a13,
              v69,
              a15,
              v24,
              a17,
              v68,
              v67,
              (__int64)v65,
              (__int64)v82);
    LODWORD(v32) = v30;
    if ( a22 )
    {
      *(_DWORD *)(a22 + 32) = v82[8];
      *(_DWORD *)(a22 + 28) = v82[7];
    }
    if ( !v30 && ((*(_DWORD *)(a1 + 32) & 0x40000000) != 0 || a3 && (*(_DWORD *)(a3 + 32) & 0x40000000) != 0) )
      LODWORD(v32) = WfpReportSysErrorAsNtStatus(v31, "WfpAleReauthorizeConnection", 3221225506LL);
    return (unsigned int)v32;
  }
  if ( v25 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    SpinLock = (PKSPIN_LOCK)a3;
  else
    SpinLock = (PKSPIN_LOCK)a1;
  v53 = 0;
  if ( a2 == 2 )
  {
    v37 = 82;
    v38 = _byteswap_ulong(***(_DWORD ***)(v66 + 16));
    v61 = 85;
    LODWORD(v71) = 3;
    DWORD2(v72) = _byteswap_ulong(*a8);
    DWORD2(v71) = v38;
    LODWORD(v72) = 3;
  }
  else
  {
    *((_QWORD *)&v71 + 1) = **(_QWORD **)(v66 + 16);
    v37 = 86;
    *((_QWORD *)&v72 + 1) = a8;
    v61 = 89;
    LODWORD(v71) = 11;
    LODWORD(v72) = 11;
  }
  v58 = v37;
  do
  {
    v59 = 0;
    v62 = 0LL;
    KfdGetLayerPreclassifyEpoch((unsigned __int16)v37, &v59);
    v56 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
    if ( !KeTestSpinLock(SpinLock) )
    {
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &v79);
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
    }
    v39 = (v37 - 82) % 4;
    v40 = *((_DWORD *)SpinLock + v39 + 96);
    v76 = (_DWORD *)SpinLock + v39 + 96;
    v75 = &SpinLock[v39 + 56];
    v77 = *v75;
    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
    KeLowerIrql(v56);
    if ( v40 == v59 )
    {
      v41 = v58;
LABEL_43:
      v42 = v53;
      goto LABEL_44;
    }
    v41 = v58;
    if ( v58 == 83 )
    {
      v43 = -5;
    }
    else
    {
      switch ( v58 )
      {
        case 'R':
          v43 = -2;
          break;
        default:
          __fastfail(0x25u);
      }
    }
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 111, v43);
    v73 = 0LL;
    v32 = 0LL;
    v74 = 0LL;
    v62 = 0LL;
    if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)v58) )
    {
      LOWORD(v73) = v58;
      v63 = 0uLL;
      HIDWORD(v73) = *(unsigned __int16 *)(0x1C0000000LL + 4LL * v58 + 1873784);
      v74 = &v63;
      if ( v58 != 83 )
      {
        switch ( v58 )
        {
          case 'R':
            v51 = 3;
            if ( a2 != 2 )
              v51 = 11;
            if ( (_DWORD)v71 != v51 )
              goto LABEL_55;
            v45 = v71;
            break;
          default:
            __fastfail(0x25u);
        }
        goto LABEL_54;
      }
      v44 = 3;
      if ( a2 != 2 )
        v44 = 11;
      if ( (_DWORD)v72 == v44 )
      {
        v45 = v72;
LABEL_54:
        *(&v63 + *(unsigned __int16 *)(0x1C0000002LL + 4LL * v58 + 1873784)) = v45;
        v46 = KfdPreClassify((unsigned __int16)v58, &v73, &v62);
        if ( v46 )
        {
          v52 = WfpReportSysErrorAsNtStatus(v47, "KfdPreClassify", v46);
          v32 = v52;
          if ( v52 )
            WfpReportError(v52, "WfpAlePreClassifyForLayer");
        }
      }
    }
LABEL_55:
    if ( v32 )
    {
      WfpReportError(v32, "AleProcessPreclassifyReauth");
      return (unsigned int)v32;
    }
    if ( v58 == 83 )
    {
      v48 = 4;
    }
    else
    {
      switch ( v58 )
      {
        case 'R':
          v48 = 1;
          break;
        default:
          __fastfail(0x25u);
      }
    }
    _InterlockedOr((volatile signed __int32 *)SpinLock + 111, v48);
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    *v75 = v62;
    *v76 = v59;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v77 == v62 )
      goto LABEL_43;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_dqii(*((_QWORD *)WPP_GLOBAL_Control + 3), v62, v49, (unsigned int)v58, SpinLock, v77, v62);
    }
    if ( v58 == 83 )
    {
LABEL_64:
      v42 = v53 | 0x800;
      v53 |= 0x800u;
    }
    else
    {
      if ( (unsigned int)(v58 - 82) > 7 )
        goto LABEL_43;
      switch ( v58 )
      {
        case 'R':
        case 'V':
          v42 = v53 | 0x400;
          v53 |= 0x400u;
          break;
        case 'S':
          goto LABEL_43;
        case 'T':
        case 'X':
          v42 = v53 | 0x1000;
          v53 |= 0x1000u;
          break;
        case 'U':
        case 'Y':
          v42 = v53 | 0x2000;
          v53 |= 0x2000u;
          break;
        case 'W':
          goto LABEL_64;
      }
    }
LABEL_44:
    v37 = v41 + 1;
    v58 = v37;
  }
  while ( v37 <= v61 );
  if ( v42 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        22LL,
        &WPP_99ce274c780a324683ddd37cdf9ce690_Traceguids,
        SpinLock,
        v42);
      v42 = v53;
    }
    v24 = v42 | a16 & 0xFFFF7FFF;
    goto LABEL_69;
  }
  if ( a16 != 0x8000 )
  {
LABEL_69:
    v28 = v64;
    LOBYTE(v29) = v60;
    goto LABEL_13;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_99ce274c780a324683ddd37cdf9ce690_Traceguids, SpinLock);
  }
  return 0LL;
}
