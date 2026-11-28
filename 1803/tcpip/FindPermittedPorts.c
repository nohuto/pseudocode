/*
 * XREFs of FindPermittedPorts @ 0x1C00470FC
 * Callers:
 *     InetAcquirePort @ 0x1C0046908 (InetAcquirePort.c)
 *     WfpAleValidateWildcardPortRange @ 0x1C012BBB8 (WfpAleValidateWildcardPortRange.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     BuildEnumConditions @ 0x1C004743C (BuildEnumConditions.c)
 *     GetFilterPortRange @ 0x1C0090D6C (GetFilterPortRange.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C0094E71 (__chkstk_0.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 *     FindClosestMatchingPermitFilter @ 0x1C01371D8 (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1C0137498 (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C01375E0 (IsBlockedByHigherWeightFilter.c)
 *     IsIntersectingRange @ 0x1C01376AC (IsIntersectingRange.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C01378B0 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 *     IsRangeFullyContained @ 0x1C0137A40 (IsRangeFullyContained.c)
 */

__int64 __fastcall FindPermittedPorts(
        unsigned __int16 *a1,
        unsigned __int16 a2,
        _QWORD *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int16 a10,
        int a11,
        char a12,
        unsigned __int16 *a13,
        unsigned __int16 *a14)
{
  _QWORD *v14; // r15
  int v15; // r14d
  unsigned int v17; // edi
  unsigned int v18; // r13d
  __int64 v19; // r9
  __int64 v20; // r8
  unsigned __int16 v21; // bx
  unsigned __int16 v22; // dx
  int v23; // edx
  unsigned int v24; // r10d
  char v25; // bl
  bool v26; // zf
  int NextFilter; // eax
  __int64 v29; // rcx
  _QWORD *v30; // rcx
  __int64 v31; // rbx
  __int128 *FilterPortRange; // rax
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int64 v35; // rbx
  __int64 v36; // rax
  __int128 v37; // xmm3
  __int128 v38; // xmm2
  char v39; // al
  int ClosestMatchingPermitFilter; // eax
  int v41; // ebx
  __int16 v42; // ax
  unsigned __int16 v43; // bx
  unsigned __int16 *v44; // rax
  unsigned __int16 v45; // dx
  __int64 v46; // rax
  _OWORD *v47; // rax
  __int128 v48; // xmm1
  int v49; // ecx
  unsigned __int16 v50; // di
  __int128 v51; // xmm3
  __int128 v52; // xmm2
  char v53; // al
  unsigned __int16 v54; // ax
  _WORD v55[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v56; // [rsp+74h] [rbp-8Ch]
  char v57; // [rsp+76h] [rbp-8Ah] BYREF
  char v58; // [rsp+77h] [rbp-89h]
  unsigned int v59; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v60; // [rsp+80h] [rbp-80h] BYREF
  __int64 v61; // [rsp+88h] [rbp-78h]
  void *v62[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v63; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v64; // [rsp+B0h] [rbp-50h]
  __int64 v65; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 *v66; // [rsp+C8h] [rbp-38h]
  _OWORD v67[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v68; // [rsp+F0h] [rbp-10h]
  __int128 v69; // [rsp+100h] [rbp+0h]
  __int64 v70; // [rsp+110h] [rbp+10h] BYREF
  void *v71; // [rsp+118h] [rbp+18h] BYREF
  __int128 v72; // [rsp+120h] [rbp+20h] BYREF
  __int128 v73; // [rsp+130h] [rbp+30h]
  unsigned __int16 v74[2]; // [rsp+140h] [rbp+40h] BYREF
  int v75; // [rsp+144h] [rbp+44h]
  int v76; // [rsp+148h] [rbp+48h]
  int v77; // [rsp+14Ch] [rbp+4Ch]
  _BYTE *v78; // [rsp+150h] [rbp+50h]
  int v79; // [rsp+158h] [rbp+58h]
  int v80; // [rsp+160h] [rbp+60h] BYREF
  __int64 v81; // [rsp+168h] [rbp+68h]
  int v82; // [rsp+170h] [rbp+70h] BYREF
  _QWORD *v83; // [rsp+178h] [rbp+78h]
  _BYTE v84[32]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v85[1280]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v86[3312]; // [rsp+6A0h] [rbp+5A0h] BYREF
  unsigned __int16 v87; // [rsp+1428h] [rbp+1328h]

  v14 = v85;
  v15 = a8;
  v61 = a9;
  v17 = 0;
  v18 = 0;
  v66 = a13;
  v60 = a3;
  v56 = a2;
  v65 = 0LL;
  v58 = 0;
  v59 = 0;
  v57 = 0;
  v70 = 0LL;
  v71 = 0LL;
  LODWORD(v67[0]) = a4;
  v62[0] = v85;
  memset(v85, 0, sizeof(v85));
  v20 = *a1;
  v21 = __ROR2__(a10, 8);
  v22 = __ROR2__(v20, 8);
  v87 = v21;
  if ( v21 < v22 || v21 >= a1[1] + (unsigned int)v22 )
  {
    *a14 = v20;
    if ( v22 < v21 )
      ++v66[1];
    return 3LL;
  }
  v83 = v60;
  v82 = v67[0];
  v81 = a5;
  v80 = a6;
  WORD4(v68) = v21;
  WORD4(v69) = v21;
  *a14 = v22;
  if ( a8 )
  {
    v15 = 0;
    if ( WfpAleMarshalFqbnValue(a8, &v70, v20, v19) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_c43e939d9942331684315453b7172ecf_Traceguids);
      }
      v17 = 3;
      goto LABEL_18;
    }
  }
  BuildEnumConditions(
    v56,
    (unsigned int)&v82,
    (unsigned int)&v80,
    a7,
    (__int64)&v70,
    v61,
    a12,
    v15,
    v15,
    v15,
    v15,
    v15,
    (__int64)v86,
    (__int64)v67);
  v79 = -1;
  v78 = v86;
  v75 = 0;
  v77 = v67[0];
  v76 = 2;
  v74[0] = v56;
  v23 = KfdEnumLayer(v56, v74, &v65, &v59);
  LODWORD(v61) = v23;
  if ( v59 <= 0x14 )
    goto LABEL_5;
  v36 = WfpPoolAllocNonPaged(8LL * v59, 0x57656C41u, v62);
  v24 = 0;
  if ( v36 )
  {
    v23 = v36;
    LODWORD(v61) = v36;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_c43e939d9942331684315453b7172ecf_Traceguids);
      v23 = v61;
      v14 = v62[0];
LABEL_5:
      v24 = 0;
      goto LABEL_6;
    }
    v14 = v62[0];
  }
  else
  {
    v14 = v62[0];
    v23 = v61;
    v58 = 1;
  }
