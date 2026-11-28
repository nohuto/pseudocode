/*
 * XREFs of WfpAlepAuthorizeOrClassifyRaw @ 0x1C0084184
 * Callers:
 *     WfpAleAuthorizeRAW @ 0x1C0083FD4 (WfpAleAuthorizeRAW.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C0130C98 (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     WfpAleClassify @ 0x1C000627C (WfpAleClassify.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     WfpAlePreClassify @ 0x1C004C3A0 (WfpAlePreClassify.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0084A6C (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S @ 0x1C012EAA8 (WPP_SF_S.c)
 *     WfpGetProfileIdFromInterface @ 0x1C01A85C8 (WfpGetProfileIdFromInterface.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyRaw(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5,
        char a6,
        char a7,
        int a8,
        int a9,
        __int64 a10,
        char a11,
        __int64 a12,
        _BYTE *a13,
        __int64 a14)
{
  char v15; // r13
  __int64 v19; // rdi
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  void *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  __int128 v29; // xmm0
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rcx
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
  int v48; // eax
  __int64 v49; // rdx
  __int64 EndpointHandle; // rax
  unsigned int v51; // eax
  __int64 v53; // rcx
  int v54; // eax
  __int64 v55; // rcx
  __int64 v56; // [rsp+44h] [rbp-BCh] BYREF
  int v57; // [rsp+4Ch] [rbp-B4h]
  _OWORD *v58; // [rsp+50h] [rbp-B0h]
  __int64 v59; // [rsp+58h] [rbp-A8h] BYREF
  void *v60; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v61; // [rsp+68h] [rbp-98h]
  __int64 v62; // [rsp+70h] [rbp-90h]
  _BYTE *v63; // [rsp+78h] [rbp-88h]
  _QWORD v64[3]; // [rsp+80h] [rbp-80h] BYREF
  int v65; // [rsp+98h] [rbp-68h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-60h]
  int v67; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v68; // [rsp+B0h] [rbp-50h]
  int v69; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v70; // [rsp+C0h] [rbp-40h]
  _QWORD v71[74]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v72[18]; // [rsp+320h] [rbp+220h] BYREF

  v15 = a11;
  v61 = a10;
  v63 = a13;
  v62 = a14;
  v59 = 0LL;
  v60 = 0LL;
  v57 = 0;
  v58 = 0LL;
  v56 = a11 != 0 ? 0x400 : 0;
  v19 = WfpAlePreClassify(a1, v72, a5, 0LL, 0LL, 0LL, (int *)&v56);
  if ( !v19 )
  {
    memset(v72, 0, sizeof(v72));
    v22 = *(_QWORD *)(a1 + 496);
    v23 = *(_QWORD *)(a1 + 488);
    v57 = *a3;
    v58 = v72;
    WORD2(v56) = a2;
    v66 = *(_QWORD *)(v23 + 16);
    v65 = *(unsigned __int16 *)(v23 + 10);
    v24 = a3[1];
    LODWORD(v72[v24]) = 12;
    *((_QWORD *)&v72[v24] + 1) = &v65;
    v68 = v22 + 104;
    v67 = *(_DWORD *)(v22 + 48);
    v25 = a3[2];
    LODWORD(v72[v25]) = 16;
    *((_QWORD *)&v72[v25] + 1) = &v67;
    v26 = &gAleNullSid;
    if ( *(_QWORD *)(v22 + 160) )
      v26 = *(void **)(v22 + 160);
    v27 = a3[14];
    LODWORD(v72[v27]) = 13;
    *((_QWORD *)&v72[v27] + 1) = v26;
    v28 = *(_QWORD *)(v22 + 96);
    if ( !v28 || (v19 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 32LL), &v59, v20, v21)) == 0 )
    {
      v29 = *(_OWORD *)a5;
      v30 = 2LL * a3[15];
      v31 = a3[17];
      *((_DWORD *)v72 + 2 * v30) = 12;
      *((_QWORD *)v72 + v30 + 1) = &v59;
      LOBYTE(v30) = *(_BYTE *)(a1 + 24);
      v32 = a3[6];
      LODWORD(v72[v32]) = 1;
      BYTE8(v72[v32]) = v30;
      v33 = a3[4];
      v72[a3[3]] = v29;
      LODWORD(v72[v33]) = 1;
      BYTE8(v72[v33]) = a6;
      v34 = 2LL * a3[8];
      *((_DWORD *)v72 + 2 * v34) = 4;
      *((_QWORD *)v72 + v34 + 1) = &a7;
      LODWORD(v34) = a8;
      v35 = a3[9];
      LODWORD(v72[v35]) = 3;
      DWORD2(v72[v35]) = v34;
      LODWORD(v34) = a9;
      v36 = a3[10];
      LODWORD(v72[v36]) = 3;
      DWORD2(v72[v36]) = v34;
      LODWORD(v72[v31]) = 20;
      *((_QWORD *)&v72[v31] + 1) = a1 + 445;
      if ( a4 )
      {
        v53 = *(_QWORD *)(a4 + 8);
        LODWORD(v72[a3[12]]) = 3;
        DWORD2(v72[a3[12]]) = WfpGetProfileIdFromInterface(v53, v31 * 2, 0, 0, 0LL);
      }
      else
      {
        LODWORD(v72[a3[12]]) = 0;
      }
      if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
      {
        v54 = *(_DWORD *)(a1 + 516);
        v55 = a3[13];
        LODWORD(v72[v55]) = 3;
        DWORD2(v72[v55]) = v54;
      }
      v37 = *(_DWORD *)(a1 + 620);
      v38 = a3[16];
      v64[0] = a1;
      LODWORD(v72[v38]) = 3;
      DWORD2(v72[v38]) = v37;
      v64[1] = 1LL;
      v64[2] = 0LL;
      memset(v71, 0, sizeof(v71));
      v39 = HIDWORD(v71[0]);
      v40 = a3[11];
      if ( *(_DWORD *)(a1 + 688) == 1 )
        v39 = 0x80000;
      v41 = *(_QWORD *)(a1 + 488);
      HIDWORD(v71[0]) = v39;
      v42 = LODWORD(v71[0]) | 0x80;
      v43 = v40;
      v71[1] = v64;
      v44 = LODWORD(v71[0]) | 0x40A0;
      LODWORD(v71[0]) |= 0xA0u;
      v71[8] = *(_QWORD *)(v41 + 32);
      v71[13] = v61;
      LODWORD(v71[0]) = v42 | 0x4020;
      v70 = *(_QWORD *)(v41 + 16);
      v45 = *(unsigned __int16 *)(v41 + 10);
      v46 = 0;
      v69 = v45;
      LODWORD(v72[v43]) = 3;
      if ( a1 != -136 )
      {
        v44 = v42 | 0x4020;
        v46 = 2 * (*(_DWORD *)(a1 + 168) & 1);
        if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
          v46 |= 0x10000u;
      }
      v47 = v46 | 4;
      if ( !v15 )
        v47 = v46;
      DWORD2(v72[v43]) = v47 | 0x10;
      v71[6] = &v69;
      v48 = v44 | 0x18;
      v49 = v44 | 0x8018u;
      LODWORD(v71[0]) = v48;
      v71[7] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
      LODWORD(v71[0]) = v49;
      EndpointHandle = WfpAleQueryEndpointHandle(a1, v49);
      LODWORD(v71[0]) |= 0x800u;
      v71[14] = EndpointHandle;
      LODWORD(v71[10]) = *(_DWORD *)(a1 + 620);
      v19 = WfpAleClassify((unsigned __int16 *)&v56 + 2, (__int64)v71, 0LL, 0, v63, v62);
      v51 = 4;
      if ( *(_WORD *)(a1 + 40) != 2 )
        v51 = 8;
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), v51);
      if ( !v19 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            16LL,
            &WPP_a0246e18aadc3f7ccf69a41c522cf7d5_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL));
        }
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10u);
      }
    }
  }
  if ( v60 )
    WfpPoolFree(&v60);
  if ( v19 )
    WfpReportError(v19, (int)"WfpAlepAuthorizeOrClassifyRaw");
  return v19;
}
