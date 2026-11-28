/*
 * XREFs of FindPermittedPorts @ 0x1C0052408
 * Callers:
 *     InetAcquirePort @ 0x1C00514E8 (InetAcquirePort.c)
 *     WfpAleValidateWildcardPortRange @ 0x1C013341C (WfpAleValidateWildcardPortRange.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0042A18 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 *     BuildEnumConditions @ 0x1C00527F8 (BuildEnumConditions.c)
 *     GetLocalPortField @ 0x1C0055990 (GetLocalPortField.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WPP_SF_ @ 0x1C00EFA9C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C00F1040 (WPP_SF_Dd.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132144 (WfpAleMarshalFqbnValue.c)
 *     FindClosestMatchingPermitFilter @ 0x1C013F630 (FindClosestMatchingPermitFilter.c)
 *     GetFilterPortRange @ 0x1C013F870 (GetFilterPortRange.c)
 *     IsBlockedByDifferentSublayer @ 0x1C013F9CC (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C013FB10 (IsBlockedByHigherWeightFilter.c)
 *     IsIntersectingRange @ 0x1C013FBE4 (IsIntersectingRange.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C013FC7C (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 *     IsRangeFullyContained @ 0x1C013FDDC (IsRangeFullyContained.c)
 */

__int64 __fastcall FindPermittedPorts(
        unsigned __int16 *a1,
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
  _BYTE *v14; // r15
  unsigned int v16; // ebx
  unsigned __int16 v18; // r13
  unsigned __int16 v19; // dx
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  int NextFilter; // eax
  bool v24; // zf
  __int16 LocalPortField; // ax
  int v27; // r10d
  __int128 v28; // xmm5
  __int128 v29; // xmm6
  unsigned int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r9
  unsigned int v33; // r8d
  __int64 v34; // rcx
  int v35; // eax
  __int16 v36; // ax
  __int64 v37; // r14
  __int64 v38; // rax
  __int128 *v39; // rax
  __int128 v40; // xmm1
  char v41; // al
  unsigned __int16 v42; // r11
  int ClosestMatchingPermitFilter; // eax
  int v44; // r13d
  __int64 v45; // rax
  __int128 *FilterPortRange; // rax
  __int128 v47; // xmm5
  __int128 v48; // xmm7
  int v49; // ecx
  __int128 v50; // xmm5
  unsigned int v51; // ebx
  unsigned __int16 v52; // r13
  __int128 v53; // xmm4
  __int128 v54; // xmm5
  char v55; // al
  __int128 v56; // xmm5
  char v57; // al
  __int16 v58; // ax
  unsigned __int16 epi16; // bx
  unsigned __int16 *v60; // rax
  unsigned int v61; // r8d
  int v62; // [rsp+28h] [rbp-E0h]
  int v63; // [rsp+78h] [rbp-90h] BYREF
  int v64; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int v65; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v66; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v67; // [rsp+88h] [rbp-80h]
  __int16 v68; // [rsp+8Ch] [rbp-7Ch]
  _BYTE *v69; // [rsp+90h] [rbp-78h] BYREF
  __int64 v70; // [rsp+98h] [rbp-70h] BYREF
  __int128 v71; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v72; // [rsp+B8h] [rbp-50h]
  __int64 v73; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v74; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v75; // [rsp+D8h] [rbp-30h]
  __int128 v76; // [rsp+E8h] [rbp-20h]
  unsigned __int16 *v77; // [rsp+F8h] [rbp-10h]
  __int128 v78; // [rsp+100h] [rbp-8h] BYREF
  __int128 v79; // [rsp+110h] [rbp+8h]
  __int128 v80; // [rsp+120h] [rbp+18h]
  __int128 v81; // [rsp+130h] [rbp+28h] BYREF
  __int128 v82; // [rsp+140h] [rbp+38h]
  _DWORD v83[2]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v84; // [rsp+158h] [rbp+50h]
  _DWORD v85[2]; // [rsp+160h] [rbp+58h] BYREF
  __int64 v86; // [rsp+168h] [rbp+60h]
  __int128 v87; // [rsp+178h] [rbp+70h] BYREF
  __int128 v88; // [rsp+188h] [rbp+80h]
  _BYTE v89[240]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v90[1280]; // [rsp+288h] [rbp+180h] BYREF
  unsigned __int16 v91; // [rsp+840h] [rbp+738h]

  v14 = v90;
  v70 = a9;
  v16 = 0;
  v73 = 0LL;
  v85[1] = 0;
  v83[1] = 0;
  LOBYTE(v63) = 0;
  v66 = 0;
  v67 = 0;
  v65 = 0;
  v74 = a3;
  v64 = a2;
  v77 = a13;
  v81 = 0LL;
  v69 = v90;
  v82 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  memset(v90, 0, sizeof(v90));
  v18 = __ROR2__(a10, 8);
  v19 = __ROR2__(*a1, 8);
  v91 = v18;
  if ( v18 < v19 || v18 >= a1[1] + (unsigned int)v19 )
  {
    *a14 = *a1;
    if ( v19 < v18 )
      ++v77[1];
    return 3LL;
  }
  v86 = v74;
  v85[0] = a4;
  v84 = a5;
  v83[0] = a6;
  WORD4(v79) = v18;
  WORD4(v80) = v18;
  *a14 = v19;
  if ( a8 && WfpAleMarshalFqbnValue(a8, &v78) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_70968587e0d534e4c01b128c802c6c58_Traceguids);
    }
    v16 = 3;
    goto LABEL_19;
  }
  BuildEnumConditions(
    (unsigned __int16)v64,
    (unsigned int)v85,
    (unsigned int)v83,
    a7,
    (__int64)&v78,
    v70,
    a12,
    0,
    0,
    0,
    0,
    0,
    (__int64)v89,
    (__int64)&v65);
  DWORD2(v82) = -1;
  *(_QWORD *)((char *)&v81 + 4) = 0x200000000LL;
  *(_QWORD *)&v82 = v89;
  HIDWORD(v81) = v65;
  LOWORD(v81) = v64;
  v20 = KfdEnumLayer((unsigned __int16)v64, &v81, &v73, &v66);
  v21 = v20;
  v65 = v20;
  if ( v66 > 0x14 )
  {
    v38 = WfpPoolAllocNonPaged(8LL * v66, 0x57656C41u, &v69);
    v22 = 0LL;
    if ( !v38 )
    {
      v14 = v69;
      v21 = v65;
      HIBYTE(v64) = 1;
      goto LABEL_6;
    }
    v21 = (unsigned int)v38;
    v65 = v38;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
    {
      v14 = v69;
      goto LABEL_6;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_70968587e0d534e4c01b128c802c6c58_Traceguids);
    v21 = v65;
    v14 = v69;
  }
  v22 = 0LL;
