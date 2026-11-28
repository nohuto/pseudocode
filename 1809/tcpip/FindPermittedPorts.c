/*
 * XREFs of FindPermittedPorts @ 0x1C005051C
 * Callers:
 *     InetAcquirePort @ 0x1C004F6E8 (InetAcquirePort.c)
 *     WfpAleValidateWildcardPortRange @ 0x1C015F034 (WfpAleValidateWildcardPortRange.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     BuildEnumConditions @ 0x1C0050910 (BuildEnumConditions.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015DCA4 (WfpAleMarshalFqbnValue.c)
 *     FindClosestMatchingPermitFilter @ 0x1C016A0A8 (FindClosestMatchingPermitFilter.c)
 *     GetFilterPortRange @ 0x1C016A30C (GetFilterPortRange.c)
 *     IsBlockedByDifferentSublayer @ 0x1C016A3FC (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C016A544 (IsBlockedByHigherWeightFilter.c)
 *     IsIntersectingRange @ 0x1C016A610 (IsIntersectingRange.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C016A6A8 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 *     IsRangeFullyContained @ 0x1C016A820 (IsRangeFullyContained.c)
 */

__int64 __fastcall FindPermittedPorts(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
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
  _QWORD *v14; // r13
  char v17; // r14
  unsigned __int16 v18; // r9
  unsigned __int16 v19; // dx
  int NextFilter; // r15d
  unsigned int v21; // eax
  unsigned int v22; // edx
  __int64 v23; // r15
  __int16 v24; // ax
  unsigned int v25; // r9d
  _WORD *v26; // r8
  _WORD *v27; // rcx
  int v28; // edx
  _WORD *v29; // r15
  int v30; // eax
  __int16 v31; // ax
  unsigned __int16 v32; // di
  __int64 v33; // rbx
  unsigned int v34; // ebx
  __int64 v36; // rax
  _OWORD *v37; // rax
  __int128 v38; // xmm1
  __int128 v39; // xmm3
  __int128 v40; // xmm2
  int ClosestMatchingPermitFilter; // eax
  int v42; // ebx
  __int64 v43; // rdi
  __int128 *FilterPortRange; // rax
  __int128 v45; // xmm0
  int v46; // eax
  unsigned int v47; // edi
  __int128 v48; // xmm3
  __int128 v49; // xmm2
  __int16 v50; // ax
  unsigned __int16 epi16; // di
  unsigned __int16 *v52; // rax
  unsigned __int16 v53; // dx
  char v55; // [rsp+72h] [rbp-8Eh] BYREF
  char v56; // [rsp+73h] [rbp-8Dh]
  _WORD v57[2]; // [rsp+74h] [rbp-8Ch] BYREF
  int v58; // [rsp+78h] [rbp-88h]
  unsigned int v59; // [rsp+7Ch] [rbp-84h] BYREF
  int v60; // [rsp+80h] [rbp-80h]
  unsigned int v61; // [rsp+84h] [rbp-7Ch]
  __int64 v62; // [rsp+88h] [rbp-78h] BYREF
  void *v63[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v64; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v65; // [rsp+B0h] [rbp-50h]
  _QWORD v66[5]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v67; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v68; // [rsp+F8h] [rbp-8h]
  __int128 v69; // [rsp+100h] [rbp+0h]
  __int128 v70; // [rsp+110h] [rbp+10h]
  __int64 v71; // [rsp+120h] [rbp+20h] BYREF
  void *v72; // [rsp+128h] [rbp+28h] BYREF
  __int128 v73; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v74[2]; // [rsp+140h] [rbp+40h] BYREF
  int v75; // [rsp+144h] [rbp+44h]
  int v76; // [rsp+148h] [rbp+48h]
  int v77; // [rsp+14Ch] [rbp+4Ch]
  _BYTE *v78; // [rsp+150h] [rbp+50h]
  int v79; // [rsp+158h] [rbp+58h]
  int v80; // [rsp+160h] [rbp+60h] BYREF
  __int64 v81; // [rsp+168h] [rbp+68h]
  int v82; // [rsp+170h] [rbp+70h] BYREF
  __int64 v83; // [rsp+178h] [rbp+78h]
  __int128 v84; // [rsp+180h] [rbp+80h] BYREF
  __int128 v85; // [rsp+190h] [rbp+90h]
  _BYTE v86[240]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v87[1280]; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int16 v88; // [rsp+828h] [rbp+728h]

  v14 = v87;
  *(_QWORD *)&v67 = a1;
  v68 = a13;
  v17 = 0;
  v60 = 0;
  v66[0] = 0LL;
  v56 = 0;
  v59 = 0;
  v61 = 0;
  v55 = 0;
  v71 = 0LL;
  v72 = 0LL;
  v63[0] = v87;
  memset(v87, 0, sizeof(v87));
  v18 = __ROR2__(a10, 8);
  v88 = v18;
  v19 = __ROR2__(*(_WORD *)v67, 8);
  if ( v18 < v19 || v18 >= *(unsigned __int16 *)(v67 + 2) + (unsigned int)v19 )
  {
    *a14 = *(_WORD *)v67;
    if ( v19 < v18 )
      ++v68[1];
    return 3LL;
  }
  v83 = a3;
  v81 = a5;
  v80 = a6;
  WORD4(v69) = v18;
  WORD4(v70) = v18;
  *a14 = v19;
  v82 = a4;
  if ( a8 && WfpAleMarshalFqbnValue(a8, &v71) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_6f6ce9200842319db0ebb9fea9af83b0_Traceguids);
    }
    v34 = 3;
    goto LABEL_39;
  }
  BuildEnumConditions(
    a2,
    (unsigned int)&v82,
    (unsigned int)&v80,
    a7,
    (__int64)&v71,
    a9,
    a12,
    0,
    0,
    0,
    0,
    0,
    (__int64)v86,
    (__int64)&v62);
  v79 = -1;
  v78 = v86;
  v77 = v62;
  v75 = 0;
  v76 = 2;
  v74[0] = a2;
  v58 = KfdEnumLayer(a2, v74, v66, &v59);
  if ( v59 > 0x14 )
  {
    v36 = WfpPoolAllocNonPaged(8LL * v59, 0x57656C41u, v63);
    if ( v36 )
    {
      v58 = v36;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_6f6ce9200842319db0ebb9fea9af83b0_Traceguids);
      }
    }
    else
    {
      v56 = 1;
    }
    v14 = v63[0];
  }
  NextFilter = v58;
  v21 = 0;
  if ( v58 < 0 )
  {
    v32 = v88;
    goto LABEL_35;
  }
  while ( v66[0] )
  {
    v17 = 1;
    NextFilter = KfdGetNextFilter(v66, &v73, &v62);
    v58 = NextFilter;
    v21 = 0;
    if ( NextFilter < 0 )
      goto LABEL_10;
    v22 = v61;
    if ( v61 < v59 )
    {
      v14[v61] = v62;
      v61 = v22 + 1;
      v21 = 0;
    }
  }
  if ( !v17 )
  {
LABEL_31:
    v32 = v88;
    goto LABEL_32;
  }