LABEL_6:
  if ( v23 < 0 )
    goto LABEL_12;
  v25 = 0;
  while ( v65 )
  {
    v25 = 1;
    NextFilter = KfdGetNextFilter(&v65, v67, &v60);
    v24 = 0;
    LODWORD(v61) = NextFilter;
    if ( NextFilter < 0 )
      goto LABEL_24;
    if ( v18 < v59 )
    {
      v29 = v18++;
      v14[v29] = v60;
    }
  }
  if ( !v25 )
    goto LABEL_10;
LABEL_24:
  v55[0] = 0;
  LODWORD(v67[0]) = 0;
  if ( !v59 )
    goto LABEL_29;
  v30 = v14;
  v60 = v14;
  while ( 1 )
  {
    v31 = *(_QWORD *)(*v30 + 24LL);
    FilterPortRange = (__int128 *)GetFilterPortRange(v84, a1, v56, v31);
    v33 = *FilterPortRange;
    v34 = FilterPortRange[1];
    if ( *(_DWORD *)(v31 + 40) == 4097 )
      break;
    v24 = 0;
LABEL_28:
    v30 = v60 + 1;
    ++LODWORD(v67[0]);
    ++v60;
    if ( LODWORD(v67[0]) >= v18 )
      goto LABEL_29;
  }
  v37 = v68;
  v38 = v69;
  v63 = v68;
  v64 = v69;
  v72 = v33;
  v73 = v34;
  v39 = IsIntersectingRange(&v63, &v72);
  v24 = 0;
  if ( !v39 )
    goto LABEL_28;
  v63 = v37;
  v64 = v38;
  ClosestMatchingPermitFilter = FindClosestMatchingPermitFilter(
                                  (_DWORD)a1,
                                  v56,
                                  (_DWORD)v14,
                                  v18,
                                  (__int64)&v63,
                                  (__int64)&v57,
                                  (__int64)a14);
  v41 = ClosestMatchingPermitFilter;
  LODWORD(v67[0]) = ClosestMatchingPermitFilter;
  if ( ClosestMatchingPermitFilter == -1 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_c43e939d9942331684315453b7172ecf_Traceguids, *a1, a1[1]);
    }