LABEL_6:
  if ( (int)v21 < 0 )
    goto LABEL_13;
  while ( v73 )
  {
    v74 = 0LL;
    v70 = 0LL;
    LOBYTE(v63) = 1;
    NextFilter = KfdGetNextFilter(&v73, &v70, &v74);
    v22 = 0LL;
    v65 = NextFilter;
    if ( NextFilter < 0 )
      goto LABEL_22;
    v21 = v67;
    if ( v67 < v66 )
    {
      *(_QWORD *)&v14[8 * v67] = v74;
      v21 = (unsigned int)(v21 + 1);
      v67 = v21;
    }
  }
  if ( !(_BYTE)v63 )
    goto LABEL_12;
LABEL_22:
  LOWORD(v63) = 0;
  if ( !v66 )
    goto LABEL_34;
  LocalPortField = GetLocalPortField((unsigned __int16)v64, v21, 0LL);
  v28 = v80;
  v68 = LocalPortField;
  v29 = v79;
  while ( 1 )
  {
    v30 = 0;
    v75 = 0LL;
    v31 = *(_QWORD *)&v14[8 * v27];
    v76 = 0LL;
    v32 = *(_QWORD *)(v31 + 24);
    v33 = *(_DWORD *)(v32 + 28);
    v34 = *(_QWORD *)(v32 + 32);
    v21 = v34;
    if ( !v33 )
    {
LABEL_52:
      WORD4(v75) = __ROR2__(*a1, 8);
      v36 = a1[1] + WORD4(v75) - 1;
      LODWORD(v75) = 2;
      v22 = 0LL;
      LODWORD(v76) = 2;
      goto LABEL_31;
    }
    while ( 1 )
    {
      v18 = v91;
      if ( *(_WORD *)v21 == v68 )
        break;
      v21 += 24LL;
      if ( ++v30 >= v33 )
        goto LABEL_52;
    }
    v22 = 0LL;
    LODWORD(v75) = 2;
    WORD4(v75) = 0;
    LODWORD(v76) = 2;
    v21 = 3LL * v30;
    WORD4(v76) = 0;
    v35 = *(_DWORD *)(v34 + 24LL * v30 + 8);
    if ( v35 == 258 )
    {
      v39 = *(__int128 **)(v34 + 8 * v21 + 16);
      v40 = v39[1];
      v75 = *v39;
      v76 = v40;
      goto LABEL_32;
    }
    if ( v35 == 2 )
    {
      v36 = *(_WORD *)(v34 + 8 * v21 + 16);
      WORD4(v75) = v36;
LABEL_31:
      WORD4(v76) = v36;
    }
LABEL_32:
    if ( *(_DWORD *)(v32 + 40) == 4097 )
    {
      v87 = v75;
      v88 = v76;
      v71 = v29;
      v72 = v28;
      v41 = IsIntersectingRange(&v71, &v87);
      v22 = 0LL;
      if ( v41 )
        break;
    }
    if ( ++v27 >= v66 )
      goto LABEL_34;
  }
  v71 = v29;
  v72 = v28;
  ClosestMatchingPermitFilter = FindClosestMatchingPermitFilter(
                                  (_DWORD)a1,
                                  v42,
                                  (_DWORD)v14,
                                  v66,
                                  (__int64)&v71,
                                  (__int64)&v64 + 2,
                                  (__int64)a14);
  v44 = ClosestMatchingPermitFilter;
  if ( ClosestMatchingPermitFilter != -1 )
  {
    v22 = 0LL;
    v45 = *(_QWORD *)(*(_QWORD *)&v14[8 * ClosestMatchingPermitFilter] + 24LL);
    v70 = v45;
    if ( BYTE2(v64) )
    {
      FilterPortRange = (__int128 *)GetFilterPortRange(&v71, a1, (unsigned __int16)v64, v45);
      v48 = *FilterPortRange;
      v76 = FilterPortRange[1];
      v49 = *(_DWORD *)(v70 + 40);
      if ( v49 == 4097 )
      {
LABEL_66:
        v58 = WORD4(v76);
LABEL_72:
        *a14 = v58 + 1;
        goto LABEL_73;
      }
      if ( v49 != 4098 )
      {
        v18 = v91;
        goto LABEL_83;
      }
      v71 = v29;
      v72 = v47;
      if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                               (_DWORD)a1,
                               (unsigned __int16)v64,
                               (_DWORD)v14,
                               (unsigned int)&v71,
                               v44,
                               (__int64)&v63) )
      {
        v51 = v67;
        v62 = v44;
        v52 = v64;
        v71 = v29;
        v72 = v50;
        if ( !(unsigned __int8)IsBlockedByDifferentSublayer(
                                 (_DWORD)a1,
                                 (unsigned __int16)v64,
                                 (_DWORD)v14,
                                 (unsigned int)&v71,
                                 v62,
                                 v67,
                                 (__int64)&v63) )
        {
          v71 = v48;
          v72 = v53;
          v87 = v29;
          v88 = v54;
          v55 = IsRangeFullyContained(&v87, &v71);
          v22 = 0LL;
          if ( !v55 )
          {
            v71 = v29;
            v72 = v56;
            v57 = IsPermittedByAdjacentFilterOrByNoBlockingFilter((_DWORD)a1, v52, (_DWORD)v14, v51, (__int64)&v71);
            v22 = 0LL;
            if ( !v57 )
              goto LABEL_66;
          }
          v18 = v91;
LABEL_34:
          v16 = 0;
          goto LABEL_12;
        }
      }
    }
    else
    {
      if ( *(_DWORD *)(v45 + 40) != 4098 )
      {
        v18 = v91;
        goto LABEL_12;
      }
      epi16 = _mm_extract_epi16(*(__m128i *)GetFilterPortRange(&v71, a1, (unsigned __int16)v64, v45), 4);
      WORD4(v79) = epi16;
      WORD4(v80) = epi16;
      v71 = v79;
      v72 = v80;
      if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                               (_DWORD)a1,
                               (unsigned __int16)v64,
                               (_DWORD)v14,
                               (unsigned int)&v71,
                               v44,
                               (__int64)&v63) )
      {
        *a14 = epi16;
        goto LABEL_73;
      }
    }
    v58 = v63;
    goto LABEL_72;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_70968587e0d534e4c01b128c802c6c58_Traceguids, *a1, a1[1]);
  }
