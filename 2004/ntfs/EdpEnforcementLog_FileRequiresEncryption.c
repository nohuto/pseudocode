/*
 * XREFs of EdpEnforcementLog_FileRequiresEncryption @ 0x1C0291294
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C0285758 (EfspFileRequiresEncryption.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002AE9C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     EEL_FreeProcessInfo @ 0x1C0291870 (EEL_FreeProcessInfo.c)
 *     EEL_GetProcessInfo @ 0x1C0291968 (EEL_GetProcessInfo.c)
 */

_UNKNOWN **__fastcall EdpEnforcementLog_FileRequiresEncryption(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        int a3,
        __int64 a4,
        int a5)
{
  _UNKNOWN **result; // rax
  __int64 ProcessInfo; // rax
  __int128 v11; // xmm1
  __m128i v12; // xmm2
  __int128 v13; // xmm3
  __int128 v14; // xmm4
  __int64 v15; // xmm0_8
  __int64 v16; // rax
  int v17; // eax
  unsigned __int16 *v18; // rcx
  void *v19; // rax
  _QWORD *v20; // rax
  unsigned __int16 *v21; // rax
  int v22; // ecx
  unsigned __int64 v23; // xmm0_8
  unsigned __int16 *v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  void *v27; // rax
  _QWORD *v28; // rax
  unsigned __int16 *v29; // rax
  int v30; // ecx
  __int64 v31; // rax
  int v32; // eax
  void *v33; // rax
  _QWORD *v34; // rax
  unsigned __int16 *v35; // rax
  int v36; // ecx
  unsigned __int16 *v37; // rcx
  int v38; // eax
  unsigned __int16 *v39; // rcx
  int v40; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v41; // [rsp+3Ch] [rbp-CCh] BYREF
  int v42; // [rsp+40h] [rbp-C8h] BYREF
  int v43; // [rsp+44h] [rbp-C4h] BYREF
  BOOL v44; // [rsp+48h] [rbp-C0h] BYREF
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
  __int128 v55; // [rsp+C8h] [rbp-40h]
  __m128i v56; // [rsp+D8h] [rbp-30h]
  __int128 v57; // [rsp+E8h] [rbp-20h]
  __int128 v58; // [rsp+F8h] [rbp-10h]
  _OWORD v59[4]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v60; // [rsp+148h] [rbp+40h]
  _BYTE v61[32]; // [rsp+158h] [rbp+50h] BYREF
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
  BOOL *v92; // [rsp+268h] [rbp+160h]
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
  _DWORD *v108; // [rsp+2E8h] [rbp+1E0h]
  __int64 v109; // [rsp+2F0h] [rbp+1E8h]
  __int64 v110; // [rsp+2F8h] [rbp+1F0h]
  _DWORD v111[2]; // [rsp+300h] [rbp+1F8h] BYREF
  _DWORD *v112; // [rsp+308h] [rbp+200h]
  __int64 v113; // [rsp+310h] [rbp+208h]
  __int64 v114; // [rsp+318h] [rbp+210h]
  _DWORD v115[2]; // [rsp+320h] [rbp+218h] BYREF
  _DWORD *v116; // [rsp+328h] [rbp+220h]
  __int64 v117; // [rsp+330h] [rbp+228h]
  __int64 v118; // [rsp+338h] [rbp+230h]
  _DWORD v119[2]; // [rsp+340h] [rbp+238h] BYREF
  _UNKNOWN *retaddr; // [rsp+370h] [rbp+268h] BYREF

  result = &retaddr;
  if ( dword_1C00940B0 )
  {
    ProcessInfo = EEL_GetProcessInfo(v59);
    v11 = *(_OWORD *)ProcessInfo;
    v12 = *(__m128i *)(ProcessInfo + 16);
    v13 = *(_OWORD *)(ProcessInfo + 32);
    v14 = *(_OWORD *)(ProcessInfo + 48);
    v15 = *(_QWORD *)(ProcessInfo + 64);
    v55 = v11;
    v51[0] = v11;
    v56 = v12;
    v51[1] = v12;
    v57 = v13;
    v52 = v13;
    v58 = v14;
    v53 = v14;
    v54 = v15;
    if ( (unsigned int)dword_1C00940B0 > 5 )
    {
      if ( !a1 || !*((_QWORD *)a1 + 1) )
        a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v63 = 2LL;
      v62 = v65;
      v64 = *((_QWORD *)a1 + 1);
      v65[0] = *a1;
      v65[1] = 0;
      if ( !a2 || !*((_QWORD *)a2 + 1) )
        a2 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v67 = 2LL;
      v66 = v69;
      v68 = *((_QWORD *)a2 + 1);
      v69[0] = *a2;
      v70 = &v40;
      v69[1] = 0;
      v41 = a4 != 0;
      v72 = &v41;
      v40 = a3;
      v71 = 4LL;
      v73 = 4LL;
      if ( a4 )
        v16 = *(_QWORD *)(a4 + 8);
      else
        v16 = 0LL;
      v48 = v16;
      v74 = &v48;
      v75 = 8LL;
      if ( a4 )
        v17 = *(_DWORD *)(a4 + 4);
      else
        v17 = 0;
      v42 = v17;
      v76 = &v42;
      v77 = 4LL;
      if ( a4 && *(_DWORD *)(a4 + 4) )
      {
        v18 = (unsigned __int16 *)(a4 + 16);
        v19 = (void *)(a4 + 16);
      }
      else
      {
        v19 = &EEL_EmptyUnicodeString;
        v18 = (unsigned __int16 *)(a4 + 16);
      }
      if ( !v19 )
        goto LABEL_26;
      if ( !a4 || (v20 = v18, !*(_DWORD *)(a4 + 4)) )
        v20 = &EEL_EmptyUnicodeString;
      if ( !v20[1] || !a4 || !*(_DWORD *)(a4 + 4) )
LABEL_26:
        v18 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v79 = 2LL;
      v78 = v81;
      v80 = *((_QWORD *)v18 + 1);
      v81[0] = *v18;
      v43 = a5;
      v82 = &v43;
      v21 = (unsigned __int16 *)v11;
      v81[1] = 0;
      v83 = 4LL;
      if ( !(_QWORD)v11 || !*(_QWORD *)(v11 + 8) )
        v21 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v22 = *v21;
      v86 = *((_QWORD *)v21 + 1);
      v87[0] = v22;
      v23 = _mm_srli_si128(v12, 8).m128i_u64[0];
      v88 = v91;
      v24 = (unsigned __int16 *)v51 + 4;
      if ( !v12.m128i_i64[0] )
        v24 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v84 = v87;
      v85 = 2LL;
      v87[1] = 0;
      v89 = 2LL;
      v90 = *((_QWORD *)v24 + 1);
      v91[0] = *v24;
      v91[1] = 0;
      v93 = 4LL;
      v44 = v23 != 0;
      v92 = &v44;
      if ( v23 )
        v25 = *(_QWORD *)(v23 + 8);
      else
        v25 = 0LL;
      v49 = v25;
      v94 = &v49;
      v95 = 8LL;
      if ( v23 )
        v26 = *(_DWORD *)(v23 + 4);
      else
        v26 = 0;
      v45 = v26;
      v96 = &v45;
      v97 = 4LL;
      if ( !v23 || (v27 = (void *)(v23 + 16), !*(_DWORD *)(v23 + 4)) )
        v27 = &EEL_EmptyUnicodeString;
      if ( !v27 )
        goto LABEL_48;
      if ( !v23 || (v28 = (_QWORD *)(v23 + 16), !*(_DWORD *)(v23 + 4)) )
        v28 = &EEL_EmptyUnicodeString;
      if ( !v28[1] || !v23 || (v29 = (unsigned __int16 *)(v23 + 16), !*(_DWORD *)(v23 + 4)) )
LABEL_48:
        v29 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v30 = *v29;
      v100 = *((_QWORD *)v29 + 1);
      v101[0] = v30;
      v98 = v101;
      v99 = 2LL;
      v101[1] = 0;
      v46 = (_QWORD)v13 != 0LL;
      v102 = &v46;
      v103 = 4LL;
      if ( (_QWORD)v13 )
        v31 = *(_QWORD *)(v13 + 8);
      else
        v31 = 0LL;
      v50 = v31;
      v104 = &v50;
      v105 = 8LL;
      if ( (_QWORD)v13 )
        v32 = *(_DWORD *)(v13 + 4);
      else
        v32 = 0;
      v47 = v32;
      v106 = &v47;
      v107 = 4LL;
      if ( !(_QWORD)v13 || (v33 = (void *)(v13 + 16), !*(_DWORD *)(v13 + 4)) )
        v33 = &EEL_EmptyUnicodeString;
      if ( !v33 )
        goto LABEL_65;
      if ( !(_QWORD)v13 || (v34 = (_QWORD *)(v13 + 16), !*(_DWORD *)(v13 + 4)) )
        v34 = &EEL_EmptyUnicodeString;
      if ( !v34[1] || !(_QWORD)v13 || (v35 = (unsigned __int16 *)(v13 + 16), !*(_DWORD *)(v13 + 4)) )
LABEL_65:
        v35 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v36 = *v35;
      v110 = *((_QWORD *)v35 + 1);
      v111[0] = v36;
      v108 = v111;
      v112 = v115;
      v37 = (unsigned __int16 *)&v52 + 4;
      if ( !(_QWORD)v14 )
        v37 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v109 = 2LL;
      v111[1] = 0;
      v113 = 2LL;
      v114 = *((_QWORD *)v37 + 1);
      v38 = *v37;
      v39 = (unsigned __int16 *)&v53 + 4;
      if ( !v54 )
        v39 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v115[0] = v38;
      v115[1] = 0;
      v116 = v119;
      v117 = 2LL;
      v118 = *((_QWORD *)v39 + 1);
      v119[0] = *v39;
      v119[1] = 0;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00940B0,
        (unsigned __int8 *)dword_1C006FBC7,
        0LL,
        0LL,
        0x1Fu,
        (PEVENT_DATA_DESCRIPTOR)v61);
      v11 = v55;
      v12 = v56;
      v13 = v57;
      v14 = v58;
      v15 = v54;
    }
    v59[0] = v11;
    v59[1] = v12;
    v59[2] = v13;
    v59[3] = v14;
    v60 = v15;
    return (_UNKNOWN **)EEL_FreeProcessInfo(v59);
  }
  return result;
}
