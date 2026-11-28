/*
 * XREFs of EdpEnforcementLog_FileAccessDenied @ 0x1C025B5D4
 * Callers:
 *     EfspPostCreate @ 0x1C0251364 (EfspPostCreate.c)
 * Callees:
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     TraceLoggingProviderEnabled @ 0x1C0060D90 (TraceLoggingProviderEnabled.c)
 *     EEL_FreeProcessInfo @ 0x1C025C1C4 (EEL_FreeProcessInfo.c)
 *     EEL_GetExtension @ 0x1C025C23C (EEL_GetExtension.c)
 *     EEL_GetProcessInfo @ 0x1C025C2B4 (EEL_GetProcessInfo.c)
 */

BOOLEAN __fastcall EdpEnforcementLog_FileAccessDenied(const GUID *a1, __int64 a2, ULONGLONG a3)
{
  int v4; // r12d
  BOOLEAN result; // al
  __int64 ProcessInfo; // rax
  __int128 v8; // xmm2
  __m128i v9; // xmm1
  __int128 v10; // xmm3
  __int128 v11; // xmm4
  __int64 v12; // xmm0_8
  __int128 v13; // xmm4
  const GUID *v14; // r14
  const GUID *v15; // r11
  const GUID *v16; // r15
  int v17; // eax
  unsigned __int64 v18; // xmm0_8
  __int64 v19; // rax
  int v20; // eax
  const GUID *v21; // rax
  const GUID *v22; // rax
  const GUID *v23; // rsi
  __int64 v24; // rax
  int v25; // eax
  const GUID *v26; // rax
  const GUID *v27; // rax
  const GUID *v28; // r8
  const GUID *v29; // r9
  const GUID *v30; // r10
  int v31; // eax
  __int64 v32; // rax
  int v33; // eax
  const GUID *v34; // rdx
  const GUID *v35; // rax
  const GUID *v36; // rax
  int Data1_low; // ecx
  int v38; // ecx
  unsigned int v39; // ecx
  int v40; // eax
  int v41; // [rsp+38h] [rbp-D0h] BYREF
  int v42; // [rsp+3Ch] [rbp-CCh] BYREF
  BOOL v43; // [rsp+40h] [rbp-C8h] BYREF
  int v44; // [rsp+44h] [rbp-C4h] BYREF
  int v45; // [rsp+48h] [rbp-C0h] BYREF
  int v46; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v47; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v48; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v49; // [rsp+60h] [rbp-A8h]
  __int64 v50; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v51; // [rsp+70h] [rbp-98h] BYREF
  __int64 v52; // [rsp+78h] [rbp-90h] BYREF
  _OWORD v53[2]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v54; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v55; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v56; // [rsp+C8h] [rbp-40h]
  __m128i v57; // [rsp+D8h] [rbp-30h]
  __int128 v58; // [rsp+E8h] [rbp-20h]
  __int128 v59; // [rsp+F8h] [rbp-10h]
  __int128 v60; // [rsp+108h] [rbp+0h]
  _OWORD v61[4]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v62; // [rsp+158h] [rbp+50h]
  _BYTE pData[32]; // [rsp+168h] [rbp+60h] BYREF
  _DWORD *v64; // [rsp+188h] [rbp+80h]
  __int64 v65; // [rsp+190h] [rbp+88h]
  __int64 v66; // [rsp+198h] [rbp+90h]
  _DWORD v67[2]; // [rsp+1A0h] [rbp+98h] BYREF
  _DWORD *v68; // [rsp+1A8h] [rbp+A0h]
  __int64 v69; // [rsp+1B0h] [rbp+A8h]
  __int64 v70; // [rsp+1B8h] [rbp+B0h]
  _DWORD v71[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  _DWORD *v72; // [rsp+1C8h] [rbp+C0h]
  __int64 v73; // [rsp+1D0h] [rbp+C8h]
  __int64 v74; // [rsp+1D8h] [rbp+D0h]
  _DWORD v75[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  _DWORD *v76; // [rsp+1E8h] [rbp+E0h]
  __int64 v77; // [rsp+1F0h] [rbp+E8h]
  __int64 v78; // [rsp+1F8h] [rbp+F0h]
  _DWORD v79[2]; // [rsp+200h] [rbp+F8h] BYREF
  int *v80; // [rsp+208h] [rbp+100h]
  __int64 v81; // [rsp+210h] [rbp+108h]
  __int64 *v82; // [rsp+218h] [rbp+110h]
  __int64 v83; // [rsp+220h] [rbp+118h]
  int *v84; // [rsp+228h] [rbp+120h]
  __int64 v85; // [rsp+230h] [rbp+128h]
  _DWORD *v86; // [rsp+238h] [rbp+130h]
  __int64 v87; // [rsp+240h] [rbp+138h]
  __int64 v88; // [rsp+248h] [rbp+140h]
  _DWORD v89[2]; // [rsp+250h] [rbp+148h] BYREF
  BOOL *v90; // [rsp+258h] [rbp+150h]
  __int64 v91; // [rsp+260h] [rbp+158h]
  __int64 *v92; // [rsp+268h] [rbp+160h]
  __int64 v93; // [rsp+270h] [rbp+168h]
  int *v94; // [rsp+278h] [rbp+170h]
  __int64 v95; // [rsp+280h] [rbp+178h]
  GUID *p_pActivityId; // [rsp+288h] [rbp+180h]
  __int64 v97; // [rsp+290h] [rbp+188h]
  __int64 v98; // [rsp+298h] [rbp+190h]
  GUID pActivityId; // [rsp+2A0h] [rbp+198h] BYREF
  __int64 v100; // [rsp+2B0h] [rbp+1A8h]
  __int64 v101; // [rsp+2B8h] [rbp+1B0h]
  _DWORD v102[2]; // [rsp+2C0h] [rbp+1B8h] BYREF
  _DWORD *v103; // [rsp+2C8h] [rbp+1C0h]
  __int64 v104; // [rsp+2D0h] [rbp+1C8h]
  __int64 v105; // [rsp+2D8h] [rbp+1D0h]
  _DWORD v106[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  int *v107; // [rsp+2E8h] [rbp+1E0h]
  __int64 v108; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v109; // [rsp+2F8h] [rbp+1F0h]
  __int64 v110; // [rsp+300h] [rbp+1F8h]
  int *v111; // [rsp+308h] [rbp+200h]
  __int64 v112; // [rsp+310h] [rbp+208h]
  _DWORD *v113; // [rsp+318h] [rbp+210h]
  __int64 v114; // [rsp+320h] [rbp+218h]
  __int64 v115; // [rsp+328h] [rbp+220h]
  _DWORD v116[2]; // [rsp+330h] [rbp+228h] BYREF
  __int64 *v117; // [rsp+338h] [rbp+230h]
  __int64 v118; // [rsp+340h] [rbp+238h]

  v4 = a3;
  result = TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_1C008F0E8, a2, a3);
  if ( result )
  {
    ProcessInfo = EEL_GetProcessInfo(v61);
    v8 = *(_OWORD *)ProcessInfo;
    v9 = *(__m128i *)(ProcessInfo + 16);
    v10 = *(_OWORD *)(ProcessInfo + 32);
    v11 = *(_OWORD *)(ProcessInfo + 48);
    v12 = *(_QWORD *)(ProcessInfo + 64);
    v58 = v8;
    v48 = 0LL;
    v53[0] = v8;
    v57 = v9;
    v49 = 0LL;
    v53[1] = v9;
    v59 = v10;
    v54 = v10;
    v60 = v11;
    v55 = v11;
    v56 = v12;
    EEL_GetExtension(a1, &v48);
    if ( dword_1C008F0E8 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F0E8, 0x200000000000uLL) )
    {
      if ( !a1 || !*(_QWORD *)a1->Data4 )
        a1 = &EEL_EmptyUnicodeString;
      v14 = (const GUID *)&v48;
      v15 = (const GUID *)v8;
      if ( !v49 )
        v14 = &EEL_EmptyUnicodeString;
      if ( !(_QWORD)v8 || !*(_QWORD *)(v8 + 8) )
        v15 = &EEL_EmptyUnicodeString;
      v16 = (const GUID *)((char *)v53 + 8);
      v17 = 0;
      v18 = _mm_srli_si128(v9, 8).m128i_u64[0];
      if ( !v9.m128i_i64[0] )
        v16 = &EEL_EmptyUnicodeString;
      LOBYTE(v17) = v18 != 0;
      v41 = v17;
      if ( v18 )
        v19 = *(_QWORD *)(v18 + 8);
      else
        v19 = 0LL;
      v50 = v19;
      if ( v18 )
        v20 = *(_DWORD *)(v18 + 4);
      else
        v20 = 0;
      v42 = v20;
      if ( !v18 || (v21 = (const GUID *)(v18 + 16), !*(_DWORD *)(v18 + 4)) )
        v21 = &EEL_EmptyUnicodeString;
      if ( !v21 )
        goto LABEL_30;
      if ( !v18 || (v22 = (const GUID *)(v18 + 16), !*(_DWORD *)(v18 + 4)) )
        v22 = &EEL_EmptyUnicodeString;
      if ( !*(_QWORD *)v22->Data4 || !v18 || (v23 = (const GUID *)(v18 + 16), !*(_DWORD *)(v18 + 4)) )
LABEL_30:
        v23 = &EEL_EmptyUnicodeString;
      v43 = (_QWORD)v10 != 0LL;
      if ( (_QWORD)v10 )
        v24 = *(_QWORD *)(v10 + 8);
      else
        v24 = 0LL;
      v51 = v24;
      if ( (_QWORD)v10 )
        v25 = *(_DWORD *)(v10 + 4);
      else
        v25 = 0;
      v44 = v25;
      if ( !(_QWORD)v10 || (v26 = (const GUID *)(v10 + 16), !*(_DWORD *)(v10 + 4)) )
        v26 = &EEL_EmptyUnicodeString;
      if ( !v26 )
        goto LABEL_47;
      if ( !(_QWORD)v10 || (v27 = (const GUID *)(v10 + 16), !*(_DWORD *)(v10 + 4)) )
        v27 = &EEL_EmptyUnicodeString;
      if ( !*(_QWORD *)v27->Data4 || !(_QWORD)v10 || (v28 = (const GUID *)(v10 + 16), !*(_DWORD *)(v10 + 4)) )
LABEL_47:
        v28 = &EEL_EmptyUnicodeString;
      v29 = (const GUID *)((char *)&v54 + 8);
      v30 = (const GUID *)((char *)&v55 + 8);
      v31 = 0;
      if ( !(_QWORD)v13 )
        v29 = &EEL_EmptyUnicodeString;
      if ( !v56 )
        v30 = &EEL_EmptyUnicodeString;
      LOBYTE(v31) = a2 != 0;
      v45 = v31;
      if ( a2 )
        v32 = *(_QWORD *)(a2 + 8);
      else
        v32 = 0LL;
      v52 = v32;
      if ( a2 )
        v33 = *(_DWORD *)(a2 + 4);
      else
        v33 = 0;
      v46 = v33;
      if ( a2 && *(_DWORD *)(a2 + 4) )
      {
        v34 = (const GUID *)(a2 + 16);
        v35 = (const GUID *)(a2 + 16);
      }
      else
      {
        v35 = &EEL_EmptyUnicodeString;
        v34 = (const GUID *)(a2 + 16);
      }
      if ( !v35 )
        goto LABEL_69;
      if ( !a2 || (v36 = v34, !*(_DWORD *)(a2 + 4)) )
        v36 = &EEL_EmptyUnicodeString;
      if ( !*(_QWORD *)v36->Data4 || !a2 || !*(_DWORD *)(a2 + 4) )
LABEL_69:
        v34 = &EEL_EmptyUnicodeString;
      LODWORD(v47) = v4;
      v64 = v67;
      v66 = *(_QWORD *)a1->Data4;
      v67[0] = LOWORD(a1->Data1);
      v68 = v71;
      v70 = *(_QWORD *)v14->Data4;
      v71[0] = LOWORD(v14->Data1);
      v65 = 2LL;
      v67[1] = 0;
      v69 = 2LL;
      v71[1] = 0;
      Data1_low = LOWORD(v15->Data1);
      v74 = *(_QWORD *)v15->Data4;
      v76 = v79;
      v78 = *(_QWORD *)v16->Data4;
      v79[0] = LOWORD(v16->Data1);
      v80 = &v41;
      v82 = &v50;
      v84 = &v42;
      v72 = v75;
      v73 = 2LL;
      v75[0] = Data1_low;
      v75[1] = 0;
      v77 = 2LL;
      v79[1] = 0;
      v81 = 4LL;
      v83 = 8LL;
      v85 = 4LL;
      v38 = LOWORD(v23->Data1);
      v88 = *(_QWORD *)v23->Data4;
      v90 = &v43;
      v92 = &v51;
      v94 = &v44;
      v86 = v89;
      v87 = 2LL;
      v89[0] = v38;
      v89[1] = 0;
      v91 = 4LL;
      v93 = 8LL;
      v95 = 4LL;
      v39 = LOWORD(v28->Data1);
      v98 = *(_QWORD *)v28->Data4;
      *(_QWORD *)pActivityId.Data4 = v102;
      v101 = *(_QWORD *)v29->Data4;
      v102[0] = LOWORD(v29->Data1);
      v103 = v106;
      v105 = *(_QWORD *)v30->Data4;
      v40 = LOWORD(v30->Data1);
      p_pActivityId = &pActivityId;
      v97 = 2LL;
      pActivityId.Data1 = v39;
      *(_DWORD *)&pActivityId.Data2 = 0;
      v100 = 2LL;
      v102[1] = 0;
      v104 = 2LL;
      v106[0] = v40;
      v107 = &v45;
      v109 = &v52;
      v111 = &v46;
      v113 = v116;
      v115 = *(_QWORD *)v34->Data4;
      v116[0] = LOWORD(v34->Data1);
      v117 = &v47;
      v106[1] = 0;
      v108 = 4LL;
      v110 = 8LL;
      v112 = 4LL;
      v114 = 2LL;
      v116[1] = 0;
      v118 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C008F0E8,
        &unk_1C006AD85,
        &pActivityId,
        v29,
        0x1Eu,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v9 = v57;
      v8 = v58;
      v10 = v59;
      v13 = v60;
      v12 = v56;
    }
    v61[0] = v8;
    v61[1] = v9;
    v61[2] = v10;
    v61[3] = v13;
    v62 = v12;
    return EEL_FreeProcessInfo(v61);
  }
  return result;
}
