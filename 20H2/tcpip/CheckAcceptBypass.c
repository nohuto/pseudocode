/*
 * XREFs of CheckAcceptBypass @ 0x1C0020C74
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C001CD50 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeReceive @ 0x1C0025CB0 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132C14 (WfpAleMarshalFqbnValue.c)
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
        _OWORD *a9,
        __int64 a10)
{
  unsigned int *v14; // rdx
  unsigned int v15; // eax
  unsigned __int16 v16; // r14
  __int16 v17; // ax
  bool v18; // zf
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  void *v23; // rcx
  void *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rax
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v34; // xmm0
  int v35; // [rsp+20h] [rbp-79h] BYREF
  __int64 v36; // [rsp+28h] [rbp-71h]
  _OWORD v37[6]; // [rsp+30h] [rbp-69h] BYREF

  v36 = a7;
  memset(v37, 0, sizeof(v37));
  v35 = 0;
  *(_OWORD *)a10 = 0LL;
  *(_OWORD *)(a10 + 16) = 0LL;
  *(_QWORD *)(a10 + 32) = 0LL;
  v14 = **(unsigned int ***)(a4 + 16);
  if ( a3 == 2 )
  {
    v15 = *v14;
    v16 = 44;
    BYTE11(v37[1]) = 4;
    HIDWORD(v37[1]) = _byteswap_ulong(v15);
    if ( a6 == 1 )
      goto LABEL_21;
  }
  else
  {
    v34 = *(_OWORD *)v14;
    v16 = 46;
    BYTE11(v37[1]) = 16;
    *(_OWORD *)((char *)&v37[1] + 12) = v34;
  }
  if ( a3 != 23 || a6 != 58 )
  {
    v17 = __ROR2__(a5, 8);
    goto LABEL_5;
  }
LABEL_21:
  v17 = a5;
LABEL_5:
  v18 = (*(_DWORD *)(a2 + 32) & 0x2000) == 0;
  v19 = *(_QWORD **)(a1 + 496);
  BYTE10(v37[1]) = a6;
  WORD4(v37[1]) = v17;
  v20 = *(_QWORD *)(v36 + 48);
  *(_QWORD *)&v37[3] = *(_QWORD *)(v36 + 16);
  DWORD2(v37[3]) = *(_DWORD *)(v20 + 24);
  v21 = *(_DWORD *)(v20 + 20);
  v22 = *(_QWORD *)(a1 + 488);
  HIDWORD(v37[3]) = v21;
  *((_QWORD *)&v37[0] + 1) = *(_QWORD *)(v22 + 16);
  LODWORD(v37[0]) = *(unsigned __int16 *)(v22 + 10);
  *(_QWORD *)&v37[1] = *(_QWORD *)((char *)v19 + 20);
  HIDWORD(v37[2]) = a8;
  if ( !v18 )
    LODWORD(v37[4]) = *(_DWORD *)(a2 + 516);
  v23 = (void *)v19[32];
  v24 = &gAleNullSid;
  *((_QWORD *)&v37[5] + 1) = 0LL;
  LODWORD(v37[5]) = 0;
  if ( v23 )
    v24 = v23;
  *((_QWORD *)&v37[4] + 1) = v24;
  v25 = v19[17];
  if ( v25 && (v26 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v25 + 8) + 32LL), &v37[5])) != 0
    || (v26 = KfdCheckAcceptBypass(v16, v37, &v35, a10)) != 0 )
  {
    v27 = *((_QWORD *)&v37[5] + 1);
  }
  else
  {
    if ( !v35 )
    {
      *(_DWORD *)(a10 + 28) |= 8u;
      *(_DWORD *)a10 = 7;
    }
    v27 = 0LL;
    v28 = v37[1];
    *a9 = v37[0];
    v29 = v37[2];
    a9[1] = v28;
    v30 = v37[3];
    a9[2] = v29;
    v31 = v37[4];
    a9[3] = v30;
    v32 = v37[5];
    a9[4] = v31;
    a9[5] = v32;
    *((_QWORD *)&v37[5] + 1) = 0LL;
  }
  if ( v27 )
  {
    WfpPoolFree((void **)&v37[5] + 1);
    *((_QWORD *)&v37[5] + 1) = 0LL;
    LODWORD(v37[5]) = 0;
  }
  if ( v26 )
    WfpReportError(v26, (int)"CheckAcceptBypass");
  return v26;
}
