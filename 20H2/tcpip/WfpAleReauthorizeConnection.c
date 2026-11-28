/*
 * XREFs of WfpAleReauthorizeConnection @ 0x1C0023940
 * Callers:
 *     AleInspectTcpDatagram @ 0x1C0008540 (AleInspectTcpDatagram.c)
 *     WfpIsOffloadPossibleEx @ 0x1C0013EE0 (WfpIsOffloadPossibleEx.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022BD0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleStreamLayerChanged @ 0x1C008F7A0 (WfpAleStreamLayerChanged.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C01338CC (WfpAleReauthorizeConnectionFromContext.c)
 * Callees:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0006208 (WfpAleReauthorizeOutboundConnection.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0020730 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C0023D40 (WfpAleReauthorizeInboundConnection.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00964B4 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C00F5F68 (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1C0100B78 (WPP_SF_qd.c)
 *     AleProcessPreclassifyReauth @ 0x1C0130A24 (AleProcessPreclassifyReauth.c)
 */

__int64 __fastcall WfpAleReauthorizeConnection(
        _DWORD *SpinLock,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int16 a6,
        unsigned int a7,
        unsigned int *a8,
        __int16 a9,
        int a10,
        __int64 a11,
        int a12,
        int a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        __int64 a18,
        __int64 a19,
        _OWORD *a20,
        __int64 a21,
        __int64 a22)
{
  int v24; // r14d
  unsigned __int16 v25; // r12
  int v26; // ecx
  int v27; // eax
  __int64 v28; // rax
  unsigned int v29; // ecx
  int v31; // eax
  int v32; // eax
  int v33; // eax
  __int64 v34; // rax
  KSPIN_LOCK *v35; // r14
  __int64 v36; // rax
  int v37; // r12d
  __int64 v38; // [rsp+20h] [rbp-120h]
  char v39[8]; // [rsp+28h] [rbp-118h]
  unsigned __int16 v41; // [rsp+C6h] [rbp-7Ah]
  bool v42; // [rsp+CCh] [rbp-74h]
  int v43; // [rsp+D0h] [rbp-70h] BYREF
  int v44; // [rsp+D4h] [rbp-6Ch]
  int v45; // [rsp+D8h] [rbp-68h]
  int v46; // [rsp+DCh] [rbp-64h]
  int v47; // [rsp+E0h] [rbp-60h]
  int v48; // [rsp+E4h] [rbp-5Ch]
  unsigned int v49; // [rsp+E8h] [rbp-58h]
  _OWORD *v50; // [rsp+F0h] [rbp-50h]
  __int64 v51; // [rsp+F8h] [rbp-48h]
  unsigned int *v52; // [rsp+100h] [rbp-40h]
  __int64 v53; // [rsp+108h] [rbp-38h]
  __int64 v54; // [rsp+110h] [rbp-30h]
  __int64 v55; // [rsp+118h] [rbp-28h]
  __int64 v56; // [rsp+120h] [rbp-20h]
  __int64 v57; // [rsp+128h] [rbp-18h]
  __int64 v58; // [rsp+130h] [rbp-10h]
  _OWORD v59[3]; // [rsp+138h] [rbp-8h] BYREF
  __int64 v60; // [rsp+168h] [rbp+28h]
  __int128 v61; // [rsp+170h] [rbp+30h] BYREF
  __int128 v62; // [rsp+180h] [rbp+40h]
  __int64 v63; // [rsp+190h] [rbp+50h]

  v24 = a16;
  v25 = a2;
  v53 = a5;
  v49 = a7;
  v52 = a8;
  v57 = a11;
  v47 = a12;
  v46 = a13;
  v56 = a14;
  v45 = a15;
  v44 = a17;
  v55 = a18;
  v54 = a19;
  v58 = a21;
  v41 = a2;
  v50 = a20;
  v60 = 0LL;
  memset(v59, 0, sizeof(v59));
  if ( a22 )
  {
    *(_DWORD *)(a22 + 32) = 0;
    *(_DWORD *)(a22 + 28) = 0;
  }
  if ( SpinLock[6] != 6 || (v31 = SpinLock[8], (v31 & 0x10) != 0) )
  {
    if ( !a3 )
      return 0LL;
    if ( !*(_BYTE *)(a3 + 618) )
      goto LABEL_6;
    v33 = *(_DWORD *)(a3 + 32);
    if ( (v33 & 0x8000) == 0 && (v33 & 0x40000000) == 0 )
      return 0LL;
  }
  else if ( (v31 & 0x8000) == 0 )
  {
    if ( (v31 & 0x20) != 0 )
      goto LABEL_24;
    if ( (v31 & 0x40000000) == 0 )
    {
      if ( (v31 & 0x100000) != 0 || (SpinLock[74] & 1) != 0 )
      {
LABEL_24:
        if ( !a20 )
        {
          *(_QWORD *)&v59[0] = WfpAleQueryEndpointHandle(SpinLock, a2);
          v50 = v59;
        }
LABEL_6:
        if ( (SpinLock[8] & 0x200) == 0 )
        {
          v34 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
          v29 = v34;
          if ( v34 )
            return v29;
        }
        v26 = SpinLock[6];
        if ( v26 != 6 || (v32 = SpinLock[8], (v32 & 0x10) != 0) )
        {
          v27 = *(_DWORD *)(a3 + 32);
          if ( (v27 & 0x100000) != 0 || (v42 = 0, *(_BYTE *)(a3 + 617)) )
            v42 = 1;
          v51 = *(_QWORD *)(a3 + 72);
          LOBYTE(v48) = HIBYTE(v27) & 1;
        }
        else
        {
          v51 = *((_QWORD *)SpinLock + 9);
          v48 = HIBYTE(v32) & 1;
          v42 = (v32 & 0x100000) != 0;
        }
        if ( (a16 & 0x8000) == 0 )
        {
LABEL_12:
          v61 = 0LL;
          v63 = 0LL;
          LODWORD(v61) = 4097;
          v62 = 0LL;
          if ( v42 )
            v28 = WfpAleReauthorizeOutboundConnection(
                    (__int64)SpinLock,
                    v25,
                    v49,
                    a3,
                    a4,
                    v53,
                    a6,
                    v52,
                    a9,
                    v51,
                    v57,
                    0LL,
                    v47,
                    v46,
                    v56,
                    v45,
                    v24,
                    v44,
                    v55,
                    v54,
                    (__int64)v50,
                    v58,
                    &v61);
          else
            v28 = WfpAleReauthorizeInboundConnection(
                    (_DWORD)SpinLock,
                    v25,
                    v49,
                    a3,
                    a4,
                    v53,
                    a6,
                    (__int64)v52,
                    a9,
                    v48,
                    v51,
                    v57,
                    v47,
                    v46,
                    v56,
                    v45,
                    v24,
                    v44,
                    v55,
                    v54,
                    (__int64)v50,
                    (__int64)&v61);
          v29 = v28;
          if ( a22 )
          {
            *(_DWORD *)(a22 + 32) = v63;
            *(_DWORD *)(a22 + 28) = HIDWORD(v62);
          }
          if ( !v28 && ((SpinLock[8] & 0x40000000) != 0 || a3 && (*(_DWORD *)(a3 + 32) & 0x40000000) != 0) )
            return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, "WfpAleReauthorizeConnection", 3221225506LL);
          return v29;
        }
        if ( v26 != 6 || (v35 = (KSPIN_LOCK *)SpinLock, (SpinLock[8] & 0x10) != 0) )
          v35 = (KSPIN_LOCK *)a3;
        v43 = 0;
        v36 = AleProcessPreclassifyReauth(v35, a6, a9, (__int64)&v43);
        v29 = v36;
        if ( v36 )
          return v29;
        v37 = v43;
        if ( v43 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            LODWORD(v38) = v43;
            WPP_SF_qd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              22LL,
              &WPP_c7cf0d1b533f37af11be55db6ffba277_Traceguids,
              v35,
              v38,
              *(_QWORD *)v39);
          }
          v24 = v37 | a16 & 0xFFFF7FFF;
        }
        else
        {
          if ( a16 == 0x8000 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                (unsigned int)(v43 + 21),
                &WPP_c7cf0d1b533f37af11be55db6ffba277_Traceguids,
                v35);
            }
            return 0LL;
          }
          v24 = a16;
        }
        v25 = v41;
        goto LABEL_12;
      }
      return 0LL;
    }
  }
  return 3221225506LL;
}
