/*
 * XREFs of WfpAlepAuthorizePromiscuousMode @ 0x1C00877E0
 * Callers:
 *     WfpAleAuthorizePromiscuousMode @ 0x1C0087698 (WfpAleAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpAleClassify @ 0x1C0081F8C (WfpAleClassify.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0087B3C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0089994 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015F440 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall WfpAlepAuthorizePromiscuousMode(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        _BYTE *a6,
        __int64 a7)
{
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  void *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // edx
  int v24; // eax
  __int64 v25; // rcx
  bool v26; // zf
  int v27; // eax
  __int64 v28; // rcx
  int v29; // edx
  int v30; // eax
  __int64 v31; // rdx
  __int64 EndpointHandle; // rax
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v36; // rax
  int v37; // edx
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v42; // [rsp+38h] [rbp-C8h]
  __int64 v43; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v44; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v45[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v46; // [rsp+54h] [rbp-ACh]
  _QWORD *v47; // [rsp+58h] [rbp-A8h]
  _QWORD v48[2]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v49[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v50; // [rsp+78h] [rbp-88h]
  __int64 v51; // [rsp+80h] [rbp-80h] BYREF
  __int64 v52; // [rsp+88h] [rbp-78h]
  __int64 v53; // [rsp+90h] [rbp-70h]
  _QWORD v54[80]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v55[36]; // [rsp+320h] [rbp+220h] BYREF

  v49[1] = 0;
  v45[1] = 0;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v48[0] = 0LL;
  v48[1] = 0LL;
  memset(v54, 0, sizeof(v54));
  memset(v55, 0, sizeof(v55));
  v12 = *(_QWORD *)(a1 + 496);
  v13 = *(_QWORD *)(a1 + 488);
  v46 = *a3;
  v47 = v55;
  v45[0] = a2;
  v42 = *(_QWORD *)(v13 + 16);
  LODWORD(v41) = *(unsigned __int16 *)(v13 + 10);
  v14 = 2LL * a3[1];
  LODWORD(v55[v14]) = 12;
  v55[v14 + 1] = &v41;
  v50 = v12 + 136;
  v15 = &gAleNullSid;
  v49[0] = *(_DWORD *)(v12 + 48);
  if ( *(_QWORD *)(v12 + 200) )
    v15 = *(void **)(v12 + 200);
  v16 = 2LL * a3[14];
  LODWORD(v55[v16]) = 13;
  v55[v16 + 1] = v15;
  v17 = *(_QWORD *)(v12 + 96);
  if ( !v17 || (v34 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 32LL), v48)) == 0 )
  {
    v18 = *(unsigned int *)(a1 + 32);
    v19 = 2LL * a3[15];
    LODWORD(v55[v19]) = 12;
    v55[v19 + 1] = v48;
    v20 = 2LL * a3[2];
    LODWORD(v55[v20]) = 16;
    v55[v20 + 1] = v49;
    v21 = 2LL * a3[7];
    v22 = 2LL * a3[11];
    LODWORD(v55[v21]) = 3;
    LODWORD(v55[v21 + 1]) = a4;
    LODWORD(v55[v22]) = 3;
    LODWORD(v55[v22 + 1]) = v18 & 0x10;
    if ( (*(_DWORD *)(a1 + 36) & 0x10) != 0 && (v36 = *(_QWORD *)(a1 + 480)) != 0 )
    {
      v37 = 0;
      v38 = 2LL * a3[12];
      LODWORD(v55[2 * a3[12]]) = 3;
      v11 = *(_QWORD *)(v36 + 8);
      if ( *(_DWORD *)(*(_QWORD *)(v11 + 40) + 20LL) != 131 )
        v37 = *(_DWORD *)(v11 + 48);
      LODWORD(v55[v38 + 1]) = v37;
    }
    else
    {
      LODWORD(v55[2 * a3[12]]) = 0;
    }
    if ( (v18 & 0x2000) != 0 )
    {
      v39 = *(_DWORD *)(a1 + 516);
      v40 = 2LL * a3[13];
      LODWORD(v55[v40]) = 3;
      LODWORD(v55[v40 + 1]) = v39;
    }
    v23 = v54[0];
    v24 = *(_DWORD *)(a1 + 620);
    v25 = 2LL * a3[16];
    v51 = a1;
    v26 = *(_DWORD *)(a1 + 688) == 1;
    LOBYTE(v52) = 1;
    LODWORD(v55[v25]) = 3;
    LODWORD(v55[v25 + 1]) = v24;
    v27 = HIDWORD(v54[0]);
    if ( v26 )
      v27 = 0x80000;
    v28 = *(_QWORD *)(a1 + 488);
    HIDWORD(v54[0]) = v27;
    v29 = v23 | 0x80;
    v54[1] = &v51;
    LODWORD(v54[0]) = v29 | 0x20;
    v54[8] = *(_QWORD *)(v28 + 32);
    v54[13] = a5;
    LODWORD(v54[0]) = v29 | 0x4020;
    v44 = *(_QWORD *)(v28 + 16);
    LODWORD(v43) = *(unsigned __int16 *)(v28 + 10);
    v54[6] = &v43;
    v30 = v29 | 0x4038;
    v31 = v29 | 0xC038u;
    LODWORD(v54[0]) = v30;
    v54[7] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
    LODWORD(v54[0]) = v31;
    EndpointHandle = WfpAleQueryEndpointHandle(a1, v31, v11, v18);
    v33 = *(_QWORD *)(a1 + 496);
    LODWORD(v54[0]) |= 0x800u;
    v54[14] = EndpointHandle;
    LODWORD(v54[10]) = *(_DWORD *)(a1 + 620);
    LOBYTE(v54[74]) = *(_BYTE *)(v33 + 104);
    *(_OWORD *)&v54[75] = *(_OWORD *)(v33 + 112);
    v54[77] = *(_QWORD *)(v33 + 128);
    v34 = WfpAleClassify(v45, (__int64)v54, 0LL, 0, a6, a7);
    if ( *(_WORD *)(a1 + 40) == 2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
    else
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
  }
  WfpAleFreeMarshaledFqbnValue(v48);
  if ( v34 )
    WfpReportError(v34, (int)"WfpAlepAuthorizePromiscuousMode");
  return v34;
}
