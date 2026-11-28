/*
 * XREFs of WfpAlepAuthorizePromiscuousMode @ 0x1C0084760
 * Callers:
 *     WfpAleAuthorizePromiscuousMode @ 0x1C0084618 (WfpAleAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpAleClassify @ 0x1C000627C (WfpAleClassify.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0084A6C (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 *     WfpGetProfileIdFromInterface @ 0x1C01A85C8 (WfpGetProfileIdFromInterface.c)
 */

__int64 __fastcall WfpAlepAuthorizePromiscuousMode(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        _BYTE *a6,
        __int64 a7)
{
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  void *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // edx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  int v28; // edx
  int v29; // eax
  __int64 v30; // rdx
  __int64 EndpointHandle; // rax
  __int64 v32; // rbx
  __int64 v34; // rcx
  int ProfileIdFromInterface; // eax
  int v36; // eax
  __int64 v37; // rcx
  _QWORD v38[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+40h] [rbp-C0h] BYREF
  void *v40; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v41[3]; // [rsp+50h] [rbp-B0h] BYREF
  int v42; // [rsp+68h] [rbp-98h] BYREF
  __int64 v43; // [rsp+70h] [rbp-90h]
  int v44; // [rsp+78h] [rbp-88h] BYREF
  __int64 v45; // [rsp+80h] [rbp-80h]
  int v46; // [rsp+88h] [rbp-78h] BYREF
  __int64 v47; // [rsp+90h] [rbp-70h]
  _QWORD v48[74]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v49[36]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v39 = 0LL;
  v40 = 0LL;
  v38[0] = 0LL;
  memset(v49, 0, sizeof(v49));
  v13 = *(_QWORD *)(a1 + 496);
  v14 = *(_QWORD *)(a1 + 488);
  HIDWORD(v38[0]) = *a3;
  v38[1] = v49;
  LOWORD(v38[0]) = a2;
  v43 = *(_QWORD *)(v14 + 16);
  v42 = *(unsigned __int16 *)(v14 + 10);
  v15 = 2LL * a3[1];
  LODWORD(v49[v15]) = 12;
  v49[v15 + 1] = &v42;
  v45 = v13 + 104;
  v16 = &gAleNullSid;
  v44 = *(_DWORD *)(v13 + 48);
  if ( *(_QWORD *)(v13 + 160) )
    v16 = *(void **)(v13 + 160);
  v17 = 2LL * a3[14];
  LODWORD(v49[v17]) = 13;
  v49[v17 + 1] = v16;
  v18 = *(_QWORD *)(v13 + 96);
  if ( !v18 || (v32 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 32LL), &v39, v11, v12)) == 0 )
  {
    v19 = *(_DWORD *)(a1 + 32);
    v20 = 2LL * a3[15];
    LODWORD(v49[v20]) = 12;
    v49[v20 + 1] = &v39;
    v21 = 2LL * a3[2];
    LODWORD(v49[v21]) = 16;
    v49[v21 + 1] = &v44;
    v22 = 2LL * a3[7];
    v23 = 2LL * a3[11];
    LODWORD(v49[v22]) = 3;
    LODWORD(v49[v22 + 1]) = a4;
    LODWORD(v49[v23]) = 3;
    LODWORD(v49[v23 + 1]) = v19 & 0x10;
    if ( (*(_DWORD *)(a1 + 36) & 0x10) != 0 && (v34 = *(_QWORD *)(a1 + 480)) != 0 )
    {
      LODWORD(v49[2 * a3[12]]) = 3;
      ProfileIdFromInterface = WfpGetProfileIdFromInterface(*(_QWORD *)(v34 + 8), v19, 0, 0, 0LL);
      v19 = *(_DWORD *)(a1 + 32);
      LODWORD(v49[2 * a3[12] + 1]) = ProfileIdFromInterface;
    }
    else
    {
      LODWORD(v49[2 * a3[12]]) = 0;
    }
    if ( (v19 & 0x2000) != 0 )
    {
      v36 = *(_DWORD *)(a1 + 516);
      v37 = 2LL * a3[13];
      LODWORD(v49[v37]) = 3;
      LODWORD(v49[v37 + 1]) = v36;
    }
    v24 = *(_DWORD *)(a1 + 620);
    v25 = 2LL * a3[16];
    v41[0] = a1;
    LODWORD(v49[v25]) = 3;
    LODWORD(v49[v25 + 1]) = v24;
    v41[1] = 1LL;
    v41[2] = 0LL;
    memset(v48, 0, sizeof(v48));
    v26 = HIDWORD(v48[0]);
    if ( *(_DWORD *)(a1 + 688) == 1 )
      v26 = 0x80000;
    v27 = *(_QWORD *)(a1 + 488);
    HIDWORD(v48[0]) = v26;
    v28 = LODWORD(v48[0]) | 0x80;
    v48[1] = v41;
    LODWORD(v48[0]) |= 0xA0u;
    v48[8] = *(_QWORD *)(v27 + 32);
    v48[13] = a5;
    LODWORD(v48[0]) = v28 | 0x4020;
    v47 = *(_QWORD *)(v27 + 16);
    v46 = *(unsigned __int16 *)(v27 + 10);
    v48[6] = &v46;
    v29 = v28 | 0x4038;
    v30 = v28 | 0xC038u;
    LODWORD(v48[0]) = v29;
    v48[7] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
    LODWORD(v48[0]) = v30;
    EndpointHandle = WfpAleQueryEndpointHandle(a1, v30);
    LODWORD(v48[0]) |= 0x800u;
    v48[14] = EndpointHandle;
    LODWORD(v48[10]) = *(_DWORD *)(a1 + 620);
    v32 = WfpAleClassify((unsigned __int16 *)v38, (__int64)v48, 0LL, 0, a6, a7);
    if ( *(_WORD *)(a1 + 40) == 2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
    else
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
  }
  if ( v40 )
    WfpPoolFree(&v40);
  if ( v32 )
    WfpReportError(v32, (int)"WfpAlepAuthorizePromiscuousMode");
  return v32;
}
