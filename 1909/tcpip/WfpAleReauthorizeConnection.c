/*
 * XREFs of WfpAleReauthorizeConnection @ 0x1C0007D80
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C00062D8 (WfpIsOffloadPossibleEx.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C002BFA0 (TlShimOptionalReauthorizeConnection.c)
 *     AleInspectTcpDatagram @ 0x1C00899C0 (AleInspectTcpDatagram.c)
 *     WfpAleStreamLayerChanged @ 0x1C008AB20 (WfpAleStreamLayerChanged.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C0160208 (WfpAleReauthorizeConnectionFromContext.c)
 * Callees:
 *     WfpAleReauthorizeInboundConnection @ 0x1C0008220 (WfpAleReauthorizeInboundConnection.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002510C (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0087B68 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0089994 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1C0138600 (WPP_SF_qd.c)
 *     AleProcessPreclassifyReauth @ 0x1C015D2A4 (AleProcessPreclassifyReauth.c)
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
  __int64 v24; // rdx
  __int64 v25; // r8
  _QWORD *v26; // r8
  int v27; // ecx
  int v28; // eax
  bool v29; // bp
  __int64 v30; // rdx
  char v31; // r14
  unsigned int v32; // ecx
  __int64 v33; // rax
  unsigned int v34; // ecx
  int v36; // eax
  __int64 EndpointHandle; // rax
  int v38; // r14d
  int v39; // eax
  __int64 v40; // rax
  KSPIN_LOCK *v41; // rax
  __int64 v42; // rax
  int v43; // r8d
  __int64 v46; // [rsp+C8h] [rbp-F0h] BYREF
  _QWORD *v47; // [rsp+D0h] [rbp-E8h]
  KSPIN_LOCK *v48; // [rsp+D8h] [rbp-E0h]
  __int64 v49; // [rsp+E0h] [rbp-D8h]
  __int64 v50; // [rsp+E8h] [rbp-D0h]
  __int64 v51; // [rsp+F0h] [rbp-C8h]
  __int64 v52; // [rsp+F8h] [rbp-C0h]
  __int64 v53; // [rsp+100h] [rbp-B8h]
  __int64 v54; // [rsp+108h] [rbp-B0h]
  __int64 v55; // [rsp+110h] [rbp-A8h]
  _QWORD v56[7]; // [rsp+118h] [rbp-A0h] BYREF
  _DWORD v57[10]; // [rsp+150h] [rbp-68h] BYREF

  v50 = a5;
  v54 = a11;
  v53 = a14;
  v52 = a18;
  v51 = a19;
  v55 = a21;
  v47 = a20;
  memset(v57, 0, sizeof(v57));
  memset(v56, 0, sizeof(v56));
  if ( a22 )
    *(_QWORD *)(a22 + 28) = 0LL;
  if ( SpinLock[6] != 6 || (v36 = SpinLock[8], (v36 & 0x10) != 0) )
  {
    if ( !a3 )
      return 0LL;
    if ( !*(_BYTE *)(a3 + 618) )
    {
LABEL_6:
      v26 = a20;
      goto LABEL_7;
    }
    v39 = *(_DWORD *)(a3 + 32);
    if ( (v39 & 0x8000) == 0 && (v39 & 0x40000000) == 0 )
      return 0LL;
    return 3221225506LL;
  }
  if ( (v36 & 0x8000) != 0 )
    return 3221225506LL;
  if ( (v36 & 0x20) != 0 )
    goto LABEL_28;
  if ( (v36 & 0x40000000) != 0 )
    return 3221225506LL;
  if ( (v36 & 0x100000) == 0 && (SpinLock[74] & 1) == 0 )
    return 0LL;
LABEL_28:
  if ( a20 )
    goto LABEL_6;
  EndpointHandle = WfpAleQueryEndpointHandle(SpinLock, v24, v25, 0LL);
  v26 = v56;
  v56[0] = EndpointHandle;
  v47 = v56;
LABEL_7:
  if ( (SpinLock[8] & 0x200) != 0 )
  {
LABEL_8:
    v27 = SpinLock[6];
    if ( v27 != 6 || (v38 = SpinLock[8], (v38 & 0x10) != 0) )
    {
      v28 = *(_DWORD *)(a3 + 32);
      v29 = (v28 & 0x100000) != 0 || *(_BYTE *)(a3 + 617);
      v30 = *(_QWORD *)(a3 + 72);
      v31 = HIBYTE(v28) & 1;
    }
    else
    {
      v30 = *((_QWORD *)SpinLock + 9);
      v29 = (v38 & 0x100000) != 0;
      v31 = HIBYTE(v38) & 1;
    }
    v49 = v30;
    if ( (a16 & 0x8000) == 0 )
    {
      v32 = a16;
LABEL_15:
      v57[0] = 4097;
      if ( v29 )
        v33 = WfpAleReauthorizeOutboundConnection(
                (_DWORD)SpinLock,
                a2,
                a7,
                a3,
                a4,
                v50,
                a6,
                a8,
                a9,
                v30,
                v54,
                0LL,
                a12,
                a13,
                v53,
                a15,
                v32,
                a17,
                v52,
                v51,
                (__int64)v26,
                v55,
                (__int64)v57);
      else
        v33 = WfpAleReauthorizeInboundConnection(
                (_DWORD)SpinLock,
                a2,
                a7,
                a3,
                a4,
                v50,
                a6,
                a8,
                a9,
                v31,
                v30,
                v54,
                a12,
                a13,
                v53,
                a15,
                v32,
                a17,
                v52,
                v51,
                (__int64)v26,
                (__int64)v57);
      v34 = v33;
      if ( a22 )
      {
        *(_DWORD *)(a22 + 32) = v57[8];
        *(_DWORD *)(a22 + 28) = v57[7];
      }
      if ( !v33 && ((SpinLock[8] & 0x40000000) != 0 || a3 && (*(_DWORD *)(a3 + 32) & 0x40000000) != 0) )
        return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, "WfpAleReauthorizeConnection", 3221225506LL);
      return v34;
    }
    if ( v27 != 6 || (v41 = (KSPIN_LOCK *)SpinLock, (SpinLock[8] & 0x10) != 0) )
      v41 = (KSPIN_LOCK *)a3;
    LODWORD(v46) = 0;
    v48 = v41;
    v42 = AleProcessPreclassifyReauth(v41, a6, a9, (__int64)&v46);
    v34 = v42;
    if ( v42 )
      return v34;
    v43 = v46;
    if ( (_DWORD)v46 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 22LL, &WPP_fb82c4b1b94d393296bc33585942a3a1_Traceguids, v48, v46);
        v43 = v46;
      }
      v32 = v43 | a16 & 0xFFFF7FFF;
    }
    else
    {
      v32 = a16;
      if ( a16 == 0x8000 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_fb82c4b1b94d393296bc33585942a3a1_Traceguids, v48);
        }
        return 0LL;
      }
    }
    v30 = v49;
    v26 = v47;
    goto LABEL_15;
  }
  v40 = InitializeEndpointContextFromParentContext(SpinLock);
  v34 = v40;
  if ( !v40 )
  {
    v26 = v47;
    goto LABEL_8;
  }
  return v34;
}
