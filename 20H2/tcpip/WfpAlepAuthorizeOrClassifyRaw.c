/*
 * XREFs of WfpAlepAuthorizeOrClassifyRaw @ 0x1C0091C28
 * Callers:
 *     WfpAleAuthorizeRAW @ 0x1C0091A74 (WfpAleAuthorizeRAW.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C01395F0 (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0007868 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleClassify @ 0x1C0008CBC (WfpAleClassify.c)
 *     WfpAlePreClassify @ 0x1C0008DAC (WfpAlePreClassify.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00964B4 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132C14 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S @ 0x1C0137020 (WPP_SF_S.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyRaw(
        PKSPIN_LOCK SpinLock,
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
        int a12,
        _BYTE *a13,
        __int64 a14)
{
  _BYTE *v14; // r13
  __int64 v19; // rdi
  KSPIN_LOCK v20; // rdx
  KSPIN_LOCK v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  void *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int128 v27; // xmm0
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // edx
  int v38; // eax
  __int64 v39; // rcx
  int v40; // eax
  int v41; // edx
  __int64 v42; // r8
  __int64 v43; // rcx
  bool v44; // zf
  int v45; // eax
  KSPIN_LOCK v46; // rcx
  int v47; // edx
  __int64 v48; // r8
  int v49; // eax
  int v50; // ecx
  int v51; // eax
  int v52; // eax
  __int64 v53; // rdx
  __int64 EndpointHandle; // rax
  KSPIN_LOCK v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // r8
  unsigned int v58; // eax
  __int128 v60; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v61; // [rsp+40h] [rbp-C0h]
  __int64 v62; // [rsp+48h] [rbp-B8h]
  __int128 v63; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v64; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v65; // [rsp+70h] [rbp-90h] BYREF
  __int128 v66; // [rsp+80h] [rbp-80h] BYREF
  __int128 v67; // [rsp+90h] [rbp-70h] BYREF
  __int64 v68; // [rsp+A0h] [rbp-60h]
  _OWORD v69[41]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v70[18]; // [rsp+340h] [rbp+240h] BYREF

  v14 = a13;
  v61 = a10;
  v62 = a14;
  v68 = 0LL;
  v67 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v60 = 0LL;
  memset(v69, 0, sizeof(v69));
  v19 = WfpAlePreClassify(SpinLock, *((_WORD *)SpinLock + 20), a5, 0LL, 0LL, 0LL);
  if ( !v19 )
  {
    memset(v70, 0, sizeof(v70));
    v20 = SpinLock[62];
    v21 = SpinLock[61];
    DWORD1(v60) = *a3;
    *((_QWORD *)&v60 + 1) = v70;
    LOWORD(v60) = a2;
    *((_QWORD *)&v63 + 1) = *(_QWORD *)(v21 + 16);
    LODWORD(v63) = *(unsigned __int16 *)(v21 + 10);
    v22 = a3[1];
    LODWORD(v70[v22]) = 12;
    *((_QWORD *)&v70[v22] + 1) = &v63;
    *((_QWORD *)&v64 + 1) = v20 + 200;
    LODWORD(v64) = *(_DWORD *)(v20 + 64);
    v23 = a3[2];
    LODWORD(v70[v23]) = 16;
    *((_QWORD *)&v70[v23] + 1) = &v64;
    v24 = &gAleNullSid;
    if ( *(_QWORD *)(v20 + 256) )
      v24 = *(void **)(v20 + 256);
    v25 = a3[14];
    LODWORD(v70[v25]) = 13;
    *((_QWORD *)&v70[v25] + 1) = v24;
    v26 = *(_QWORD *)(v20 + 136);
    if ( !v26 || (v19 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 32LL), &v66)) == 0 )
    {
      v27 = *(_OWORD *)a5;
      v28 = 2LL * a3[15];
      *((_DWORD *)v70 + 2 * v28) = 12;
      *((_QWORD *)v70 + v28 + 1) = &v66;
      LOBYTE(v28) = *((_BYTE *)SpinLock + 24);
      v29 = a3[6];
      LODWORD(v70[v29]) = 1;
      BYTE8(v70[v29]) = v28;
      v30 = a3[4];
      v70[a3[3]] = v27;
      LODWORD(v70[v30]) = 1;
      BYTE8(v70[v30]) = a6;
      v31 = 2LL * a3[8];
      *((_DWORD *)v70 + 2 * v31) = 4;
      *((_QWORD *)v70 + v31 + 1) = &a7;
      LODWORD(v31) = a8;
      v32 = a3[9];
      LODWORD(v70[v32]) = 3;
      DWORD2(v70[v32]) = v31;
      LODWORD(v31) = a9;
      v33 = a3[10];
      LODWORD(v70[v33]) = 3;
      DWORD2(v70[v33]) = v31;
      v34 = a3[17];
      LODWORD(v70[v34]) = 20;
      *((_QWORD *)&v70[v34] + 1) = SpinLock + 56;
      v35 = a3[12];
      if ( a4 )
      {
        v36 = *(_QWORD *)(a4 + 8);
        v37 = 0;
        LODWORD(v70[a3[12]]) = 3;
        if ( *(_DWORD *)(*(_QWORD *)(v36 + 48) + 20LL) != 131 )
          v37 = *(_DWORD *)(v36 + 56);
        DWORD2(v70[v35]) = v37;
      }
      else
      {
        LODWORD(v70[a3[12]]) = 0;
      }
      if ( (SpinLock[4] & 0x2000) != 0 )
      {
        v38 = *((_DWORD *)SpinLock + 129);
        v39 = a3[13];
        LODWORD(v70[v39]) = 3;
        DWORD2(v70[v39]) = v38;
      }
      v40 = *((_DWORD *)SpinLock + 155);
      v41 = v69[0];
      v42 = a3[11];
      v43 = a3[16];
      v44 = *((_DWORD *)SpinLock + 172) == 1;
      *(_QWORD *)&v67 = SpinLock;
      BYTE8(v67) = 1;
      LODWORD(v70[v43]) = 3;
      DWORD2(v70[v43]) = v40;
      v45 = DWORD1(v69[0]);
      if ( v44 )
        v45 = 0x80000;
      v46 = SpinLock[61];
      DWORD1(v69[0]) = v45;
      v47 = v41 | 0x80;
      v48 = v42;
      *((_QWORD *)&v69[0] + 1) = &v67;
      LODWORD(v69[0]) = v47 | 0x20;
      *(_QWORD *)&v69[4] = *(_QWORD *)(v46 + 32);
      LODWORD(v69[0]) = v47 | 0x4020;
      *((_QWORD *)&v69[6] + 1) = v61;
      *((_QWORD *)&v65 + 1) = *(_QWORD *)(v46 + 16);
      v49 = *(unsigned __int16 *)(v46 + 10);
      v50 = 0;
      LODWORD(v65) = v49;
      LODWORD(v70[v48]) = 3;
      if ( SpinLock != (PKSPIN_LOCK)-136LL )
      {
        v50 = 2 * (SpinLock[21] & 1);
        if ( (SpinLock[21] & 0x800) != 0 )
          v50 |= 0x10000u;
      }
      v51 = v50 | 4;
      if ( !a11 )
        v51 = v50;
      DWORD2(v70[v48]) = v51 | 0x10;
      *(_QWORD *)&v69[3] = &v65;
      v52 = v47 | 0x4038;
      v53 = v47 | 0xC038u;
      LODWORD(v69[0]) = v52;
      *((_QWORD *)&v69[3] + 1) = *(_QWORD *)(SpinLock[62] + 56);
      LODWORD(v69[0]) = v53;
      EndpointHandle = WfpAleQueryEndpointHandle(SpinLock, v53);
      v55 = SpinLock[62];
      LODWORD(v69[0]) |= 0x800u;
      *(_QWORD *)&v69[7] = EndpointHandle;
      LODWORD(v69[5]) = *((_DWORD *)SpinLock + 155);
      LOBYTE(v69[37]) = *(_BYTE *)(v55 + 144);
      *(_OWORD *)((char *)&v69[37] + 8) = *(_OWORD *)(v55 + 152);
      *((_QWORD *)&v69[38] + 1) = *(_QWORD *)(v55 + 168);
      if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v55, v56, v57) )
        v69[40] = *(_OWORD *)(SpinLock[62] + 184);
      v19 = WfpAleClassify((unsigned __int16 *)&v60, (__int64)v69, 0LL, 0, v14, v62);
      v58 = 4;
      if ( *((_WORD *)SpinLock + 20) != 2 )
        v58 = 8;
      _InterlockedOr((volatile signed __int32 *)SpinLock + 9, v58);
      if ( !v19 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            18LL,
            &WPP_1df83f4cad1b3d8d8920cbcc9ec63e08_Traceguids,
            *(_QWORD *)(SpinLock[61] + 16));
        }
        _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x10u);
      }
    }
  }
  WfpAleFreeMarshaledFqbnValue((__int64)&v66);
  if ( v19 )
    WfpReportError(v19, (int)"WfpAlepAuthorizeOrClassifyRaw");
  return v19;
}
