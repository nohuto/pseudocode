/*
 * XREFs of FindPermittedPorts @ 0x1C001D40C
 * Callers:
 *     InetAcquirePort @ 0x1C001C7A4 (InetAcquirePort.c)
 *     WfpAleValidateWildcardPortRange @ 0x1C016081C (WfpAleValidateWildcardPortRange.c)
 * Callees:
 *     BuildEnumConditions @ 0x1C001D818 (BuildEnumConditions.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0083358 (WfpPoolAllocNonPaged.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015F440 (WfpAleMarshalFqbnValue.c)
 *     FindClosestMatchingPermitFilter @ 0x1C016BAB4 (FindClosestMatchingPermitFilter.c)
 *     GetFilterPortRange @ 0x1C016BD18 (GetFilterPortRange.c)
 *     IsBlockedByDifferentSublayer @ 0x1C016BE1C (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C016BF64 (IsBlockedByHigherWeightFilter.c)
 *     IsIntersectingRange @ 0x1C016C038 (IsIntersectingRange.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C016C0D0 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 *     IsRangeFullyContained @ 0x1C016C248 (IsRangeFullyContained.c)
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
  _QWORD *v16; // r13
  char v17; // r14
  unsigned __int16 v18; // r9
  unsigned __int16 v19; // dx
  __int64 v20; // rax
  unsigned int v21; // edx
  __int64 v22; // rax
  __int64 v23; // r15
  __int16 v24; // ax
  unsigned int v25; // r9d
  _WORD *v26; // r8
  _WORD *v27; // rcx
  int v28; // edx
  unsigned __int16 *v29; // r15
  int v30; // eax
  __int16 v31; // ax
  __int64 v32; // rbx
  bool v33; // zf
  unsigned int v34; // ebx
  _OWORD *v36; // rax
  __int128 v37; // xmm1
  __int128 v38; // xmm3
  __int128 v39; // xmm2
  int ClosestMatchingPermitFilter; // eax
  int v41; // ebx
  __int64 v42; // rdi
  __int128 *FilterPortRange; // rax
  __int128 v44; // xmm0
  int v45; // eax
  unsigned int v46; // edi
  __int128 v47; // xmm3
  __int128 v48; // xmm2
  __int16 v49; // ax
  unsigned __int16 epi16; // di
  unsigned __int16 *v51; // rax
  unsigned __int16 v52; // dx
  char v54; // [rsp+72h] [rbp-8Eh] BYREF
  char v55; // [rsp+73h] [rbp-8Dh]
  _WORD v56[2]; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v57; // [rsp+78h] [rbp-88h] BYREF
  int v58; // [rsp+7Ch] [rbp-84h]
  int NextFilter; // [rsp+80h] [rbp-80h]
  unsigned int v60; // [rsp+84h] [rbp-7Ch]
  __int64 v61; // [rsp+88h] [rbp-78h] BYREF
  _BYTE *v62; // [rsp+90h] [rbp-70h] BYREF
  __int128 v63; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v64; // [rsp+B0h] [rbp-50h]
  _QWORD v65[5]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v66; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v67; // [rsp+F8h] [rbp-8h]
  _OWORD v68[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v69; // [rsp+120h] [rbp+20h] BYREF
  __int64 v70; // [rsp+128h] [rbp+28h] BYREF
  __int128 v71; // [rsp+130h] [rbp+30h] BYREF
  _DWORD v72[2]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v73; // [rsp+148h] [rbp+48h]
  _DWORD v74[2]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v75; // [rsp+158h] [rbp+58h]
  _QWORD v76[4]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v77; // [rsp+180h] [rbp+80h] BYREF
  __int128 v78; // [rsp+190h] [rbp+90h]
  _BYTE v79[240]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v80[1280]; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int16 v81; // [rsp+828h] [rbp+728h]

  v67 = a13;
  *(_QWORD *)&v66 = a1;
  v58 = 0;
  memset(v76, 0, sizeof(v76));
  v16 = v80;
  v65[0] = 0LL;
  v74[1] = 0;
  v17 = 0;
  v72[1] = 0;
  v55 = 0;
  v57 = 0;
  v60 = 0;
  v69 = 0LL;
  v70 = 0LL;
  v62 = v80;
  memset(v68, 0, sizeof(v68));
  v54 = 0;
  memset(v80, 0, sizeof(v80));
  v18 = __ROR2__(a10, 8);
  v81 = v18;
  v19 = __ROR2__(*(_WORD *)v66, 8);
  if ( v18 < v19 || v18 >= *(unsigned __int16 *)(v66 + 2) + (unsigned int)v19 )
  {
    *a14 = *(_WORD *)v66;
    if ( v19 < v18 )
      ++v67[1];
    return 3LL;
  }
  v75 = a3;
  v73 = a5;
  v72[0] = a6;
  WORD4(v68[0]) = v18;
  WORD4(v68[1]) = v18;
  *a14 = v19;
  v74[0] = a4;
  if ( a8 && WfpAleMarshalFqbnValue(a8, &v69) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_6f6ce9200842319db0ebb9fea9af83b0_Traceguids);
    }
    v34 = 3;
    goto LABEL_37;
  }
  BuildEnumConditions(
    a2,
    (unsigned int)v74,
    (unsigned int)v72,
    a7,
    (__int64)&v69,
    a9,
    a12,
    0,
    0,
    0,
    0,
    0,
    (__int64)v79,
    (__int64)&v61);
  LODWORD(v76[3]) = -1;
  v76[2] = v79;
  HIDWORD(v76[1]) = v61;
  HIDWORD(v76[0]) = 0;
  LODWORD(v76[1]) = 2;
  LOWORD(v76[0]) = a2;
  LODWORD(v20) = KfdEnumLayer(a2, v76, v65, &v57);
  NextFilter = v20;
  if ( v57 <= 0x14 )
    goto LABEL_5;
  v20 = WfpPoolAllocNonPaged(8LL * v57, 0x57656C41u);
  if ( v20 )
  {
    NextFilter = v20;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
    {
      goto LABEL_57;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_6f6ce9200842319db0ebb9fea9af83b0_Traceguids);
  }
  else
  {
    v55 = 1;
  }
  LODWORD(v20) = NextFilter;
LABEL_57:
  v16 = v62;
LABEL_5:
  if ( (int)v20 < 0 )
    goto LABEL_33;
  while ( v65[0] )
  {
    v17 = 1;
    NextFilter = KfdGetNextFilter(v65, &v71, &v61);
    if ( NextFilter < 0 )
      goto LABEL_10;
    v21 = v60;
    if ( v60 < v57 )
    {
      v16[v60] = v61;
      v60 = v21 + 1;
    }
  }
  if ( !v17 )
    goto LABEL_30;
LABEL_10:
  v22 = 0LL;
  LODWORD(v61) = 0;
  v56[0] = 0;
  if ( !v57 )
    goto LABEL_29;
  while ( 1 )
  {
    v23 = *(_QWORD *)(v16[v22] + 24LL);
    *(_QWORD *)&v71 = v23;
    memset(&v65[1], 0, 0x20uLL);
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
          goto LABEL_65;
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
          goto LABEL_61;
        }
        if ( a2 == 18 || a2 != 20 && a2 != 22 )
        {
LABEL_18:
          v24 = 4;
          goto LABEL_19;
        }
LABEL_65:
        v24 = 3;
        goto LABEL_19;
      }
      if ( a2 != 28 && a2 != 30 )
      {
        if ( a2 != 32 && a2 != 34 )
          goto LABEL_18;
LABEL_61:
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
LABEL_76:
      v29 = (unsigned __int16 *)v66;
      LODWORD(v65[1]) = 2;
      LODWORD(v65[3]) = 2;
      LOWORD(v65[2]) = __ROR2__(*(_WORD *)v66, 8);
      v31 = *(_WORD *)(v66 + 2) + LOWORD(v65[2]) - 1;
      goto LABEL_26;
    }
    while ( *v27 != v24 )
    {
      v27 += 12;
      if ( ++v28 >= v25 )
        goto LABEL_76;
    }
    LOWORD(v65[2]) = 0;
    LOWORD(v65[4]) = 0;
    v29 = (unsigned __int16 *)v66;
    LODWORD(v65[1]) = 2;
    v30 = *(_DWORD *)&v26[12 * v28 + 4];
    LODWORD(v65[3]) = 2;
    if ( v30 == 258 )
    {
      v36 = *(_OWORD **)&v26[12 * v28 + 8];
      v37 = v36[1];
      *(_OWORD *)&v65[1] = *v36;
      *(_OWORD *)&v65[3] = v37;
      goto LABEL_27;
    }
    if ( v30 == 2 )
    {
      v31 = v26[12 * v28 + 8];
      LOWORD(v65[2]) = v31;
LABEL_26:
      LOWORD(v65[4]) = v31;
    }
LABEL_27:
    if ( *(_DWORD *)(v71 + 40) == 4097 )
    {
      v38 = v68[0];
      v39 = v68[1];
      v77 = *(_OWORD *)&v65[1];
      v78 = *(_OWORD *)&v65[3];
      v63 = v68[0];
      v64 = v68[1];
      if ( (unsigned __int8)IsIntersectingRange(&v63, &v77) )
        break;
    }
    v22 = (unsigned int)(v61 + 1);
    LODWORD(v61) = v22;
    if ( (unsigned int)v22 >= v57 )
      goto LABEL_29;
  }
  v63 = v38;
  v64 = v39;
  ClosestMatchingPermitFilter = FindClosestMatchingPermitFilter(
                                  (_DWORD)v29,
                                  a2,
                                  (_DWORD)v16,
                                  v57,
                                  (__int64)&v63,
                                  (__int64)&v54,
                                  (__int64)a14);
  v41 = ClosestMatchingPermitFilter;
  if ( ClosestMatchingPermitFilter != -1 )
  {
    v42 = *(_QWORD *)(v16[ClosestMatchingPermitFilter] + 24LL);
    if ( v54 )
    {
      FilterPortRange = (__int128 *)GetFilterPortRange(&v63, v29, a2, v42);
      v71 = *FilterPortRange;
      v44 = FilterPortRange[1];
      v45 = *(_DWORD *)(v42 + 40);
      v66 = v44;
      *(_OWORD *)&v65[3] = v44;
      if ( v45 == 4097 )
      {
LABEL_90:
        v49 = v65[4];
LABEL_95:
        *a14 = v49 + 1;
        goto LABEL_96;
      }
      if ( v45 != 4098 )
        goto LABEL_30;
      v63 = v68[0];
      v64 = v68[1];
      if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                               (_DWORD)v29,
                               a2,
                               (_DWORD)v16,
                               (unsigned int)&v63,
                               v41,
                               (__int64)v56) )
      {
        v46 = v60;
        v63 = v68[0];
        v64 = v68[1];
        if ( !(unsigned __int8)IsBlockedByDifferentSublayer(
                                 (_DWORD)v29,
                                 a2,
                                 (_DWORD)v16,
                                 (unsigned int)&v63,
                                 v41,
                                 v60,
                                 (__int64)v56) )
        {
          v47 = v68[0];
          v48 = v68[1];
          v63 = v71;
          v77 = v68[0];
          v64 = v66;
          v78 = v68[1];
          if ( !(unsigned __int8)IsRangeFullyContained(&v77, &v63) )
          {
            v63 = v47;
            v64 = v48;
            if ( !(unsigned __int8)IsPermittedByAdjacentFilterOrByNoBlockingFilter(
                                     (_DWORD)v29,
                                     a2,
                                     (_DWORD)v16,
                                     v46,
                                     (__int64)&v63) )
              goto LABEL_90;
          }
LABEL_29:
          v58 = 0;
          goto LABEL_30;
        }
      }
    }
    else
    {
      if ( *(_DWORD *)(v42 + 40) != 4098 )
        goto LABEL_30;
      epi16 = _mm_extract_epi16(*(__m128i *)GetFilterPortRange(&v63, v29, a2, v42), 4);
      WORD4(v68[0]) = epi16;
      WORD4(v68[1]) = epi16;
      v63 = v68[0];
      v64 = v68[1];
      if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                               (_DWORD)v29,
                               a2,
                               (_DWORD)v16,
                               (unsigned int)&v63,
                               v41,
                               (__int64)v56) )
      {
        *a14 = epi16;
        goto LABEL_96;
      }
    }
    v49 = v56[0];
    goto LABEL_95;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_6f6ce9200842319db0ebb9fea9af83b0_Traceguids, *v29, v29[1]);
  }
LABEL_96:
  v58 = 3;
  if ( *a14 < v81 )
  {
    v51 = v67;
    v58 = 3;
    ++v67[1];
    if ( v51[1] > 2u )
    {
      v58 = 1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_6f6ce9200842319db0ebb9fea9af83b0_Traceguids,
          *v29,
          v29[1]);
      }
    }
  }
  v52 = __ROR2__(*v29, 8);
  if ( *a14 < v52 || *a14 >= v29[1] + (unsigned int)v52 )
    *a14 = v52;
LABEL_30:
  if ( v60 )
  {
    v32 = v60;
    do
    {
      KfdDerefFilterContext(*v16++);
      --v32;
    }
    while ( v32 );
  }
LABEL_33:
  if ( v55 )
    WfpPoolFree(&v62);
  v33 = NextFilter == -2147483622;
  *v67 = v81;
  if ( !v33 && v65[0] )
    KfdFreeEnumHandle();
  v34 = v58;
  *a14 = __ROR2__(*a14, 8);
LABEL_37:
  if ( v70 )
    WfpPoolFree(&v70);
  return v34;
}
