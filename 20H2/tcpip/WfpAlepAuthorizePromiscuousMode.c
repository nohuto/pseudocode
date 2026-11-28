/*
 * XREFs of WfpAlepAuthorizePromiscuousMode @ 0x1C00932D0
 * Callers:
 *     WfpAleAuthorizePromiscuousMode @ 0x1C0093184 (WfpAleAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0007868 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleClassify @ 0x1C0008CBC (WfpAleClassify.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00964B4 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132C14 (WfpAleMarshalFqbnValue.c)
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
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  void *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // r9d
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // rcx
  int v29; // edx
  int v30; // eax
  __int64 v31; // rcx
  bool v32; // zf
  int v33; // eax
  __int64 v34; // rcx
  int v35; // edx
  int v36; // eax
  __int64 v37; // rdx
  __int64 EndpointHandle; // rax
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // r8
  unsigned __int16 v43[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v44; // [rsp+34h] [rbp-CCh]
  _QWORD *v45; // [rsp+38h] [rbp-C8h]
  _DWORD v46[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v47; // [rsp+48h] [rbp-B8h]
  _DWORD v48[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v49; // [rsp+58h] [rbp-A8h]
  __int128 v50; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v51; // [rsp+70h] [rbp-90h] BYREF
  __int128 v52; // [rsp+80h] [rbp-80h] BYREF
  __int64 v53; // [rsp+90h] [rbp-70h]
  _OWORD v54[41]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v55[36]; // [rsp+330h] [rbp+230h] BYREF

  v53 = 0LL;
  v46[1] = 0;
  v48[1] = 0;
  v43[1] = 0;
  v52 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  memset(v54, 0, sizeof(v54));
  memset(v55, 0, sizeof(v55));
  v11 = *(_QWORD *)(a1 + 496);
  v12 = *(_QWORD *)(a1 + 488);
  v44 = *a3;
  v45 = v55;
  v43[0] = a2;
  LODWORD(v13) = 0;
  v47 = *(_QWORD *)(v12 + 16);
  v46[0] = *(unsigned __int16 *)(v12 + 10);
  v14 = 2LL * a3[1];
  LODWORD(v55[v14]) = 12;
  v55[v14 + 1] = v46;
  v49 = v11 + 200;
  v15 = &gAleNullSid;
  v48[0] = *(_DWORD *)(v11 + 64);
  if ( *(_QWORD *)(v11 + 256) )
    v15 = *(void **)(v11 + 256);
  v16 = 2LL * a3[14];
  LODWORD(v55[v16]) = 13;
  v55[v16 + 1] = v15;
  v17 = *(_QWORD *)(v11 + 136);
  if ( !v17 || (v13 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 32LL), &v51)) == 0 )
  {
    v18 = *(_DWORD *)(a1 + 32);
    v19 = 2LL * a3[15];
    LODWORD(v55[v19]) = 12;
    v55[v19 + 1] = &v51;
    v20 = 2LL * a3[2];
    LODWORD(v55[v20]) = 16;
    v55[v20 + 1] = v48;
    v21 = 2LL * a3[7];
    v22 = 2LL * a3[11];
    LODWORD(v55[v21]) = 3;
    LODWORD(v55[v21 + 1]) = a4;
    LODWORD(v55[v22]) = 3;
    LODWORD(v55[v22 + 1]) = v18 & 0x10;
    if ( (*(_DWORD *)(a1 + 36) & 0x10) != 0 && (v23 = *(_QWORD *)(a1 + 480)) != 0 )
    {
      v24 = v13;
      v25 = 2LL * a3[12];
      LODWORD(v55[2 * a3[12]]) = 3;
      v26 = *(_QWORD *)(v23 + 8);
      if ( *(_DWORD *)(*(_QWORD *)(v26 + 48) + 20LL) != 131 )
        v24 = *(_DWORD *)(v26 + 56);
      LODWORD(v55[v25 + 1]) = v24;
    }
    else
    {
      LODWORD(v55[2 * a3[12]]) = v13;
    }
    if ( (v18 & 0x2000) != 0 )
    {
      v27 = *(_DWORD *)(a1 + 516);
      v28 = 2LL * a3[13];
      LODWORD(v55[v28]) = 3;
      LODWORD(v55[v28 + 1]) = v27;
    }
    v29 = v54[0];
    v30 = *(_DWORD *)(a1 + 620);
    v31 = 2LL * a3[16];
    *(_QWORD *)&v52 = a1;
    v32 = *(_DWORD *)(a1 + 688) == 1;
    BYTE8(v52) = 1;
    LODWORD(v55[v31]) = 3;
    LODWORD(v55[v31 + 1]) = v30;
    v33 = DWORD1(v54[0]);
    if ( v32 )
      v33 = 0x80000;
    v34 = *(_QWORD *)(a1 + 488);
    DWORD1(v54[0]) = v33;
    v35 = v29 | 0x80;
    *((_QWORD *)&v54[0] + 1) = &v52;
    LODWORD(v54[0]) = v35 | 0x20;
    *(_QWORD *)&v54[4] = *(_QWORD *)(v34 + 32);
    *((_QWORD *)&v54[6] + 1) = a5;
    LODWORD(v54[0]) = v35 | 0x4020;
    *((_QWORD *)&v50 + 1) = *(_QWORD *)(v34 + 16);
    LODWORD(v50) = *(unsigned __int16 *)(v34 + 10);
    *(_QWORD *)&v54[3] = &v50;
    v36 = v35 | 0x4038;
    v37 = v35 | 0xC038u;
    LODWORD(v54[0]) = v36;
    *((_QWORD *)&v54[3] + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 56LL);
    LODWORD(v54[0]) = v37;
    EndpointHandle = WfpAleQueryEndpointHandle(a1, v37);
    v39 = *(_QWORD *)(a1 + 496);
    LODWORD(v54[0]) |= 0x800u;
    *(_QWORD *)&v54[7] = EndpointHandle;
    LODWORD(v54[5]) = *(_DWORD *)(a1 + 620);
    LOBYTE(v54[37]) = *(_BYTE *)(v39 + 144);
    *(_OWORD *)((char *)&v54[37] + 8) = *(_OWORD *)(v39 + 152);
    *((_QWORD *)&v54[38] + 1) = *(_QWORD *)(v39 + 168);
    if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v39, v40, v41) )
      v54[40] = *(_OWORD *)(*(_QWORD *)(a1 + 496) + 184LL);
    v13 = WfpAleClassify(v43, (__int64)v54, 0LL, 0, a6, a7);
    if ( *(_WORD *)(a1 + 40) == 2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
    else
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
  }
  WfpAleFreeMarshaledFqbnValue((__int64)&v51);
  if ( v13 )
    WfpReportError(v13, (int)"WfpAlepAuthorizePromiscuousMode");
  return v13;
}