LABEL_73:
  v18 = v91;
  v16 = 3;
  if ( *a14 < v91 )
  {
    v60 = v77;
    ++v77[1];
    if ( v60[1] > 2u )
    {
      v16 = 1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_70968587e0d534e4c01b128c802c6c58_Traceguids,
          *a1,
          a1[1]);
      }
    }
  }
  v21 = *a1;
  v61 = *a14;
  LOWORD(v21) = __ROR2__(v21, 8);
  if ( (unsigned __int16)v61 < (unsigned __int16)v21 || v61 >= a1[1] + (unsigned int)(unsigned __int16)v21 )
    *a14 = v21;
LABEL_83:
  v22 = 0LL;
LABEL_12:
  if ( v67 )
  {
    v37 = v67;
    do
    {
      KfdDerefFilterContext(*(_QWORD *)v14, v21, v22);
      v14 += 8;
      --v37;
    }
    while ( v37 );
    v22 = 0LL;
  }
LABEL_13:
  if ( HIBYTE(v64) )
    WfpPoolFree((void **)&v69);
  v24 = v65 == -2147483622;
  *v77 = v18;
  if ( !v24 && v73 )
    KfdFreeEnumHandle(v73, v21, v22);
  *a14 = __ROR2__(*a14, 8);
LABEL_19:
  if ( *((_QWORD *)&v78 + 1) )
    WfpPoolFree((void **)&v78 + 1);
  return v16;
}
