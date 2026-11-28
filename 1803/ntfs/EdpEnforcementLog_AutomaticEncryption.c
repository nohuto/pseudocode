/*
 * XREFs of EdpEnforcementLog_AutomaticEncryption @ 0x1C022FB4C
 * Callers:
 *     EfspPostCreate @ 0x1C0226FE0 (EfspPostCreate.c)
 * Callees:
 *     _TlgWrite @ 0x1C00017AC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     EEL_FreeProcessInfo @ 0x1C0230CA8 (EEL_FreeProcessInfo.c)
 *     EEL_GetProcessInfo @ 0x1C0230D88 (EEL_GetProcessInfo.c)
 */

_UNKNOWN **__fastcall EdpEnforcementLog_AutomaticEncryption(const GUID *a1, __int64 a2, int a3)
{
  _UNKNOWN **result; // rax
  __int64 ProcessInfo; // rax
  __int128 v8; // xmm2
  __m128i v9; // xmm1
  __int128 v10; // xmm3
  __int128 v11; // xmm4
  __int64 v12; // xmm0_8
  const GUID *v13; // r9
  const GUID *v14; // r14
  int v15; // eax
  unsigned __int64 v16; // xmm0_8
  __int64 v17; // rax
  int v18; // eax
  const GUID *v19; // rax
  const GUID *v20; // rax
  const GUID *v21; // rsi
  __int64 v22; // rax
  int v23; // eax
  const GUID *v24; // rax
  const GUID *v25; // rax
  const GUID *v26; // r8
  const GUID *v27; // r10
  const GUID *v28; // r11
  int v29; // eax
  __int64 v30; // rax
  int v31; // eax
  const GUID *v32; // rdx
  const GUID *v33; // rax
  const GUID *v34; // rax
  int Data1_low; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  int v38; // [rsp+38h] [rbp-D0h] BYREF
  int v39; // [rsp+3Ch] [rbp-CCh] BYREF
  BOOL v40; // [rsp+40h] [rbp-C8h] BYREF
  int v41; // [rsp+44h] [rbp-C4h] BYREF
  int v42; // [rsp+48h] [rbp-C0h] BYREF
  int v43; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v44; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v48[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v49; // [rsp+98h] [rbp-70h] BYREF
  __int128 v50; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v51; // [rsp+B8h] [rbp-50h]
  __m128i v52; // [rsp+C8h] [rbp-40h]
  __int128 v53; // [rsp+D8h] [rbp-30h]
  __int128 v54; // [rsp+E8h] [rbp-20h]
  __int128 v55; // [rsp+F8h] [rbp-10h]
  _OWORD v56[4]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v57; // [rsp+148h] [rbp+40h]
  _BYTE pData[32]; // [rsp+158h] [rbp+50h] BYREF
  _DWORD *v59; // [rsp+178h] [rbp+70h]
  __int64 v60; // [rsp+180h] [rbp+78h]
  __int64 v61; // [rsp+188h] [rbp+80h]
  _DWORD v62[2]; // [rsp+190h] [rbp+88h] BYREF
  _DWORD *v63; // [rsp+198h] [rbp+90h]
  __int64 v64; // [rsp+1A0h] [rbp+98h]
  __int64 v65; // [rsp+1A8h] [rbp+A0h]
  _DWORD v66[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _DWORD *v67; // [rsp+1B8h] [rbp+B0h]
  __int64 v68; // [rsp+1C0h] [rbp+B8h]
  __int64 v69; // [rsp+1C8h] [rbp+C0h]
  _DWORD v70[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  int *v71; // [rsp+1D8h] [rbp+D0h]
  __int64 v72; // [rsp+1E0h] [rbp+D8h]
  __int64 *v73; // [rsp+1E8h] [rbp+E0h]
  __int64 v74; // [rsp+1F0h] [rbp+E8h]
  int *v75; // [rsp+1F8h] [rbp+F0h]
  __int64 v76; // [rsp+200h] [rbp+F8h]
  GUID *p_pRelatedActivityId; // [rsp+208h] [rbp+100h]
  __int64 v78; // [rsp+210h] [rbp+108h]
  __int64 v79; // [rsp+218h] [rbp+110h]
  GUID pRelatedActivityId; // [rsp+220h] [rbp+118h] BYREF
  __int64 v81; // [rsp+230h] [rbp+128h]
  __int64 *v82; // [rsp+238h] [rbp+130h]
  __int64 v83; // [rsp+240h] [rbp+138h]
  int *v84; // [rsp+248h] [rbp+140h]
  __int64 v85; // [rsp+250h] [rbp+148h]
  GUID *p_pActivityId; // [rsp+258h] [rbp+150h]
  __int64 v87; // [rsp+260h] [rbp+158h]
  __int64 v88; // [rsp+268h] [rbp+160h]
  GUID pActivityId; // [rsp+270h] [rbp+168h] BYREF
  __int64 v90; // [rsp+280h] [rbp+178h]
  __int64 v91; // [rsp+288h] [rbp+180h]
  _DWORD v92[2]; // [rsp+290h] [rbp+188h] BYREF
  _DWORD *v93; // [rsp+298h] [rbp+190h]
  __int64 v94; // [rsp+2A0h] [rbp+198h]
  __int64 v95; // [rsp+2A8h] [rbp+1A0h]
  _DWORD v96[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  int *v97; // [rsp+2B8h] [rbp+1B0h]
  __int64 v98; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v99; // [rsp+2C8h] [rbp+1C0h]
  __int64 v100; // [rsp+2D0h] [rbp+1C8h]
  int *v101; // [rsp+2D8h] [rbp+1D0h]
  __int64 v102; // [rsp+2E0h] [rbp+1D8h]
  _DWORD *v103; // [rsp+2E8h] [rbp+1E0h]
  __int64 v104; // [rsp+2F0h] [rbp+1E8h]
  __int64 v105; // [rsp+2F8h] [rbp+1F0h]
  _DWORD v106[2]; // [rsp+300h] [rbp+1F8h] BYREF
  __int64 *v107; // [rsp+308h] [rbp+200h]
  __int64 v108; // [rsp+310h] [rbp+208h]
  _UNKNOWN *retaddr; // [rsp+350h] [rbp+248h] BYREF

  result = &retaddr;
  if ( dword_1C0086140 )
  {
    ProcessInfo = EEL_GetProcessInfo(v56);
    v8 = *(_OWORD *)ProcessInfo;
    v9 = *(__m128i *)(ProcessInfo + 16);
    v10 = *(_OWORD *)(ProcessInfo + 32);
    v11 = *(_OWORD *)(ProcessInfo + 48);
    v12 = *(_QWORD *)(ProcessInfo + 64);
    v53 = v8;
    v48[0] = v8;
    v52 = v9;
    v48[1] = v9;
    v54 = v10;
    v49 = v10;
    v55 = v11;
    v50 = v11;
    v51 = v12;
    if ( dword_1C0086140 > 5u )
    {
      if ( !a1 || !*(_QWORD *)a1->Data4 )
        a1 = &EEL_EmptyUnicodeString;
      v13 = (const GUID *)v8;
      if ( !(_QWORD)v8 || !*(_QWORD *)(v8 + 8) )
        v13 = &EEL_EmptyUnicodeString;
      v14 = (const GUID *)((char *)v48 + 8);
      v15 = 0;
      v16 = _mm_srli_si128(v9, 8).m128i_u64[0];
      if ( !v9.m128i_i64[0] )
        v14 = &EEL_EmptyUnicodeString;
      LOBYTE(v15) = v16 != 0;
      v38 = v15;
      if ( v16 )
        v17 = *(_QWORD *)(v16 + 8);
      else
        v17 = 0LL;
      v45 = v17;
      if ( v16 )
        v18 = *(_DWORD *)(v16 + 4);
      else
        v18 = 0;
      v39 = v18;
      if ( !v16 || (v19 = (const GUID *)(v16 + 16), !*(_DWORD *)(v16 + 4)) )
        v19 = &EEL_EmptyUnicodeString;
      if ( !v19 )
        goto LABEL_27;
      if ( !v16 || (v20 = (const GUID *)(v16 + 16), !*(_DWORD *)(v16 + 4)) )
        v20 = &EEL_EmptyUnicodeString;
      if ( !*(_QWORD *)v20->Data4 || !v16 || (v21 = (const GUID *)(v16 + 16), !*(_DWORD *)(v16 + 4)) )
LABEL_27:
        v21 = &EEL_EmptyUnicodeString;
      v40 = (_QWORD)v10 != 0LL;
      if ( (_QWORD)v10 )
        v22 = *(_QWORD *)(v10 + 8);
      else
        v22 = 0LL;
      v46 = v22;
      if ( (_QWORD)v10 )
        v23 = *(_DWORD *)(v10 + 4);
      else
        v23 = 0;
      v41 = v23;
      if ( !(_QWORD)v10 || (v24 = (const GUID *)(v10 + 16), !*(_DWORD *)(v10 + 4)) )
        v24 = &EEL_EmptyUnicodeString;
      if ( !v24 )
        goto LABEL_44;
      if ( !(_QWORD)v10 || (v25 = (const GUID *)(v10 + 16), !*(_DWORD *)(v10 + 4)) )
        v25 = &EEL_EmptyUnicodeString;
      if ( !*(_QWORD *)v25->Data4 || !(_QWORD)v10 || (v26 = (const GUID *)(v10 + 16), !*(_DWORD *)(v10 + 4)) )
LABEL_44:
        v26 = &EEL_EmptyUnicodeString;
      v27 = (const GUID *)((char *)&v49 + 8);
      v28 = (const GUID *)((char *)&v50 + 8);
      v29 = 0;
      if ( !(_QWORD)v11 )
        v27 = &EEL_EmptyUnicodeString;
      if ( !v51 )
        v28 = &EEL_EmptyUnicodeString;
      LOBYTE(v29) = a2 != 0;
      v42 = v29;
      if ( a2 )
        v30 = *(_QWORD *)(a2 + 8);
      else
        v30 = 0LL;
      v47 = v30;
      if ( a2 )
        v31 = *(_DWORD *)(a2 + 4);
      else
        v31 = 0;
      v43 = v31;
      if ( a2 && *(_DWORD *)(a2 + 4) )
      {
        v32 = (const GUID *)(a2 + 16);
        v33 = (const GUID *)(a2 + 16);
      }
      else
      {
        v33 = &EEL_EmptyUnicodeString;
        v32 = (const GUID *)(a2 + 16);
      }
      if ( !v33 )
        goto LABEL_66;
      if ( !a2 || (v34 = v32, !*(_DWORD *)(a2 + 4)) )
        v34 = &EEL_EmptyUnicodeString;
      if ( !*(_QWORD *)v34->Data4 || !a2 || !*(_DWORD *)(a2 + 4) )
LABEL_66:
        v32 = &EEL_EmptyUnicodeString;
      LODWORD(v44) = a3;
      v59 = v62;
      v61 = *(_QWORD *)a1->Data4;
      v62[0] = LOWORD(a1->Data1);
      v60 = 2LL;
      v62[1] = 0;
      Data1_low = LOWORD(v13->Data1);
      v65 = *(_QWORD *)v13->Data4;
      v67 = v70;
      v69 = *(_QWORD *)v14->Data4;
      v70[0] = LOWORD(v14->Data1);
      v71 = &v38;
      v73 = &v45;
      v75 = &v39;
      v63 = v66;
      v64 = 2LL;
      v66[0] = Data1_low;
      v66[1] = 0;
      v68 = 2LL;
      v70[1] = 0;
      v72 = 4LL;
      v74 = 8LL;
      v76 = 4LL;
      v36 = LOWORD(v21->Data1);
      v79 = *(_QWORD *)v21->Data4;
      *(_QWORD *)pRelatedActivityId.Data4 = &v40;
      v82 = &v46;
      v84 = &v41;
      p_pRelatedActivityId = &pRelatedActivityId;
      v78 = 2LL;
      pRelatedActivityId.Data1 = v36;
      *(_DWORD *)&pRelatedActivityId.Data2 = 0;
      v81 = 4LL;
      v83 = 8LL;
      v85 = 4LL;
      v37 = LOWORD(v26->Data1);
      v88 = *(_QWORD *)v26->Data4;
      *(_QWORD *)pActivityId.Data4 = v92;
      v91 = *(_QWORD *)v27->Data4;
      v92[0] = LOWORD(v27->Data1);
      v93 = v96;
      v95 = *(_QWORD *)v28->Data4;
      v96[0] = LOWORD(v28->Data1);
      v97 = &v42;
      v99 = &v47;
      p_pActivityId = &pActivityId;
      v87 = 2LL;
      pActivityId.Data1 = v37;
      *(_DWORD *)&pActivityId.Data2 = 0;
      v90 = 2LL;
      v92[1] = 0;
      v94 = 2LL;
      v96[1] = 0;
      v98 = 4LL;
      v100 = 8LL;
      v102 = 4LL;
      v101 = &v43;
      v103 = v106;
      v105 = *(_QWORD *)v32->Data4;
      v106[0] = LOWORD(v32->Data1);
      v107 = &v44;
      v104 = 2LL;
      v106[1] = 0;
      v108 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C0086140,
        &unk_1C0063A61,
        &pActivityId,
        &pRelatedActivityId,
        0x1Cu,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v9 = v52;
      v8 = v53;
      v10 = v54;
      v11 = v55;
      v12 = v51;
    }
    v56[0] = v8;
    v56[1] = v9;
    v56[2] = v10;
    v56[3] = v11;
    v57 = v12;
    return (_UNKNOWN **)EEL_FreeProcessInfo(v56);
  }
  return result;
}