LABEL_54:
    v43 = v87;
LABEL_55:
    v17 = 3;
    if ( *a14 < v43 )
    {
      v44 = v66;
      ++v66[1];
      if ( v44[1] > 2u )
      {
        v17 = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13LL,
            &WPP_c43e939d9942331684315453b7172ecf_Traceguids,
            *a1,
            a1[1]);
        }
      }
    }
    v45 = __ROR2__(*a1, 8);
    if ( *a14 < v45 || *a14 >= a1[1] + (unsigned int)v45 )
      *a14 = v45;
    goto LABEL_10;
  }
  v46 = *(_QWORD *)(v14[ClosestMatchingPermitFilter] + 24LL);
  v60 = (_QWORD *)v46;
  if ( v57 )
  {
    v47 = (_OWORD *)GetFilterPortRange(v84, a1, v56, v46);
    v48 = v47[1];
    v67[0] = *v47;
    v73 = v48;
    v49 = *((_DWORD *)v60 + 10);
    if ( v49 == 4097 )
      goto LABEL_52;
    if ( v49 != 4098 )
      goto LABEL_10;
    v50 = v56;
    v63 = v68;
    v64 = v69;
    if ( (unsigned __int8)IsBlockedByHigherWeightFilter(
                            (_DWORD)a1,
                            v56,
                            (_DWORD)v14,
                            (unsigned int)&v63,
                            v41,
                            (__int64)v55)
      || (v63 = v68,
          v64 = v69,
          (unsigned __int8)IsBlockedByDifferentSublayer(
                             (_DWORD)a1,
                             v50,
                             (_DWORD)v14,
                             (unsigned int)&v63,
                             v41,
                             v18,
                             (__int64)v55)) )
    {
      v42 = v55[0];
      goto LABEL_53;
    }
    v51 = v68;
    v52 = v69;
    v63 = v67[0];
    v67[0] = v68;
    v64 = v73;
    v67[1] = v69;
    if ( !(unsigned __int8)IsRangeFullyContained(v67, &v63) )
    {
      v63 = v51;
      v64 = v52;
      v53 = IsPermittedByAdjacentFilterOrByNoBlockingFilter((_DWORD)a1, v50, (_DWORD)v14, v18, (__int64)&v63);
      v24 = 0;
      if ( !v53 )
      {
LABEL_52:
        v42 = WORD4(v73);
LABEL_53:
        *a14 = v42 + 1;
        goto LABEL_54;
      }
    }
LABEL_29:
    v17 = v24;
    goto LABEL_10;
  }
  if ( *(_DWORD *)(v46 + 40) == 4098 )
  {
    v43 = v87;
    WORD4(v68) = _mm_extract_epi16(*(__m128i *)GetFilterPortRange(v84, a1, v56, v46), 4);
    WORD4(v69) = WORD4(v68);
    v63 = v68;
    v64 = v69;
    if ( (unsigned __int8)IsBlockedByHigherWeightFilter(
                            (_DWORD)a1,
                            v56,
                            (_DWORD)v14,
                            (unsigned int)&v63,
                            v67[0],
                            (__int64)v55) )
      v54 = v55[0] + 1;
    else
      v54 = WORD4(v68);
    *a14 = v54;
    goto LABEL_55;
  }
LABEL_10:
  if ( v18 )
  {
    v35 = v18;
    do
    {
      KfdDerefFilterContext(*v14++);
      --v35;
    }
    while ( v35 );
  }
  v21 = v87;
LABEL_12:
  if ( v58 )
    WfpPoolFree(v62);
  v26 = (_DWORD)v61 == -2147483622;
  *v66 = v21;
  if ( !v26 && v65 )
    KfdFreeEnumHandle();
  *a14 = __ROR2__(*a14, 8);
LABEL_18:
  if ( v71 )
    WfpPoolFree(&v71);
  return v17;
}
