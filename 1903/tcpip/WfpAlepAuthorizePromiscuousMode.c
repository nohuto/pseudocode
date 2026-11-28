/*
 * XREFs of WfpAlepAuthorizePromiscuousMode @ 0x1C00867F0
 * Callers:
 *     WfpAleAuthorizePromiscuousMode @ 0x1C00866A8 (WfpAleAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAleClassify @ 0x1C0080F98 (WfpAleClassify.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0086B4C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0088678 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015FA70 (WfpAleMarshalFqbnValue.c)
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
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // edx
  int v23; // eax
  __int64 v24; // rcx
  bool v25; // zf
  int v26; // eax
  __int64 v27; // rcx
  int v28; // edx
  __int64 EndpointHandle; // rax
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v33; // rax
  int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+38h] [rbp-C8h]
  __int64 v41; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v43[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v44; // [rsp+54h] [rbp-ACh]
  _QWORD *v45; // [rsp+58h] [rbp-A8h]
  _QWORD v46[2]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v47[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v48; // [rsp+78h] [rbp-88h]
  __int64 v49; // [rsp+80h] [rbp-80h] BYREF
  __int64 v50; // [rsp+88h] [rbp-78h]
  __int64 v51; // [rsp+90h] [rbp-70h]
  _QWORD v52[80]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v53[36]; // [rsp+320h] [rbp+220h] BYREF

  v47[1] = 0;
  v43[1] = 0;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v46[0] = 0LL;
  v46[1] = 0LL;
  memset(v52, 0, sizeof(v52));
  memset(v53, 0, sizeof(v53));
  v11 = *(_QWORD *)(a1 + 496);
  v12 = *(_QWORD *)(a1 + 488);
  v44 = *a3;
  v45 = v53;
  v43[0] = a2;
  v40 = *(_QWORD *)(v12 + 16);
  LODWORD(v39) = *(unsigned __int16 *)(v12 + 10);
  v13 = 2LL * a3[1];
  LODWORD(v53[v13]) = 12;
  v53[v13 + 1] = &v39;
  v48 = v11 + 136;
  v14 = &gAleNullSid;
  v47[0] = *(_DWORD *)(v11 + 48);
  if ( *(_QWORD *)(v11 + 200) )
    v14 = *(void **)(v11 + 200);
  v15 = 2LL * a3[14];
  LODWORD(v53[v15]) = 13;
  v53[v15 + 1] = v14;
  v16 = *(_QWORD *)(v11 + 96);
  if ( !v16 || (v31 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 32LL), v46)) == 0 )
  {
    v17 = *(_DWORD *)(a1 + 32);
    v18 = 2LL * a3[15];
    LODWORD(v53[v18]) = 12;
    v53[v18 + 1] = v46;
    v19 = 2LL * a3[2];
    LODWORD(v53[v19]) = 16;
    v53[v19 + 1] = v47;
    v20 = 2LL * a3[7];
    v21 = 2LL * a3[11];
    LODWORD(v53[v20]) = 3;
    LODWORD(v53[v20 + 1]) = a4;
    LODWORD(v53[v21]) = 3;
    LODWORD(v53[v21 + 1]) = v17 & 0x10;
    if ( (*(_DWORD *)(a1 + 36) & 0x10) != 0 && (v33 = *(_QWORD *)(a1 + 480)) != 0 )
    {
      v34 = 0;
      v35 = 2LL * a3[12];
      LODWORD(v53[2 * a3[12]]) = 3;
      v36 = *(_QWORD *)(v33 + 8);
      if ( *(_DWORD *)(*(_QWORD *)(v36 + 40) + 20LL) != 131 )
        v34 = *(_DWORD *)(v36 + 48);
      LODWORD(v53[v35 + 1]) = v34;
    }
    else
    {
      LODWORD(v53[2 * a3[12]]) = 0;
    }
    if ( (v17 & 0x2000) != 0 )
    {
      v37 = *(_DWORD *)(a1 + 516);
      v38 = 2LL * a3[13];
      LODWORD(v53[v38]) = 3;
      LODWORD(v53[v38 + 1]) = v37;
    }
    v22 = v52[0];
    v23 = *(_DWORD *)(a1 + 620);
    v24 = 2LL * a3[16];
    v49 = a1;
    v25 = *(_DWORD *)(a1 + 688) == 1;
    LOBYTE(v50) = 1;
    LODWORD(v53[v24]) = 3;
    LODWORD(v53[v24 + 1]) = v23;
    v26 = HIDWORD(v52[0]);
    if ( v25 )
      v26 = 0x80000;
    v27 = *(_QWORD *)(a1 + 488);
    HIDWORD(v52[0]) = v26;
    v28 = v22 | 0x80;
    v52[1] = &v49;
    LODWORD(v52[0]) = v28 | 0x20;
    v52[8] = *(_QWORD *)(v27 + 32);
    v52[13] = a5;
    LODWORD(v52[0]) = v28 | 0x4020;
    v42 = *(_QWORD *)(v27 + 16);
    LODWORD(v41) = *(unsigned __int16 *)(v27 + 10);
    v52[6] = &v41;
    LODWORD(v52[0]) = v28 | 0x4038;
    v52[7] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
    LODWORD(v52[0]) = v28 | 0xC038;
    EndpointHandle = WfpAleQueryEndpointHandle(a1);
    v30 = *(_QWORD *)(a1 + 496);
    LODWORD(v52[0]) |= 0x800u;
    v52[14] = EndpointHandle;
    LODWORD(v52[10]) = *(_DWORD *)(a1 + 620);
    LOBYTE(v52[74]) = *(_BYTE *)(v30 + 104);
    *(_OWORD *)&v52[75] = *(_OWORD *)(v30 + 112);
    v52[77] = *(_QWORD *)(v30 + 128);
    v31 = WfpAleClassify(v43, (__int64)v52, 0LL, 0, a6, a7);
    if ( *(_WORD *)(a1 + 40) == 2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
    else
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
  }
  WfpAleFreeMarshaledFqbnValue(v46);
  if ( v31 )
    WfpReportError(v31, (int)"WfpAlepAuthorizePromiscuousMode");
  return v31;
}
