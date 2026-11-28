/*
 * XREFs of WfpAleReauthorizeConnection @ 0x1C00434F0
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C001C4E0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpIsOffloadPossibleEx @ 0x1C0051EB8 (WfpIsOffloadPossibleEx.c)
 *     AleInspectTcpDatagram @ 0x1C00886A4 (AleInspectTcpDatagram.c)
 *     WfpAleStreamLayerChanged @ 0x1C00894E0 (WfpAleStreamLayerChanged.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C0160838 (WfpAleReauthorizeConnectionFromContext.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C001564C (InitializeEndpointContextFromParentContext.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C0043990 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0086B78 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0088678 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_q @ 0x1C0138C2C (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1C0138C70 (WPP_SF_qd.c)
 *     AleProcessPreclassifyReauth @ 0x1C015D8D4 (AleProcessPreclassifyReauth.c)
 */

__int64 __fastcall WfpAleReauthorizeConnection(
        _DWORD *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int16 a6,
        int a7,
        __int64 a8,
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
  _QWORD *v24; // r8
  int v25; // ecx
  int v26; // eax
  bool v27; // bp
  __int64 v28; // rdx
  char v29; // r14
  unsigned int v30; // ecx
  __int64 v31; // rax
  unsigned int v32; // ecx
  int v34; // eax
  __int64 EndpointHandle; // rax
  int v36; // r14d
  int v37; // eax
  __int64 v38; // rax
  KSPIN_LOCK *v39; // rax
  __int64 v40; // rax
  int v41; // r8d
  __int64 v42; // [rsp+20h] [rbp-198h]
  __int64 v45; // [rsp+C8h] [rbp-F0h] BYREF
  _QWORD *v46; // [rsp+D0h] [rbp-E8h]
  KSPIN_LOCK *v47; // [rsp+D8h] [rbp-E0h]
  __int64 v48; // [rsp+E0h] [rbp-D8h]
  __int64 v49; // [rsp+E8h] [rbp-D0h]
  __int64 v50; // [rsp+F0h] [rbp-C8h]
  __int64 v51; // [rsp+F8h] [rbp-C0h]
  __int64 v52; // [rsp+100h] [rbp-B8h]
  __int64 v53; // [rsp+108h] [rbp-B0h]
  __int64 v54; // [rsp+110h] [rbp-A8h]
  _QWORD v55[7]; // [rsp+118h] [rbp-A0h] BYREF
  _DWORD v56[10]; // [rsp+150h] [rbp-68h] BYREF

  v49 = a5;
  v53 = a11;
  v52 = a14;
  v51 = a18;
  v50 = a19;
  v54 = a21;
  v46 = a20;
  memset(v56, 0, sizeof(v56));
  memset(v55, 0, sizeof(v55));
  if ( a22 )
    *(_QWORD *)(a22 + 28) = 0LL;
  if ( SpinLock[6] != 6 || (v34 = SpinLock[8], (v34 & 0x10) != 0) )
  {
    if ( !a3 )
      return 0LL;
    if ( !*(_BYTE *)(a3 + 618) )
    {
LABEL_6:
      v24 = a20;
      goto LABEL_7;
    }
    v37 = *(_DWORD *)(a3 + 32);
    if ( (v37 & 0x8000) == 0 && (v37 & 0x40000000) == 0 )
      return 0LL;
    return 3221225506LL;
  }
  if ( (v34 & 0x8000) != 0 )
    return 3221225506LL;
  if ( (v34 & 0x20) != 0 )
    goto LABEL_28;
  if ( (v34 & 0x40000000) != 0 )
    return 3221225506LL;
  if ( (v34 & 0x100000) == 0 && (SpinLock[74] & 1) == 0 )
    return 0LL;
LABEL_28:
  if ( a20 )
    goto LABEL_6;
  EndpointHandle = WfpAleQueryEndpointHandle(SpinLock);
  v24 = v55;
  v55[0] = EndpointHandle;
  v46 = v55;
LABEL_7:
  if ( (SpinLock[8] & 0x200) != 0 )
  {
LABEL_8:
    v25 = SpinLock[6];
    if ( v25 != 6 || (v36 = SpinLock[8], (v36 & 0x10) != 0) )
    {
      v26 = *(_DWORD *)(a3 + 32);
      v27 = (v26 & 0x100000) != 0 || *(_BYTE *)(a3 + 617);
      v28 = *(_QWORD *)(a3 + 72);
      v29 = HIBYTE(v26) & 1;
    }
    else
    {
      v28 = *((_QWORD *)SpinLock + 9);
      v27 = (v36 & 0x100000) != 0;
      v29 = HIBYTE(v36) & 1;
    }
    v48 = v28;
    if ( (a16 & 0x8000) == 0 )
    {
      v30 = a16;
LABEL_15:
      v56[0] = 4097;
      if ( v27 )
        v31 = WfpAleReauthorizeOutboundConnection(
                (_DWORD)SpinLock,
                a2,
                a7,
                a3,
                a4,
                v49,
                a6,
                a8,
                a9,
                v28,
                v53,
                0LL,
                a12,
                a13,
                v52,
                a15,
                v30,
                a17,
                v51,
                v50,
                (__int64)v24,
                v54,
                (__int64)v56);
      else
        v31 = WfpAleReauthorizeInboundConnection(
                (_DWORD)SpinLock,
                a2,
                a7,
                a3,
                a4,
                v49,
                a6,
                a8,
                a9,
                v29,
                v28,
                v53,
                a12,
                a13,
                v52,
                a15,
                v30,
                a17,
                v51,
                v50,
                (__int64)v24,
                (__int64)v56);
      v32 = v31;
      if ( a22 )
      {
        *(_DWORD *)(a22 + 32) = v56[8];
        *(_DWORD *)(a22 + 28) = v56[7];
      }
      if ( !v31 && ((SpinLock[8] & 0x40000000) != 0 || a3 && (*(_DWORD *)(a3 + 32) & 0x40000000) != 0) )
        return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAleReauthorizeConnection", -1073741790);
      return v32;
    }
    if ( v25 != 6 || (v39 = (KSPIN_LOCK *)SpinLock, (SpinLock[8] & 0x10) != 0) )
      v39 = (KSPIN_LOCK *)a3;
    LODWORD(v45) = 0;
    v47 = v39;
    v40 = AleProcessPreclassifyReauth(v39, a6, a9, (__int64)&v45);
    v32 = v40;
    if ( v40 )
      return v32;
    v41 = v45;
    if ( (_DWORD)v45 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        LODWORD(v42) = v45;
        WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 22LL, &WPP_c7d3263fcfdf34c15bd594cb4a118c60_Traceguids, v47, v42);
        v41 = v45;
      }
      v30 = v41 | a16 & 0xFFFF7FFF;
    }
    else
    {
      v30 = a16;
      if ( a16 == 0x8000 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_c7d3263fcfdf34c15bd594cb4a118c60_Traceguids, v47);
        }
        return 0LL;
      }
    }
    v28 = v48;
    v24 = v46;
    goto LABEL_15;
  }
  v38 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
  v32 = v38;
  if ( !v38 )
  {
    v24 = v46;
    goto LABEL_8;
  }
  return v32;
}
