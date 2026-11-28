/*
 * XREFs of CheckAcceptBypass @ 0x1C00536A4
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C004A518 (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeAccept @ 0x1C0052A20 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     BuildEnumConditions @ 0x1C004743C (BuildEnumConditions.c)
 *     GetFlagsField @ 0x1C0047A6C (GetFlagsField.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall CheckAcceptBypass(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        char a6,
        __int64 a7,
        int a8,
        void *a9)
{
  __int64 v12; // r9
  unsigned int *v13; // rax
  unsigned __int16 v14; // r14
  unsigned int v15; // ecx
  __int16 v16; // di
  bool v17; // zf
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  _QWORD *v21; // rdx
  void *v22; // rcx
  void *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rbx
  __int128 v27; // xmm0
  __int64 v28; // rcx
  __int16 FlagsField; // ax
  __int64 v30; // r8
  int v31; // eax
  int v32; // r9d
  __int64 v33; // r9
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // rdx
  int v40; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v42; // [rsp+78h] [rbp-88h]
  __int64 v43; // [rsp+80h] [rbp-80h]
  unsigned __int16 v44[2]; // [rsp+88h] [rbp-78h] BYREF
  int v45; // [rsp+8Ch] [rbp-74h]
  int v46; // [rsp+90h] [rbp-70h]
  int v47; // [rsp+94h] [rbp-6Ch]
  _WORD *v48; // [rsp+98h] [rbp-68h]
  int v49; // [rsp+A0h] [rbp-60h]
  int v50; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v51; // [rsp+B0h] [rbp-50h]
  _QWORD v52[12]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v53[1704]; // [rsp+120h] [rbp+20h] BYREF

  v42 = a1;
  v43 = a4;
  memset(v52, 0, sizeof(v52));
  v40 = 0;
  memset(a9, 0, 0x28uLL);
  v13 = **(unsigned int ***)(a4 + 16);
  if ( a3 == 2 )
  {
    v14 = 44;
    v15 = *v13;
    BYTE3(v52[3]) = 4;
    HIDWORD(v52[3]) = _byteswap_ulong(v15);
    if ( a6 == 1 )
      goto LABEL_20;
  }
  else
  {
    v27 = *(_OWORD *)v13;
    v14 = 46;
    BYTE3(v52[3]) = 16;
    *(_OWORD *)((char *)&v52[3] + 4) = v27;
  }
  if ( a3 != 23 || a6 != 58 )
  {
    v16 = a5;
    LOWORD(v52[3]) = __ROR2__(a5, 8);
    goto LABEL_5;
  }
LABEL_20:
  v16 = a5;
  LOWORD(v52[3]) = a5;
LABEL_5:
  v17 = (*(_DWORD *)(a2 + 32) & 0x2000) == 0;
  v18 = *(_QWORD *)(a7 + 40);
  v52[6] = *(_QWORD *)(a7 + 16);
  BYTE2(v52[3]) = a6;
  LODWORD(v52[7]) = *(_DWORD *)(v18 + 24);
  v19 = *(_DWORD *)(v18 + 20);
  v20 = *(_QWORD *)(v42 + 488);
  v21 = *(_QWORD **)(v42 + 496);
  HIDWORD(v52[7]) = v19;
  v52[1] = *(_QWORD *)(v20 + 16);
  LODWORD(v52[0]) = *(unsigned __int16 *)(v20 + 10);
  v52[2] = *v21;
  HIDWORD(v52[5]) = a8;
  if ( !v17 )
    LODWORD(v52[8]) = *(_DWORD *)(a2 + 516);
  v22 = (void *)v21[20];
  v23 = &gAleNullSid;
  v52[11] = 0LL;
  LODWORD(v52[10]) = 0;
  if ( v22 )
    v23 = v22;
  v52[9] = v23;
  v24 = v21[12];
  if ( !v24 || (v25 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 32LL), &v52[10], 0LL, v12)) == 0 )
  {
    v25 = KfdCheckAcceptBypass(v14, v52, &v41, a9);
    if ( !v25 && !v41 )
    {
      v28 = *(_QWORD *)(v42 + 496);
      v51 = v28 + 104;
      v50 = *(_DWORD *)(v28 + 48);
      BuildEnumConditions(
        v14,
        (__int64)v52,
        (__int64)&v50,
        v52[9],
        (__int64)&v52[10],
        v43,
        a6,
        v16,
        0,
        1,
        *(_DWORD *)(a2 + 516),
        1,
        v53,
        &v40);
      FlagsField = GetFlagsField(v14);
      v53[4 * v30] = FlagsField;
      v31 = HIDWORD(v52[5]);
      *(_DWORD *)&v53[4 * v30 + 4] = 3;
      v33 = (unsigned int)(v32 + 1);
      *(_DWORD *)&v53[4 * v30 + 8] = v31;
      *(_DWORD *)&v53[4 * v30 + 2] = 0;
      v34 = *(_QWORD *)(a7 + 40);
      v35 = 3 * v33;
      v53[4 * v35] = 18;
      *(_DWORD *)&v53[4 * v35 + 4] = 4;
      *(_QWORD *)&v53[4 * v35 + 8] = a7 + 16;
      *(_DWORD *)&v53[4 * v35 + 2] = 0;
      v36 = 3LL * (unsigned int)(v33 + 1);
      v53[4 * v36] = 20;
      *(_DWORD *)&v53[4 * v36 + 4] = 3;
      *(_DWORD *)&v53[4 * v36 + 8] = *(_DWORD *)(v34 + 24);
      *(_DWORD *)&v53[4 * v36 + 2] = 0;
      v37 = 3LL * (unsigned int)(v33 + 2);
      v53[4 * v37] = 19;
      *(_DWORD *)&v53[4 * v37 + 4] = 3;
      v38 = *(_DWORD *)(v34 + 20);
      v49 = -1;
      *(_DWORD *)&v53[4 * v37 + 8] = v38;
      *(_DWORD *)&v53[4 * v37 + 2] = 0;
      v39 = 3LL * (unsigned int)(v33 + 3);
      v53[4 * v39] = 31;
      *(_DWORD *)&v53[4 * v39 + 4] = 4;
      *(_QWORD *)&v53[4 * v39 + 8] = a7 + 72;
      v47 = v33 + 4;
      *(_DWORD *)&v53[4 * v39 + 2] = 0;
      v48 = v53;
      v45 = 1;
      v46 = 2;
      v44[0] = v14;
      v25 = KfdCheckAndCacheAcceptBypass(v14, v52, v44, a9);
    }
  }
  if ( v52[11] )
    WfpPoolFree((void **)&v52[11]);
  KfdQueueLruCleanupWorkItem();
  if ( v25 )
    WfpReportError(v25, (int)"CheckAcceptBypass");
  return v25;
}
