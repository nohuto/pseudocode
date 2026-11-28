/*
 * XREFs of WfpAlepAuthorizeOrClassifyRaw @ 0x1C00AE4D8
 * Callers:
 *     WfpAleAuthorizeRAW @ 0x1C00AE238 (WfpAleAuthorizeRAW.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C01647B0 (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C001B978 (WfpAleQueryEndpointHandle.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C00AED9C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleClassify @ 0x1C00AEDC8 (WfpAleClassify.c)
 *     WfpAlePreClassify @ 0x1C00AEEB4 (WfpAlePreClassify.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015DCA4 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S @ 0x1C0161EB0 (WPP_SF_S.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyRaw(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int128 *a5,
        char a6,
        char a7,
        int a8,
        int a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // r13
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  void *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int128 v28; // xmm0
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  unsigned __int16 v36; // ax
  int v37; // eax
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // r9
  __int64 v41; // rcx
  int v42; // r8d
  __int64 v43; // r9
  int v44; // edx
  int v45; // eax
  int v46; // ecx
  int v47; // eax
  __int64 EndpointHandle; // rax
  unsigned int v49; // eax
  __int64 v51; // r8
  int v52; // edx
  int v53; // eax
  __int64 v54; // rcx
  __int64 v55; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD *v56; // [rsp+38h] [rbp-C8h]
  _QWORD v57[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v58; // [rsp+50h] [rbp-B0h]
  __int64 v59; // [rsp+58h] [rbp-A8h]
  _QWORD v60[3]; // [rsp+60h] [rbp-A0h] BYREF
  int v61; // [rsp+78h] [rbp-88h] BYREF
  __int64 v62; // [rsp+80h] [rbp-80h]
  int v63; // [rsp+88h] [rbp-78h] BYREF
  __int64 v64; // [rsp+90h] [rbp-70h]
  int v65; // [rsp+98h] [rbp-68h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-60h]
  _QWORD v67[74]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v68[18]; // [rsp+300h] [rbp+200h] BYREF

  v16 = a10;
  v59 = a13;
  v58 = a14;
  v57[0] = 0LL;
  v57[1] = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v20 = WfpAlePreClassify((PKSPIN_LOCK)a1, 0LL, 0LL);
  if ( !v20 )
  {
    memset(v68, 0, sizeof(v68));
    v21 = *(_QWORD *)(a1 + 496);
    v22 = *(_QWORD *)(a1 + 488);
    HIDWORD(v55) = *a3;
    v56 = v68;
    LOWORD(v55) = a2;
    v62 = *(_QWORD *)(v22 + 16);
    v61 = *(unsigned __int16 *)(v22 + 10);
    v23 = a3[1];
    LODWORD(v68[v23]) = 12;
    *((_QWORD *)&v68[v23] + 1) = &v61;
    v64 = v21 + 104;
    v63 = *(_DWORD *)(v21 + 48);
    v24 = a3[2];
    LODWORD(v68[v24]) = 16;
    *((_QWORD *)&v68[v24] + 1) = &v63;
    v25 = &gAleNullSid;
    if ( *(_QWORD *)(v21 + 168) )
      v25 = *(void **)(v21 + 168);
    v26 = a3[14];
    LODWORD(v68[v26]) = 13;
    *((_QWORD *)&v68[v26] + 1) = v25;
    v27 = *(_QWORD *)(v21 + 96);
    if ( !v27 || (v20 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 32LL), v57)) == 0 )
    {
      v28 = *a5;
      v29 = 2LL * a3[15];
      *((_DWORD *)v68 + 2 * v29) = 12;
      *((_QWORD *)v68 + v29 + 1) = v57;
      LOBYTE(v29) = *(_BYTE *)(a1 + 24);
      v30 = a3[6];
      LODWORD(v68[v30]) = 1;
      BYTE8(v68[v30]) = v29;
      v31 = a3[4];
      v68[a3[3]] = v28;
      LODWORD(v68[v31]) = 1;
      BYTE8(v68[v31]) = a6;
      v32 = 2LL * a3[8];
      *((_DWORD *)v68 + 2 * v32) = 4;
      *((_QWORD *)v68 + v32 + 1) = &a7;
      LODWORD(v32) = a8;
      v33 = a3[9];
      LODWORD(v68[v33]) = 3;
      DWORD2(v68[v33]) = v32;
      LODWORD(v32) = a9;
      v34 = a3[10];
      LODWORD(v68[v34]) = 3;
      DWORD2(v68[v34]) = v32;
      v35 = a3[17];
      LODWORD(v68[v35]) = 20;
      *((_QWORD *)&v68[v35] + 1) = a1 + 448;
      v36 = a3[12];
      if ( a4 )
      {
        v51 = *(_QWORD *)(a4 + 8);
        v52 = 0;
        LODWORD(v68[v36]) = 3;
        if ( *(_DWORD *)(*(_QWORD *)(v51 + 40) + 20LL) != 131 )
          v52 = *(_DWORD *)(v51 + 48);
        DWORD2(v68[v36]) = v52;
      }
      else
      {
        LODWORD(v68[v36]) = 0;
      }
      if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
      {
        v53 = *(_DWORD *)(a1 + 516);
        v54 = a3[13];
        LODWORD(v68[v54]) = 3;
        DWORD2(v68[v54]) = v53;
      }
      v37 = *(_DWORD *)(a1 + 620);
      v38 = a3[16];
      v60[0] = a1;
      LODWORD(v68[v38]) = 3;
      DWORD2(v68[v38]) = v37;
      v60[1] = 1LL;
      v60[2] = 0LL;
      memset(v67, 0, sizeof(v67));
      v39 = HIDWORD(v67[0]);
      v40 = a3[11];
      if ( *(_DWORD *)(a1 + 688) == 1 )
        v39 = 0x80000;
      v41 = *(_QWORD *)(a1 + 488);
      HIDWORD(v67[0]) = v39;
      v42 = LODWORD(v67[0]) | 0x80;
      v43 = v40;
      v67[1] = v60;
      v44 = LODWORD(v67[0]) | 0x40A0;
      LODWORD(v67[0]) |= 0xA0u;
      v67[8] = *(_QWORD *)(v41 + 32);
      LODWORD(v67[0]) = v42 | 0x4020;
      v67[13] = v16;
      v66 = *(_QWORD *)(v41 + 16);
      v45 = *(unsigned __int16 *)(v41 + 10);
      v46 = 0;
      v65 = v45;
      LODWORD(v68[v43]) = 3;
      if ( a1 != -136 )
      {
        v44 = v42 | 0x4020;
        v46 = 2 * (*(_DWORD *)(a1 + 168) & 1);
        if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
          v46 |= 0x10000u;
      }
      v47 = v46 | 4;
      if ( !a11 )
        v47 = v46;
      DWORD2(v68[v43]) = v47 | 0x10;
      v67[6] = &v65;
      LODWORD(v67[0]) = v44 | 0x18;
      v67[7] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
      LODWORD(v67[0]) = v44 | 0x8018;
      EndpointHandle = WfpAleQueryEndpointHandle(a1);
      LODWORD(v67[0]) |= 0x800u;
      v67[14] = EndpointHandle;
      LODWORD(v67[10]) = *(_DWORD *)(a1 + 620);
      v20 = WfpAleClassify((unsigned int)&v55, (unsigned int)v67, 0, 0, v59, v58);
      v49 = 4;
      if ( *(_WORD *)(a1 + 40) != 2 )
        v49 = 8;
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), v49);
      if ( !v20 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            16LL,
            &WPP_3f83336f25a13db2d48652e87542a120_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL));
        }
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10u);
      }
    }
  }
  WfpAleFreeMarshaledFqbnValue(v57, v19);
  if ( v20 )
    WfpReportError(v20, "WfpAlepAuthorizeOrClassifyRaw");
  return v20;
}
