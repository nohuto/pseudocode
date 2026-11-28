/*
 * XREFs of WfpAlepAuthorizeOrClassifyRaw @ 0x1C0085684
 * Callers:
 *     WfpAleAuthorizeRAW @ 0x1C008E154 (WfpAleAuthorizeRAW.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C0165C20 (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpAleClassify @ 0x1C0081F8C (WfpAleClassify.c)
 *     WfpAlePreClassify @ 0x1C0082078 (WfpAlePreClassify.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0087B3C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0089994 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015F440 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S @ 0x1C0163740 (WPP_SF_S.c)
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
  __int64 v15; // r13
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
  int v36; // eax
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rcx
  bool v40; // zf
  int v41; // eax
  KSPIN_LOCK v42; // rcx
  __int64 v43; // r9
  int v44; // edx
  int v45; // eax
  int v46; // ecx
  int v47; // eax
  int v48; // eax
  __int64 v49; // rdx
  __int64 EndpointHandle; // rax
  KSPIN_LOCK v51; // rcx
  unsigned int v52; // eax
  __int64 v54; // r8
  int v55; // edx
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD *v59; // [rsp+38h] [rbp-C8h]
  __int64 v60; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v61; // [rsp+48h] [rbp-B8h]
  __int64 v62; // [rsp+50h] [rbp-B0h] BYREF
  KSPIN_LOCK v63; // [rsp+58h] [rbp-A8h]
  __int64 v64; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v65; // [rsp+68h] [rbp-98h]
  _QWORD v66[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v67; // [rsp+80h] [rbp-80h]
  _BYTE *v68; // [rsp+88h] [rbp-78h]
  PKSPIN_LOCK v69; // [rsp+90h] [rbp-70h] BYREF
  __int64 v70; // [rsp+98h] [rbp-68h]
  __int64 v71; // [rsp+A0h] [rbp-60h]
  _QWORD v72[80]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v73[18]; // [rsp+330h] [rbp+230h] BYREF

  v15 = a10;
  v68 = a13;
  v67 = a14;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66[0] = 0LL;
  v66[1] = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  memset(v72, 0, sizeof(v72));
  v19 = WfpAlePreClassify(SpinLock, *((_WORD *)SpinLock + 20), a5, 0LL, 0LL, 0LL);
  if ( !v19 )
  {
    memset(v73, 0, sizeof(v73));
    v20 = SpinLock[62];
    v21 = SpinLock[61];
    HIDWORD(v58) = *a3;
    v59 = v73;
    LOWORD(v58) = a2;
    v61 = *(_QWORD *)(v21 + 16);
    LODWORD(v60) = *(unsigned __int16 *)(v21 + 10);
    v22 = a3[1];
    LODWORD(v73[v22]) = 12;
    *((_QWORD *)&v73[v22] + 1) = &v60;
    v63 = v20 + 136;
    LODWORD(v62) = *(_DWORD *)(v20 + 48);
    v23 = a3[2];
    LODWORD(v73[v23]) = 16;
    *((_QWORD *)&v73[v23] + 1) = &v62;
    v24 = &gAleNullSid;
    if ( *(_QWORD *)(v20 + 200) )
      v24 = *(void **)(v20 + 200);
    v25 = a3[14];
    LODWORD(v73[v25]) = 13;
    *((_QWORD *)&v73[v25] + 1) = v24;
    v26 = *(_QWORD *)(v20 + 96);
    if ( !v26 || (v19 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 32LL), v66)) == 0 )
    {
      v27 = *(_OWORD *)a5;
      v28 = 2LL * a3[15];
      *((_DWORD *)v73 + 2 * v28) = 12;
      *((_QWORD *)v73 + v28 + 1) = v66;
      LOBYTE(v28) = *((_BYTE *)SpinLock + 24);
      v29 = a3[6];
      LODWORD(v73[v29]) = 1;
      BYTE8(v73[v29]) = v28;
      v30 = a3[4];
      v73[a3[3]] = v27;
      LODWORD(v73[v30]) = 1;
      BYTE8(v73[v30]) = a6;
      v31 = 2LL * a3[8];
      *((_DWORD *)v73 + 2 * v31) = 4;
      *((_QWORD *)v73 + v31 + 1) = &a7;
      LODWORD(v31) = a8;
      v32 = a3[9];
      LODWORD(v73[v32]) = 3;
      DWORD2(v73[v32]) = v31;
      LODWORD(v31) = a9;
      v33 = a3[10];
      LODWORD(v73[v33]) = 3;
      DWORD2(v73[v33]) = v31;
      v34 = a3[17];
      LODWORD(v73[v34]) = 20;
      *((_QWORD *)&v73[v34] + 1) = SpinLock + 56;
      v35 = a3[12];
      if ( a4 )
      {
        v54 = *(_QWORD *)(a4 + 8);
        v55 = 0;
        LODWORD(v73[a3[12]]) = 3;
        if ( *(_DWORD *)(*(_QWORD *)(v54 + 40) + 20LL) != 131 )
          v55 = *(_DWORD *)(v54 + 48);
        DWORD2(v73[v35]) = v55;
      }
      else
      {
        LODWORD(v73[a3[12]]) = 0;
      }
      if ( (SpinLock[4] & 0x2000) != 0 )
      {
        v56 = *((_DWORD *)SpinLock + 129);
        v57 = a3[13];
        LODWORD(v73[v57]) = 3;
        DWORD2(v73[v57]) = v56;
      }
      v36 = *((_DWORD *)SpinLock + 155);
      v37 = LODWORD(v72[0]);
      v38 = a3[11];
      v39 = a3[16];
      v40 = *((_DWORD *)SpinLock + 172) == 1;
      v69 = SpinLock;
      LOBYTE(v70) = 1;
      LODWORD(v73[v39]) = 3;
      DWORD2(v73[v39]) = v36;
      v41 = HIDWORD(v72[0]);
      if ( v40 )
        v41 = 0x80000;
      v42 = SpinLock[61];
      HIDWORD(v72[0]) = v41;
      LODWORD(v37) = v37 | 0x80;
      v43 = v38;
      v72[1] = &v69;
      v44 = v37 | 0x4020;
      LODWORD(v72[0]) = v37 | 0x20;
      v72[8] = *(_QWORD *)(v42 + 32);
      LODWORD(v72[0]) = v37 | 0x4020;
      v72[13] = v15;
      v65 = *(_QWORD *)(v42 + 16);
      v45 = *(unsigned __int16 *)(v42 + 10);
      v46 = 0;
      LODWORD(v64) = v45;
      LODWORD(v73[v43]) = 3;
      if ( SpinLock != (PKSPIN_LOCK)-136LL )
      {
        v44 = v37 | 0x4020;
        v46 = 2 * (SpinLock[21] & 1);
        if ( (SpinLock[21] & 0x800) != 0 )
          v46 |= 0x10000u;
      }
      v47 = v46 | 4;
      if ( !a11 )
        v47 = v46;
      DWORD2(v73[v43]) = v47 | 0x10;
      v72[6] = &v64;
      v48 = v44 | 0x18;
      v49 = v44 | 0x8018u;
      LODWORD(v72[0]) = v48;
      v72[7] = *(_QWORD *)(SpinLock[62] + 40);
      LODWORD(v72[0]) = v49;
      EndpointHandle = WfpAleQueryEndpointHandle(SpinLock, v49, v37, v43 * 2);
      v51 = SpinLock[62];
      LODWORD(v72[0]) |= 0x800u;
      v72[14] = EndpointHandle;
      LODWORD(v72[10]) = *((_DWORD *)SpinLock + 155);
      LOBYTE(v72[74]) = *(_BYTE *)(v51 + 104);
      *(_OWORD *)&v72[75] = *(_OWORD *)(v51 + 112);
      v72[77] = *(_QWORD *)(v51 + 128);
      v19 = WfpAleClassify((unsigned __int16 *)&v58, (__int64)v72, 0LL, 0, v68, v67);
      v52 = 4;
      if ( *((_WORD *)SpinLock + 20) != 2 )
        v52 = 8;
      _InterlockedOr((volatile signed __int32 *)SpinLock + 9, v52);
      if ( !v19 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            16LL,
            &WPP_1d071fadeef238e82d635e035bd1699d_Traceguids,
            *(_QWORD *)(SpinLock[61] + 16));
        }
        _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x10u);
      }
    }
  }
  WfpAleFreeMarshaledFqbnValue(v66);
  if ( v19 )
    WfpReportError(v19, (int)"WfpAlepAuthorizeOrClassifyRaw");
  return v19;
}
