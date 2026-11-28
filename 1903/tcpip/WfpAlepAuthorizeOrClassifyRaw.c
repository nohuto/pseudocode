/*
 * XREFs of WfpAlepAuthorizeOrClassifyRaw @ 0x1C0084694
 * Callers:
 *     WfpAleAuthorizeRAW @ 0x1C008CA84 (WfpAleAuthorizeRAW.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C0166230 (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAleClassify @ 0x1C0080F98 (WfpAleClassify.c)
 *     WfpAlePreClassify @ 0x1C0081084 (WfpAlePreClassify.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0086B4C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0088678 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015FA70 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S @ 0x1C0163D50 (WPP_SF_S.c)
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
  int v37; // r8d
  __int64 v38; // r9
  __int64 v39; // rcx
  bool v40; // zf
  int v41; // eax
  KSPIN_LOCK v42; // rcx
  int v43; // r8d
  __int64 v44; // r9
  int v45; // edx
  int v46; // eax
  int v47; // ecx
  int v48; // eax
  __int64 EndpointHandle; // rax
  KSPIN_LOCK v50; // rcx
  unsigned int v51; // eax
  __int64 v53; // r8
  int v54; // edx
  int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD *v58; // [rsp+38h] [rbp-C8h]
  __int64 v59; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v60; // [rsp+48h] [rbp-B8h]
  __int64 v61; // [rsp+50h] [rbp-B0h] BYREF
  KSPIN_LOCK v62; // [rsp+58h] [rbp-A8h]
  __int64 v63; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+68h] [rbp-98h]
  _QWORD v65[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v66; // [rsp+80h] [rbp-80h]
  _BYTE *v67; // [rsp+88h] [rbp-78h]
  PKSPIN_LOCK v68; // [rsp+90h] [rbp-70h] BYREF
  __int64 v69; // [rsp+98h] [rbp-68h]
  __int64 v70; // [rsp+A0h] [rbp-60h]
  _QWORD v71[80]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v72[18]; // [rsp+330h] [rbp+230h] BYREF

  v15 = a10;
  v67 = a13;
  v66 = a14;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v65[0] = 0LL;
  v65[1] = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  memset(v71, 0, sizeof(v71));
  v19 = WfpAlePreClassify(SpinLock, *((_WORD *)SpinLock + 20), a5, 0LL, 0LL, 0LL);
  if ( !v19 )
  {
    memset(v72, 0, sizeof(v72));
    v20 = SpinLock[62];
    v21 = SpinLock[61];
    HIDWORD(v57) = *a3;
    v58 = v72;
    LOWORD(v57) = a2;
    v60 = *(_QWORD *)(v21 + 16);
    LODWORD(v59) = *(unsigned __int16 *)(v21 + 10);
    v22 = a3[1];
    LODWORD(v72[v22]) = 12;
    *((_QWORD *)&v72[v22] + 1) = &v59;
    v62 = v20 + 136;
    LODWORD(v61) = *(_DWORD *)(v20 + 48);
    v23 = a3[2];
    LODWORD(v72[v23]) = 16;
    *((_QWORD *)&v72[v23] + 1) = &v61;
    v24 = &gAleNullSid;
    if ( *(_QWORD *)(v20 + 200) )
      v24 = *(void **)(v20 + 200);
    v25 = a3[14];
    LODWORD(v72[v25]) = 13;
    *((_QWORD *)&v72[v25] + 1) = v24;
    v26 = *(_QWORD *)(v20 + 96);
    if ( !v26 || (v19 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 32LL), v65)) == 0 )
    {
      v27 = *(_OWORD *)a5;
      v28 = 2LL * a3[15];
      *((_DWORD *)v72 + 2 * v28) = 12;
      *((_QWORD *)v72 + v28 + 1) = v65;
      LOBYTE(v28) = *((_BYTE *)SpinLock + 24);
      v29 = a3[6];
      LODWORD(v72[v29]) = 1;
      BYTE8(v72[v29]) = v28;
      v30 = a3[4];
      v72[a3[3]] = v27;
      LODWORD(v72[v30]) = 1;
      BYTE8(v72[v30]) = a6;
      v31 = 2LL * a3[8];
      *((_DWORD *)v72 + 2 * v31) = 4;
      *((_QWORD *)v72 + v31 + 1) = &a7;
      LODWORD(v31) = a8;
      v32 = a3[9];
      LODWORD(v72[v32]) = 3;
      DWORD2(v72[v32]) = v31;
      LODWORD(v31) = a9;
      v33 = a3[10];
      LODWORD(v72[v33]) = 3;
      DWORD2(v72[v33]) = v31;
      v34 = a3[17];
      LODWORD(v72[v34]) = 20;
      *((_QWORD *)&v72[v34] + 1) = SpinLock + 56;
      v35 = a3[12];
      if ( a4 )
      {
        v53 = *(_QWORD *)(a4 + 8);
        v54 = 0;
        LODWORD(v72[a3[12]]) = 3;
        if ( *(_DWORD *)(*(_QWORD *)(v53 + 40) + 20LL) != 131 )
          v54 = *(_DWORD *)(v53 + 48);
        DWORD2(v72[v35]) = v54;
      }
      else
      {
        LODWORD(v72[a3[12]]) = 0;
      }
      if ( (SpinLock[4] & 0x2000) != 0 )
      {
        v55 = *((_DWORD *)SpinLock + 129);
        v56 = a3[13];
        LODWORD(v72[v56]) = 3;
        DWORD2(v72[v56]) = v55;
      }
      v36 = *((_DWORD *)SpinLock + 155);
      v37 = v71[0];
      v38 = a3[11];
      v39 = a3[16];
      v40 = *((_DWORD *)SpinLock + 172) == 1;
      v68 = SpinLock;
      LOBYTE(v69) = 1;
      LODWORD(v72[v39]) = 3;
      DWORD2(v72[v39]) = v36;
      v41 = HIDWORD(v71[0]);
      if ( v40 )
        v41 = 0x80000;
      v42 = SpinLock[61];
      HIDWORD(v71[0]) = v41;
      v43 = v37 | 0x80;
      v44 = v38;
      v71[1] = &v68;
      v45 = v43 | 0x4020;
      LODWORD(v71[0]) = v43 | 0x20;
      v71[8] = *(_QWORD *)(v42 + 32);
      LODWORD(v71[0]) = v43 | 0x4020;
      v71[13] = v15;
      v64 = *(_QWORD *)(v42 + 16);
      v46 = *(unsigned __int16 *)(v42 + 10);
      v47 = 0;
      LODWORD(v63) = v46;
      LODWORD(v72[v44]) = 3;
      if ( SpinLock != (PKSPIN_LOCK)-136LL )
      {
        v45 = v43 | 0x4020;
        v47 = 2 * (SpinLock[21] & 1);
        if ( (SpinLock[21] & 0x800) != 0 )
          v47 |= 0x10000u;
      }
      v48 = v47 | 4;
      if ( !a11 )
        v48 = v47;
      DWORD2(v72[v44]) = v48 | 0x10;
      v71[6] = &v63;
      LODWORD(v71[0]) = v45 | 0x18;
      v71[7] = *(_QWORD *)(SpinLock[62] + 40);
      LODWORD(v71[0]) = v45 | 0x8018;
      EndpointHandle = WfpAleQueryEndpointHandle(SpinLock);
      v50 = SpinLock[62];
      LODWORD(v71[0]) |= 0x800u;
      v71[14] = EndpointHandle;
      LODWORD(v71[10]) = *((_DWORD *)SpinLock + 155);
      LOBYTE(v71[74]) = *(_BYTE *)(v50 + 104);
      *(_OWORD *)&v71[75] = *(_OWORD *)(v50 + 112);
      v71[77] = *(_QWORD *)(v50 + 128);
      v19 = WfpAleClassify((unsigned __int16 *)&v57, (__int64)v71, 0LL, 0, v67, v66);
      v51 = 4;
      if ( *((_WORD *)SpinLock + 20) != 2 )
        v51 = 8;
      _InterlockedOr((volatile signed __int32 *)SpinLock + 9, v51);
      if ( !v19 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            16LL,
            &WPP_978b242c47c73c02889f6a8a7f52bee6_Traceguids,
            *(_QWORD *)(SpinLock[61] + 16));
        }
        _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x10u);
      }
    }
  }
  WfpAleFreeMarshaledFqbnValue(v65);
  if ( v19 )
    WfpReportError(v19, (int)"WfpAlepAuthorizeOrClassifyRaw");
  return v19;
}
