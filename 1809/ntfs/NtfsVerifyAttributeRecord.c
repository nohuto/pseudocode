/*
 * XREFs of NtfsVerifyAttributeRecord @ 0x1C021AF40
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C02195F4 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsIsTypeCodeValid @ 0x1C004CB04 (NtfsIsTypeCodeValid.c)
 *     NtfsIsFileNameValid @ 0x1C00EE790 (NtfsIsFileNameValid.c)
 *     NtfsIsFatNameValid @ 0x1C0128D00 (NtfsIsFatNameValid.c)
 *     NtfsRepairLogAddData @ 0x1C0215678 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C02157D8 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsVerifyAttributeRecord(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned int v6; // ecx
  __int64 v8; // r9
  __int16 v9; // cx
  unsigned __int8 v10; // dl
  __int16 v11; // cx
  __int64 v12; // r9
  unsigned int v13; // eax
  __int16 v14; // dx
  unsigned int v15; // ebx
  unsigned int v16; // ecx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  BOOL v19; // eax
  unsigned int v20; // r10d
  int v21; // r8d
  unsigned int v22; // ecx
  unsigned int v23; // eax
  __int64 v24; // rax
  __int16 v25; // cx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned __int16 v29; // dx
  int v30; // r13d
  __int64 v31; // r12
  _WORD *v32; // r14
  int v33; // ecx
  bool IsTypeCodeValid; // al
  char v35; // r10
  unsigned int v36; // r11d
  __int64 v37; // r9
  char v38; // r8
  __int64 v39; // rdx
  int v40; // ecx
  __int16 v41; // cx
  unsigned __int16 v42; // r8
  __int64 v43; // rax
  __int16 v44; // cx
  __int64 v45; // rcx
  unsigned int v46; // ecx
  __int16 v47; // r10
  unsigned int v48; // ecx
  __int64 v49; // r9
  __int16 v50; // dx
  __int64 v51; // rcx
  __int64 v52; // r13
  __int64 v53; // r8
  unsigned __int64 v54; // r9
  char *v55; // rdx
  char v56; // al
  __int64 v57; // r12
  char *v58; // rdx
  int v59; // r14d
  __int64 v60; // rax
  __int64 v61; // r14
  char *v62; // rbx
  __int64 v63; // rax
  char *v64; // rbx
  __int64 v65; // r8
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rdx
  __int16 v71; // ax
  __int64 v72; // r13
  char *v73; // rbx
  unsigned __int8 v74; // dl
  unsigned int v75; // eax
  unsigned int *v76; // rdx
  BOOL v77; // eax
  unsigned __int8 v78; // cl
  unsigned int v79; // ecx
  PWCH Buffer; // r12
  USHORT Length; // r14
  char IsFatNameValid; // al
  bool v84; // zf
  int v85; // eax
  unsigned int v86; // ecx
  __int64 v87; // [rsp+20h] [rbp-60h]
  int v88; // [rsp+20h] [rbp-60h]
  int v89; // [rsp+20h] [rbp-60h]
  __int64 v90; // [rsp+28h] [rbp-58h]
  unsigned int v91; // [rsp+28h] [rbp-58h]
  unsigned int v92; // [rsp+28h] [rbp-58h]
  int v93; // [rsp+30h] [rbp-50h]
  unsigned int v94; // [rsp+30h] [rbp-50h]
  int v95; // [rsp+38h] [rbp-48h]
  __int64 v96; // [rsp+40h] [rbp-40h]
  __int64 v97; // [rsp+48h] [rbp-38h]
  __int64 v98; // [rsp+50h] [rbp-30h]
  char *v99; // [rsp+58h] [rbp-28h]
  __int64 v100; // [rsp+60h] [rbp-20h]
  UNICODE_STRING v101; // [rsp+68h] [rbp-18h] BYREF
  int v102; // [rsp+C0h] [rbp+40h]
  char v103; // [rsp+C0h] [rbp+40h]
  __int64 v105; // [rsp+D0h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v6 = a3[1];
  v96 = v4;
  if ( v6 < 0xE )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v8 = a3[1];
    v93 = *((unsigned __int16 *)a3 + 7);
    v91 = *a3;
    v88 = 14;
LABEL_3:
    v9 = 27118;
LABEL_4:
    NtfsRepairLogAddMsg(a4, v9, L"%x%x%x%x", v8, v88, v91, v93);
    return 0;
  }
  v10 = *((_BYTE *)a3 + 8);
  if ( v10 >= 2u )
  {
    *(_QWORD *)(a4 + 80) |= 0x8000000uLL;
    v11 = 27119;
    v12 = *((unsigned __int8 *)a3 + 8);
    LODWORD(v90) = *((unsigned __int16 *)a3 + 7);
    v13 = *a3;
LABEL_7:
    LODWORD(v87) = v13;
    v14 = v11;
LABEL_8:
    NtfsRepairLogAddMsg(a4, v14, L"%x%x%x", v12, v87, v90);
    return 0;
  }
  v15 = 64;
  if ( v10 )
  {
    v15 = (a3[3] & 0x80FF) != 0 ? 72 : 64;
    if ( v6 < v15 )
    {
      *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
      v93 = *((unsigned __int16 *)a3 + 7);
      v91 = *a3;
      v88 = v15;
LABEL_12:
      v8 = a3[1];
      goto LABEL_3;
    }
  }
  else if ( v6 < 0x18 )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v93 = *((unsigned __int16 *)a3 + 7);
    v91 = *a3;
    v88 = 24;
    goto LABEL_12;
  }
  v16 = *a3;
  if ( *a3 > 0x70 )
  {
    v26 = v16 - 160;
    if ( !v26 )
    {
      if ( !v10 )
      {
        v25 = 27123;
        *(_QWORD *)(a4 + 88) |= 1uLL;
        goto LABEL_36;
      }
      goto LABEL_21;
    }
    v27 = v26 - 32;
    if ( v27 )
    {
      v28 = v27 - 16;
      if ( v28 )
      {
        if ( v28 != 16 )
          goto LABEL_21;
      }
    }
  }
  else if ( v16 != 112 )
  {
    if ( v16 == 16 )
    {
      if ( v10 || (v23 = a3[4], v23 != 72) && v23 != 48 )
      {
        v24 = *(_QWORD *)(a4 + 80);
        if ( !v10 )
        {
          LODWORD(v90) = 72;
          *(_QWORD *)(a4 + 80) = v24 | 0x40000000;
          v12 = a3[4];
          v14 = 27121;
          LODWORD(v87) = 48;
          goto LABEL_8;
        }
        *(_QWORD *)(a4 + 80) = v24 | 0x20000000;
        goto LABEL_28;
      }
    }
    else
    {
      v17 = v16 - 32;
      if ( (unsigned int)v17 > 0x30 || (v18 = 0x1000100000001LL, !_bittest64(&v18, v17)) )
      {
        if ( v16 != 96 )
          goto LABEL_21;
      }
    }
  }
  if ( *((_BYTE *)a3 + 9) )
  {
    v25 = 27122;
    *(_QWORD *)(a4 + 80) |= 0x80000000uLL;
    goto LABEL_36;
  }
LABEL_21:
  v19 = EvaluateCurrentState((_DWORD **)&g_Feature_2648848699_64104121_FeatureDescriptorDetails);
  v20 = *((unsigned __int8 *)a3 + 9);
  if ( v19 )
  {
    v21 = 2 * v20;
    v22 = *((_BYTE *)a3 + 8) != 0 ? 64 : 24;
  }
  else
  {
    v21 = *((unsigned __int8 *)a3 + 9);
    v22 = 0;
  }
  v29 = *((_WORD *)a3 + 5);
  v102 = v21;
  if ( (v29 & 1) != 0
    || (v30 = v29, LODWORD(v105) = v29, (_BYTE)v20) && v29 < v22
    || (v31 = a3[1], v21 + (unsigned int)v29 > (unsigned int)v31) )
  {
    *(_QWORD *)(a4 + 88) |= 2uLL;
    NtfsRepairLogAddMsg(a4, 27124, L"%x%x", *a3, *((unsigned __int16 *)a3 + 7));
    v84 = !EvaluateCurrentState((_DWORD **)&g_Feature_2648848699_64104121_FeatureDescriptorDetails);
    v85 = *((unsigned __int8 *)a3 + 9);
    if ( v84 )
    {
      LOWORD(v86) = 2 * (v85 + 36);
    }
    else
    {
      v86 = 2 * v85 + 72;
      if ( v86 >= a3[1] )
        LOWORD(v86) = a3[1];
    }
    v42 = v86;
    goto LABEL_176;
  }
  v32 = (_WORD *)((char *)a3 + v29);
  v33 = 0;
  if ( (_BYTE)v20 )
  {
    while ( v32[v33] )
    {
      if ( ++v33 >= v20 )
        goto LABEL_47;
    }
    *(_QWORD *)(a4 + 88) |= 4uLL;
    v41 = 27125;
    goto LABEL_54;
  }
LABEL_47:
  if ( !*a3 || (IsTypeCodeValid = NtfsIsTypeCodeValid(v96, *a3), v37 = 0LL, !IsTypeCodeValid) )
  {
    *(_QWORD *)(a4 + 88) |= 8uLL;
    v25 = 27126;
    goto LABEL_36;
  }
  v38 = *((_BYTE *)a3 + 8);
  v39 = *(_QWORD *)(v96 + 4632) + 160LL * ((v36 >> 4) - 1);
  v40 = *(_DWORD *)(v39 + 140);
  if ( !v38 && (*((_BYTE *)a3 + 22) & 1) != 0 && (v40 & 2) == 0 )
    goto LABEL_52;
  if ( (v40 & 0x10) != 0 && (v38 || (*((_BYTE *)a3 + 22) & 1) == 0) )
  {
    *(_QWORD *)(a4 + 88) |= 0x20uLL;
    v25 = 27128;
    goto LABEL_36;
  }
  if ( (v40 & 2) != 0 && v35 )
  {
LABEL_61:
    *(_QWORD *)(a4 + 88) |= 0x40uLL;
    v41 = 27129;
LABEL_54:
    NtfsRepairLogAddMsg(a4, v41, L"%x%x", *a3, *((unsigned __int16 *)a3 + 7));
    v42 = 2 * (*((unsigned __int8 *)a3 + 9) + 36);
LABEL_176:
    v76 = a3;
    goto LABEL_177;
  }
  if ( (v40 & 0x20) != 0 && !v35 )
  {
    *(_QWORD *)(a4 + 88) |= 0x80uLL;
    v25 = 27130;
    goto LABEL_36;
  }
  if ( (v40 & 0x40) != 0 )
  {
    if ( v38 )
    {
      *(_QWORD *)(a4 + 80) |= 0x20000000uLL;
LABEL_28:
      v25 = 27120;
LABEL_36:
      LODWORD(v87) = *((unsigned __int16 *)a3 + 7);
      NtfsRepairLogAddMsg(a4, v25, L"%x%x", *a3, v87);
      return 0;
    }
    goto LABEL_69;
  }
  if ( !v38 )
  {
LABEL_69:
    v37 = a3[4];
    LODWORD(v43) = a3[4];
    goto LABEL_72;
  }
  v43 = *((_QWORD *)a3 + 2);
  if ( !v43 )
    v37 = *((_QWORD *)a3 + 6);
LABEL_72:
  if ( v37 )
  {
    if ( v37 < *(_QWORD *)(v39 + 144) )
    {
      *(_QWORD *)(a4 + 88) |= 0x100uLL;
      v44 = 27131;
LABEL_75:
      NtfsRepairLogAddMsg(a4, v44, L"%I64x%I64x%x%x");
      return 0;
    }
    v45 = *(_QWORD *)(v39 + 152);
    if ( v45 != -1 && v37 > v45 && v36 != 16 )
    {
      *(_QWORD *)(a4 + 88) |= 0x200uLL;
      v44 = 27132;
      goto LABEL_75;
    }
  }
  if ( !v38 )
  {
    if ( (unsigned int)v43 > (unsigned int)v31 || (v46 = *((unsigned __int16 *)a3 + 10), v46 > (int)v31 - (int)v43) )
    {
      *(_QWORD *)(a4 + 88) |= 0x400uLL;
      v50 = 27133;
      v49 = a3[4];
      v95 = *((unsigned __int16 *)a3 + 7);
      v94 = *a3;
      v92 = a3[1];
      v89 = *((unsigned __int16 *)a3 + 10);
      goto LABEL_87;
    }
    if ( v102 + v30 > v46 )
    {
      *(_QWORD *)(a4 + 88) |= 0x800uLL;
      v47 = 27134;
      v48 = *((unsigned __int16 *)a3 + 10);
LABEL_86:
      v49 = *((unsigned __int8 *)a3 + 9);
      v95 = *((unsigned __int16 *)a3 + 7);
      v94 = *a3;
      v92 = v48;
      v89 = *((unsigned __int16 *)a3 + 5);
      v50 = v47;
LABEL_87:
      NtfsRepairLogAddMsg(a4, v50, L"%x%x%x%x%x", v49, v89, v92, v94, v95);
      return 0;
    }
    if ( (*((_BYTE *)a3 + 22) & 1) != 0 && v35 )
      goto LABEL_61;
LABEL_90:
    if ( *a3 == 48 )
    {
      if ( (*((_BYTE *)a3 + 22) & 1) == 0 )
      {
LABEL_52:
        *(_QWORD *)(a4 + 88) |= 0x10uLL;
        v25 = 27127;
        goto LABEL_36;
      }
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_2559195449_64126008_FeatureDescriptorDetails) && a3[4] < 0x44 )
      {
        *(_QWORD *)(a4 + 88) |= 0x100000uLL;
        v11 = 27145;
        v12 = a3[4];
        LODWORD(v90) = *((unsigned __int16 *)a3 + 7);
        v13 = *a3;
        goto LABEL_7;
      }
      v73 = (char *)a3 + *((unsigned __int16 *)a3 + 10);
      v74 = v73[64];
      if ( !v74 )
      {
        *(_QWORD *)(a4 + 88) |= 0x80000uLL;
        LODWORD(v87) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, 27146, L"%x%x", *a3, v87);
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_2648848699_64104121_FeatureDescriptorDetails) )
        {
          v75 = a3[4];
          if ( v75 > 0x64 )
            LOWORD(v75) = 100;
        }
        else
        {
          LOWORD(v75) = 100;
        }
        v42 = v75;
LABEL_151:
        v76 = (unsigned int *)v73;
LABEL_177:
        NtfsRepairLogAddData(a4, v76, v42);
        return 0;
      }
      if ( 2LL * v74 + 66 != a3[4] )
      {
        *(_QWORD *)(a4 + 88) |= 0x100000uLL;
        LODWORD(v90) = *((unsigned __int16 *)a3 + 7);
        LODWORD(v87) = *a3;
        NtfsRepairLogAddMsg(a4, 27145, L"%x%x%x", a3[4], v87, v90);
LABEL_154:
        v77 = EvaluateCurrentState((_DWORD **)&g_Feature_2648848699_64104121_FeatureDescriptorDetails);
        v78 = v73[64];
        if ( v77 )
        {
          v79 = 2 * v78;
          if ( v79 >= a3[4] )
            LOWORD(v79) = a3[4];
        }
        else
        {
          LOWORD(v79) = 2 * v78;
        }
        v42 = v79;
        goto LABEL_151;
      }
      Buffer = (PWCH)(v73 + 66);
      Length = 2 * v74;
      v101.Buffer = (PWCH)(v73 + 66);
      v101.MaximumLength = Length;
      v101.Length = Length;
      if ( (v73[65] & 2) != 0 )
      {
        IsFatNameValid = NtfsIsFatNameValid(v96, &v101);
        Buffer = v101.Buffer;
        Length = v101.Length;
      }
      else
      {
        IsFatNameValid = NtfsIsFileNameValid(&v101.Length, 0);
      }
      if ( !IsFatNameValid && (*(_DWORD *)(a2 + 8) != 5 || Length != 2 || *Buffer != 46) )
      {
        *(_QWORD *)(a4 + 88) |= 0x200000uLL;
        LODWORD(v87) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, 27147, L"%x%x", *a3, v87);
        goto LABEL_154;
      }
    }
    return 1;
  }
  v51 = *((unsigned __int16 *)a3 + 16);
  v52 = 0LL;
  if ( (unsigned int)v51 >= (unsigned int)v31 )
  {
    *(_QWORD *)(a4 + 88) |= 0x1000uLL;
    v9 = 27135;
    v8 = *((unsigned __int16 *)a3 + 16);
    v93 = *((unsigned __int16 *)a3 + 7);
    v91 = *a3;
    v88 = a3[1];
    goto LABEL_4;
  }
  if ( (((_DWORD)v51 + 7) & 0xFFFFFFF8) != (_DWORD)v51 )
  {
    *(_QWORD *)(a4 + 88) |= 0x2000uLL;
    v11 = 27282;
    v12 = *((unsigned __int16 *)a3 + 16);
    LODWORD(v90) = *((unsigned __int16 *)a3 + 7);
    v13 = *a3;
    goto LABEL_7;
  }
  v53 = *((_QWORD *)a3 + 2);
  v100 = v53;
  if ( !v53 && (unsigned int)v51 < v15 )
  {
    *(_QWORD *)(a4 + 88) |= 0x4000uLL;
    v9 = 27136;
    v8 = *((unsigned __int16 *)a3 + 16);
    v93 = *((unsigned __int16 *)a3 + 7);
    v91 = *a3;
    v88 = v15;
    goto LABEL_4;
  }
  if ( v35 && v102 + (int)v105 > (unsigned int)v51 )
  {
    *(_QWORD *)(a4 + 88) |= 0x8000uLL;
    v47 = 27137;
    v48 = *((unsigned __int16 *)a3 + 16);
    goto LABEL_86;
  }
  if ( v35 == 4 && *v32 == 36 && v32[1] == 66 && v32[2] == 97 && v32[3] == 100 || (v103 = 1, (a3[3] & 0x80FF) != 0) )
    v103 = 0;
  v54 = (unsigned __int64)a3 + v31;
  v97 = 0LL;
  v55 = (char *)a3 + v51;
  v99 = (char *)a3 + v31;
  v56 = *((_BYTE *)a3 + v51);
  v57 = *((_QWORD *)a3 + 2);
  if ( v56 )
  {
    while ( 1 )
    {
      v58 = v55 + 1;
      v98 = v57;
      v59 = v56 >> 4;
      v60 = v56 & 0xF;
      v61 = v59 & 0xF;
      if ( (unsigned int)v60 > 8 )
        return 0;
      if ( (unsigned int)v61 > 8 )
        return 0;
      if ( (unsigned __int64)&v58[(unsigned int)v61 + 1 + v60] > v54 )
        return 0;
      v62 = &v58[(unsigned int)v60];
      if ( *(v62 - 1) < 0 )
        return 0;
      v105 = 0LL;
      memmove(&v105, v58, (unsigned int)v60);
      v57 += v105;
      v55 = v62;
      if ( (_DWORD)v61 )
      {
        v63 = 0LL;
        v64 = &v62[v61];
        if ( *(v64 - 1) < 0 )
          v63 = -1LL;
        v105 = v63;
        memmove(&v105, v55, (unsigned int)v61);
        v65 = v105 + v97;
        v55 = v64;
        v66 = v98;
        v97 += v105;
        v52 += v57 - v98;
      }
      else
      {
        v66 = v98;
        v65 = v97;
      }
      if ( v103 && !(_DWORD)v61 || (_DWORD)v61 && v57 + v65 - v66 - 1 >= *(_QWORD *)(v96 + 288) )
        return 0;
      v56 = *v55;
      v54 = (unsigned __int64)v99;
      if ( !*v55 )
      {
        v53 = v100;
        break;
      }
    }
  }
  v67 = *((_QWORD *)a3 + 3) + 1LL;
  if ( v57 == v67 )
  {
    if ( !v53 )
    {
      v68 = *((_QWORD *)a3 + 7);
      if ( v68 < 0
        || (v69 = *((_QWORD *)a3 + 6), v68 > v69)
        || (v70 = *((_QWORD *)a3 + 5), v70 < 0)
        || v69 > v70
        || v70 != v67 << *(_BYTE *)(v96 + 480) )
      {
        *(_QWORD *)(a4 + 88) |= 0x10000uLL;
        NtfsRepairLogAddMsg(
          a4,
          27141,
          L"%I64x%I64x%I64x%x%x",
          *((_QWORD *)a3 + 7),
          *((_QWORD *)a3 + 6),
          *((_QWORD *)a3 + 5),
          *a3,
          *((unsigned __int16 *)a3 + 7));
        return 0;
      }
      v71 = *((_WORD *)a3 + 6);
      if ( (v71 & 0x80FF) != 0 )
      {
        v72 = *(unsigned int *)(v96 + 348) * v52;
        v71 = *((_WORD *)a3 + 6);
        if ( v72 )
        {
          if ( *((_QWORD *)a3 + 8) != v72 )
          {
            *(_QWORD *)(a4 + 88) |= 0x20000uLL;
            NtfsRepairLogAddMsg(
              a4,
              27255,
              L"%I64x%I64x%x%x",
              *((_QWORD *)a3 + 8),
              *((_QWORD *)a3 + 5),
              *a3,
              *((unsigned __int16 *)a3 + 7));
            v71 = *((_WORD *)a3 + 6);
            *((_QWORD *)a3 + 8) = v72;
          }
        }
      }
      if ( (v71 & 0xC0FF) != 0 && *((_QWORD *)a3 + 5) % (1LL << *((_BYTE *)a3 + 34)) )
      {
        *(_QWORD *)(a4 + 88) |= 0x40000uLL;
        NtfsRepairLogAddMsg(a4, 27143, L"%I64x%x%x%x");
        return 0;
      }
    }
    goto LABEL_90;
  }
  return 0;
}
