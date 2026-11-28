/*
 * XREFs of EdpEnforcementLog_FileRequiresEncryption @ 0x1C025BBDC
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C025035C (EfspFileRequiresEncryption.c)
 * Callees:
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     TraceLoggingProviderEnabled @ 0x1C0060D90 (TraceLoggingProviderEnabled.c)
 *     EEL_FreeProcessInfo @ 0x1C025C1C4 (EEL_FreeProcessInfo.c)
 *     EEL_GetProcessInfo @ 0x1C025C2B4 (EEL_GetProcessInfo.c)
 */

BOOLEAN __fastcall EdpEnforcementLog_FileRequiresEncryption(
        const GUID *a1,
        const GUID *a2,
        ULONGLONG a3,
        __int64 a4,
        int a5)
{
  int v7; // r14d
  const GUID *v8; // rsi
  BOOLEAN result; // al
  __int64 ProcessInfo; // rax
  __int128 v11; // xmm2
  __m128i v12; // xmm1
  __int128 v13; // xmm3
  __int128 v14; // xmm4
  __int64 v15; // xmm0_8
  __int64 v16; // rax
  int v17; // eax
  const GUID *v18; // r9
  const GUID *v19; // rax
  const GUID *v20; // rax
  const GUID *v21; // r11
  const GUID *v22; // r14
  int v23; // eax
  unsigned __int64 v24; // xmm0_8
  __int64 v25; // rax
  int v26; // eax
  const GUID *v27; // rax
  const GUID *v28; // rax
  const GUID *v29; // rbx
  __int64 v30; // rax
  int v31; // eax
  const GUID *v32; // rax
  const GUID *v33; // rax
  const GUID *v34; // r10
  const GUID *v35; // rdx
  const GUID *v36; // r8
  int Data1_low; // ecx
  int v38; // ecx
  unsigned int v39; // ecx
  int v40; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v41; // [rsp+3Ch] [rbp-CCh] BYREF
  int v42; // [rsp+40h] [rbp-C8h] BYREF
  int v43; // [rsp+44h] [rbp-C4h] BYREF
  int v44; // [rsp+48h] [rbp-C0h] BYREF
  int v45; // [rsp+4Ch] [rbp-BCh] BYREF
  BOOL v46; // [rsp+50h] [rbp-B8h] BYREF
  int v47; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v48; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v49; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v50; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v51[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v52; // [rsp+98h] [rbp-70h] BYREF
  __int128 v53; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-50h]
  __m128i v55; // [rsp+C8h] [rbp-40h]
  __int128 v56; // [rsp+D8h] [rbp-30h]
  __int128 v57; // [rsp+E8h] [rbp-20h]
  __int128 v58; // [rsp+F8h] [rbp-10h]
  _OWORD v59[4]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v60; // [rsp+148h] [rbp+40h]
  _BYTE pData[32]; // [rsp+158h] [rbp+50h] BYREF
  _DWORD *v62; // [rsp+178h] [rbp+70h]
  __int64 v63; // [rsp+180h] [rbp+78h]
  __int64 v64; // [rsp+188h] [rbp+80h]
  _DWORD v65[2]; // [rsp+190h] [rbp+88h] BYREF
  _DWORD *v66; // [rsp+198h] [rbp+90h]
  __int64 v67; // [rsp+1A0h] [rbp+98h]
  __int64 v68; // [rsp+1A8h] [rbp+A0h]
  _DWORD v69[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  int *v70; // [rsp+1B8h] [rbp+B0h]
  __int64 v71; // [rsp+1C0h] [rbp+B8h]
  BOOL *v72; // [rsp+1C8h] [rbp+C0h]
  __int64 v73; // [rsp+1D0h] [rbp+C8h]
  __int64 *v74; // [rsp+1D8h] [rbp+D0h]
  __int64 v75; // [rsp+1E0h] [rbp+D8h]
  int *v76; // [rsp+1E8h] [rbp+E0h]
  __int64 v77; // [rsp+1F0h] [rbp+E8h]
  _DWORD *v78; // [rsp+1F8h] [rbp+F0h]
  __int64 v79; // [rsp+200h] [rbp+F8h]
  __int64 v80; // [rsp+208h] [rbp+100h]
  _DWORD v81[2]; // [rsp+210h] [rbp+108h] BYREF
  int *v82; // [rsp+218h] [rbp+110h]
  __int64 v83; // [rsp+220h] [rbp+118h]
  _DWORD *v84; // [rsp+228h] [rbp+120h]
  __int64 v85; // [rsp+230h] [rbp+128h]
  __int64 v86; // [rsp+238h] [rbp+130h]
  _DWORD v87[2]; // [rsp+240h] [rbp+138h] BYREF
  _DWORD *v88; // [rsp+248h] [rbp+140h]
  __int64 v89; // [rsp+250h] [rbp+148h]
  __int64 v90; // [rsp+258h] [rbp+150h]
  _DWORD v91[2]; // [rsp+260h] [rbp+158h] BYREF
  int *v92; // [rsp+268h] [rbp+160h]
  __int64 v93; // [rsp+270h] [rbp+168h]
  __int64 *v94; // [rsp+278h] [rbp+170h]
  __int64 v95; // [rsp+280h] [rbp+178h]
  int *v96; // [rsp+288h] [rbp+180h]
  __int64 v97; // [rsp+290h] [rbp+188h]
  _DWORD *v98; // [rsp+298h] [rbp+190h]
  __int64 v99; // [rsp+2A0h] [rbp+198h]
  __int64 v100; // [rsp+2A8h] [rbp+1A0h]
  _DWORD v101[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  BOOL *v102; // [rsp+2B8h] [rbp+1B0h]
  __int64 v103; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v104; // [rsp+2C8h] [rbp+1C0h]
  __int64 v105; // [rsp+2D0h] [rbp+1C8h]
  int *v106; // [rsp+2D8h] [rbp+1D0h]
  __int64 v107; // [rsp+2E0h] [rbp+1D8h]
  GUID *p_pRelatedActivityId; // [rsp+2E8h] [rbp+1E0h]
  __int64 v109; // [rsp+2F0h] [rbp+1E8h]
  __int64 v110; // [rsp+2F8h] [rbp+1F0h]
  GUID pRelatedActivityId; // [rsp+300h] [rbp+1F8h] BYREF
  __int64 v112; // [rsp+310h] [rbp+208h]
  __int64 v113; // [rsp+318h] [rbp+210h]
  _DWORD v114[2]; // [rsp+320h] [rbp+218h] BYREF
  _DWORD *v115; // [rsp+328h] [rbp+220h]
  __int64 v116; // [rsp+330h] [rbp+228h]
  __int64 v117; // [rsp+338h] [rbp+230h]
  _DWORD v118[2]; // [rsp+340h] [rbp+238h] BYREF

  v7 = a3;
  v8 = a2;
  result = TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_1C008F0E8, (UCHAR)a2, a3);
  if ( result )
  {
    ProcessInfo = EEL_GetProcessInfo(v59);
    v11 = *(_OWORD *)ProcessInfo;
    v12 = *(__m128i *)(ProcessInfo + 16);
    v13 = *(_OWORD *)(ProcessInfo + 32);
    v14 = *(_OWORD *)(ProcessInfo + 48);
    v15 = *(_QWORD *)(ProcessInfo + 64);
    v56 = v11;
    v51[0] = v11;
    v55 = v12;
    v51[1] = v12;
    v57 = v13;
    v52 = v13;
    v58 = v14;
    v53 = v14;
    v54 = v15;
    if ( dword_1C008F0E8 > 5u )
    {
      if ( !a1 || !*(_QWORD *)a1->Data4 )
        a1 = &EEL_EmptyUnicodeString;
      if ( !v8 || !*(_QWORD *)v8->Data4 )
        v8 = &EEL_EmptyUnicodeString;
      v40 = v7;
      v41 = a4 != 0;
      if ( a4 )
        v16 = *(_QWORD *)(a4 + 8);
      else
        v16 = 0LL;
      v48 = v16;
      if ( a4 )
        v17 = *(_DWORD *)(a4 + 4);
      else
        v17 = 0;
      v42 = v17;
      if ( a4 && *(_DWORD *)(a4 + 4) )
      {
        v18 = (const GUID *)(a4 + 16);
        v19 = (const GUID *)(a4 + 16);
      }
      else
      {
        v19 = &EEL_EmptyUnicodeString;
        v18 = (const GUID *)(a4 + 16);
      }
      if ( !v19 )
        goto LABEL_26;
      if ( !a4 || (v20 = v18, !*(_DWORD *)(a4 + 4)) )
        v20 = &EEL_EmptyUnicodeString;
      if ( !*(_QWORD *)v20->Data4 || !a4 || !*(_DWORD *)(a4 + 4) )
LABEL_26:
        v18 = &EEL_EmptyUnicodeString;
      v21 = (const GUID *)v11;
      v43 = a5;
      if ( !(_QWORD)v11 || !*(_QWORD *)(v11 + 8) )
        v21 = &EEL_EmptyUnicodeString;
      v22 = (const GUID *)((char *)v51 + 8);
      v23 = 0;
      v24 = _mm_srli_si128(v12, 8).m128i_u64[0];
      if ( !v12.m128i_i64[0] )
        v22 = &EEL_EmptyUnicodeString;
      LOBYTE(v23) = v24 != 0;
      v44 = v23;
      if ( v24 )
        v25 = *(_QWORD *)(v24 + 8);
      else
        v25 = 0LL;
      v49 = v25;
      if ( v24 )
        v26 = *(_DWORD *)(v24 + 4);
      else
        v26 = 0;
      v45 = v26;
      if ( !v24 || (v27 = (const GUID *)(v24 + 16), !*(_DWORD *)(v24 + 4)) )
        v27 = &EEL_EmptyUnicodeString;
      if ( !v27 )
        goto LABEL_48;
      if ( !v24 || (v28 = (const GUID *)(v24 + 16), !*(_DWORD *)(v24 + 4)) )
        v28 = &EEL_EmptyUnicodeString;
      if ( !*(_QWORD *)v28->Data4 || !v24 || (v29 = (const GUID *)(v24 + 16), !*(_DWORD *)(v24 + 4)) )
LABEL_48:
        v29 = &EEL_EmptyUnicodeString;
      v46 = (_QWORD)v13 != 0LL;
      if ( (_QWORD)v13 )
        v30 = *(_QWORD *)(v13 + 8);
      else
        v30 = 0LL;
      v50 = v30;
      if ( (_QWORD)v13 )
        v31 = *(_DWORD *)(v13 + 4);
      else
        v31 = 0;
      v47 = v31;
      if ( !(_QWORD)v13 || (v32 = (const GUID *)(v13 + 16), !*(_DWORD *)(v13 + 4)) )
        v32 = &EEL_EmptyUnicodeString;
      if ( !v32 )
        goto LABEL_65;
      if ( !(_QWORD)v13 || (v33 = (const GUID *)(v13 + 16), !*(_DWORD *)(v13 + 4)) )
        v33 = &EEL_EmptyUnicodeString;
      if ( !*(_QWORD *)v33->Data4 || !(_QWORD)v13 || (v34 = (const GUID *)(v13 + 16), !*(_DWORD *)(v13 + 4)) )
LABEL_65:
        v34 = &EEL_EmptyUnicodeString;
      v63 = 2LL;
      v35 = (const GUID *)((char *)&v52 + 8);
      v65[1] = 0;
      v36 = (const GUID *)((char *)&v53 + 8);
      v67 = 2LL;
      v69[1] = 0;
      v71 = 4LL;
      v62 = v65;
      if ( !(_QWORD)v14 )
        v35 = &EEL_EmptyUnicodeString;
      v64 = *(_QWORD *)a1->Data4;
      if ( !v54 )
        v36 = &EEL_EmptyUnicodeString;
      v65[0] = LOWORD(a1->Data1);
      v66 = v69;
      v68 = *(_QWORD *)v8->Data4;
      v69[0] = LOWORD(v8->Data1);
      v70 = &v40;
      v72 = &v41;
      v74 = &v48;
      v76 = &v42;
      v78 = v81;
      v80 = *(_QWORD *)v18->Data4;
      v81[0] = LOWORD(v18->Data1);
      v82 = &v43;
      v73 = 4LL;
      v75 = 8LL;
      v77 = 4LL;
      v79 = 2LL;
      v81[1] = 0;
      v83 = 4LL;
      Data1_low = LOWORD(v21->Data1);
      v86 = *(_QWORD *)v21->Data4;
      v88 = v91;
      v90 = *(_QWORD *)v22->Data4;
      v91[0] = LOWORD(v22->Data1);
      v92 = &v44;
      v94 = &v49;
      v96 = &v45;
      v84 = v87;
      v85 = 2LL;
      v87[0] = Data1_low;
      v87[1] = 0;
      v89 = 2LL;
      v91[1] = 0;
      v93 = 4LL;
      v95 = 8LL;
      v97 = 4LL;
      v38 = LOWORD(v29->Data1);
      v100 = *(_QWORD *)v29->Data4;
      v102 = &v46;
      v98 = v101;
      v99 = 2LL;
      v101[0] = v38;
      v101[1] = 0;
      v103 = 4LL;
      v104 = &v50;
      v105 = 8LL;
      v106 = &v47;
      v107 = 4LL;
      v39 = LOWORD(v34->Data1);
      v110 = *(_QWORD *)v34->Data4;
      *(_QWORD *)pRelatedActivityId.Data4 = v114;
      v113 = *(_QWORD *)v35->Data4;
      v114[0] = LOWORD(v35->Data1);
      v115 = v118;
      v117 = *(_QWORD *)v36->Data4;
      v118[0] = LOWORD(v36->Data1);
      p_pRelatedActivityId = &pRelatedActivityId;
      v109 = 2LL;
      pRelatedActivityId.Data1 = v39;
      *(_DWORD *)&pRelatedActivityId.Data2 = 0;
      v112 = 2LL;
      v114[1] = 0;
      v116 = 2LL;
      v118[1] = 0;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C008F0E8,
        &unk_1C006B3AA,
        v36,
        &pRelatedActivityId,
        0x1Fu,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v12 = v55;
      v11 = v56;
      v13 = v57;
      v14 = v58;
      v15 = v54;
    }
    v59[0] = v11;
    v59[1] = v12;
    v59[2] = v13;
    v59[3] = v14;
    v60 = v15;
    return EEL_FreeProcessInfo(v59);
  }
  return result;
}