LABEL_10:
  v57[0] = 0;
  LODWORD(v62) = 0;
  if ( !v59 )
    goto LABEL_29;
  while ( 1 )
  {
    v23 = *(_QWORD *)(v14[v21] + 24LL);
    *(_QWORD *)&v73 = v23;
    memset(&v66[1], 0, 0x20uLL);
    if ( (__int16)a2 > 46 )
    {
      if ( (__int16)a2 <= 69 )
        goto LABEL_18;
      if ( a2 == 70 || a2 == 71 )
      {
        v24 = 2;
      }
      else
      {
        if ( a2 == 74 || a2 == 75 || (unsigned int)((__int16)a2 - 76) < 2 )
          goto LABEL_66;
        v24 = 0;
      }
    }
    else
    {
      if ( a2 == 46 )
        goto LABEL_18;
      if ( (__int16)a2 <= 26 )
      {
        if ( a2 == 26 )
          goto LABEL_18;
        if ( (__int16)a2 <= 16 )
        {
          v24 = 4;
          if ( (__int16)a2 >= 12 )
            goto LABEL_19;
          goto LABEL_62;
        }
        if ( a2 == 18 || a2 != 20 && a2 != 22 )
        {
LABEL_18:
          v24 = 4;
          goto LABEL_19;
        }
LABEL_66:
        v24 = 3;
        goto LABEL_19;
      }
      if ( a2 != 28 && a2 != 30 )
      {
        if ( a2 != 32 && a2 != 34 )
          goto LABEL_18;
LABEL_62:
        v24 = -1;
        goto LABEL_19;
      }
      v24 = 5;
    }
LABEL_19:
    v25 = *(_DWORD *)(v23 + 28);
    v26 = *(_WORD **)(v23 + 32);
    v27 = v26;
    v28 = 0;
    if ( !v25 )
    {
LABEL_77:
      v29 = (_WORD *)v67;
      LODWORD(v66[1]) = 2;
      LODWORD(v66[3]) = 2;
      LOWORD(v66[2]) = __ROR2__(*(_WORD *)v67, 8);
      v31 = *(_WORD *)(v67 + 2) + LOWORD(v66[2]) - 1;
      goto LABEL_26;
    }
    while ( *v27 != v24 )
    {
      v27 += 12;
      if ( ++v28 >= v25 )
        goto LABEL_77;
    }
    LOWORD(v66[2]) = 0;
    LOWORD(v66[4]) = 0;
    v29 = (_WORD *)v67;
    LODWORD(v66[1]) = 2;
    v30 = *(_DWORD *)&v26[12 * v28 + 4];
    LODWORD(v66[3]) = 2;
    if ( v30 == 258 )
    {
      v37 = *(_OWORD **)&v26[12 * v28 + 8];
      v38 = v37[1];
      *(_OWORD *)&v66[1] = *v37;
      *(_OWORD *)&v66[3] = v38;
      goto LABEL_27;
    }
    if ( v30 == 2 )
    {
      v31 = v26[12 * v28 + 8];
      LOWORD(v66[2]) = v31;
LABEL_26:
      LOWORD(v66[4]) = v31;
    }
LABEL_27:
    if ( *(_DWORD *)(v73 + 40) == 4097 )
    {
      v39 = v69;
      v40 = v70;
      v84 = *(_OWORD *)&v66[1];
      v85 = *(_OWORD *)&v66[3];
      v64 = v69;
      v65 = v70;
      if ( (unsigned __int8)IsIntersectingRange(&v64, &v84) )
        break;
    }
    v21 = v62 + 1;
    LODWORD(v62) = v21;
    if ( v21 >= v59 )
      goto LABEL_29;
  }
  v64 = v39;
  v65 = v40;
  ClosestMatchingPermitFilter = FindClosestMatchingPermitFilter(
                                  (_DWORD)v29,
                                  a2,
                                  (_DWORD)v14,
                                  v59,
                                  (__int64)&v64,
                                  (__int64)&v55,
                                  (__int64)a14);
  v42 = ClosestMatchingPermitFilter;
  if ( ClosestMatchingPermitFilter != -1 )
  {
    v43 = *(_QWORD *)(v14[ClosestMatchingPermitFilter] + 24LL);
    if ( v55 )
    {
      FilterPortRange = (__int128 *)GetFilterPortRange(&v64, v29, a2, v43);
      v73 = *FilterPortRange;
      v45 = FilterPortRange[1];
      v46 = *(_DWORD *)(v43 + 40);
      v67 = v45;
      *(_OWORD *)&v66[3] = v45;
      if ( v46 == 4097 )
      {
LABEL_92:
        v50 = v66[4];
LABEL_97:
        *a14 = v50 + 1;
        goto LABEL_98;
      }
      if ( v46 == 4098 )
      {
        v64 = v69;
        v65 = v70;
        if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                                 (_DWORD)v29,
                                 a2,
                                 (_DWORD)v14,
                                 (unsigned int)&v64,
                                 v42,
                                 (__int64)v57) )
        {
          v47 = v61;
          v64 = v69;
          v65 = v70;
          if ( !(unsigned __int8)IsBlockedByDifferentSublayer(
                                   (_DWORD)v29,
                                   a2,
                                   (_DWORD)v14,
                                   (unsigned int)&v64,
                                   v42,
                                   v61,
                                   (__int64)v57) )
          {
            v48 = v69;
            v49 = v70;
            v64 = v73;
            v84 = v69;
            v65 = v67;
            v85 = v70;
            if ( !(unsigned __int8)IsRangeFullyContained(&v84, &v64) )
            {
              v64 = v48;
              v65 = v49;
              if ( (unsigned __int8)IsPermittedByAdjacentFilterOrByNoBlockingFilter(
                                      (_DWORD)v29,
                                      a2,
                                      (_DWORD)v14,
                                      v47,
                                      (__int64)&v64) )
              {
                v60 = 0;
                goto LABEL_30;
              }
              goto LABEL_92;
            }
LABEL_29:
            v60 = 0;
LABEL_30:
            NextFilter = v58;
            goto LABEL_31;
          }
        }
LABEL_96:
        v50 = v57[0];
        goto LABEL_97;
      }
    }
    else if ( *(_DWORD *)(v43 + 40) == 4098 )
    {
      epi16 = _mm_extract_epi16(*(__m128i *)GetFilterPortRange(&v64, v29, a2, v43), 4);
      WORD4(v69) = epi16;
      WORD4(v70) = epi16;
      v64 = v69;
      v65 = v70;
      if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                               (_DWORD)v29,
                               a2,
                               (_DWORD)v14,
                               (unsigned int)&v64,
                               v42,
                               (__int64)v57) )
      {
        *a14 = epi16;
        goto LABEL_98;
      }
      goto LABEL_96;
    }
    v32 = v88;
    goto LABEL_108;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_6f6ce9200842319db0ebb9fea9af83b0_Traceguids);
  }
LABEL_98:
  v32 = v88;
  v60 = 3;
  if ( *a14 < v88 )
  {
    v52 = v68;
    v60 = 3;
    ++v68[1];
    if ( v52[1] > 2u )
    {
      v60 = 1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_6f6ce9200842319db0ebb9fea9af83b0_Traceguids);
      }
    }
  }
  v53 = __ROR2__(*v29, 8);
  if ( *a14 < v53 || *a14 >= (unsigned __int16)v29[1] + (unsigned int)v53 )
    *a14 = v53;
LABEL_108:
  NextFilter = v58;
LABEL_32:
  if ( v61 )
  {
    v33 = v61;
    do
    {
      KfdDerefFilterContext(*v14++);
      --v33;
    }
    while ( v33 );
  }
LABEL_35:
  if ( v56 )
    WfpPoolFree(v63);
  *v68 = v32;
  if ( NextFilter != -2147483622 && v66[0] )
    KfdFreeEnumHandle(v66[0]);
  v34 = v60;
  *a14 = __ROR2__(*a14, 8);
LABEL_39:
  if ( v72 )
    WfpPoolFree(&v72);
  return v34;
}
