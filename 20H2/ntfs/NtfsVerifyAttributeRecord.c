/*
 * XREFs of NtfsVerifyAttributeRecord @ 0x1C0251244
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C024F914 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     NtfsIsTypeCodeValid @ 0x1C0050CA0 (NtfsIsTypeCodeValid.c)
 *     NtfsIsFileNameValid @ 0x1C0101D58 (NtfsIsFileNameValid.c)
 *     NtfsIsFatNameValid @ 0x1C0158B24 (NtfsIsFatNameValid.c)
 *     NtfsRepairLogAddData @ 0x1C024BAD8 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C024BC34 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsVerifyAttributeRecord(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  __int64 v5; // r8
  __int64 v7; // rbx
  __int64 v8; // r9
  unsigned __int16 v9; // cx
  unsigned __int8 v10; // r10
  __int16 v11; // cx
  __int64 v12; // r9
  unsigned __int16 v13; // dx
  unsigned int v14; // r11d
  unsigned int v15; // edx
  __int64 v16; // rcx
  unsigned int v17; // r14d
  unsigned int v18; // r13d
  _WORD *v19; // r12
  int v20; // ecx
  unsigned int v21; // edx
  char v22; // r10
  unsigned int v23; // r11d
  __int64 v24; // rcx
  int v25; // r8d
  unsigned __int16 v26; // cx
  unsigned int v27; // eax
  __int64 v28; // rax
  unsigned __int16 v29; // cx
  __int64 v30; // r9
  unsigned __int16 v31; // dx
  __int64 v32; // rax
  unsigned int v33; // eax
  unsigned int v34; // ecx
  __int16 v35; // r10
  unsigned int v36; // ecx
  __int64 v37; // r9
  unsigned __int16 v38; // dx
  char *v39; // rbx
  __int64 v40; // rdx
  unsigned __int16 v41; // r8
  unsigned int *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r13
  __int64 v45; // r8
  char *v46; // rdx
  char v47; // al
  unsigned __int64 v48; // r9
  __int64 v49; // r12
  char *v50; // rdx
  int v51; // r14d
  __int64 v52; // rax
  __int64 v53; // r14
  char *v54; // rbx
  __int64 v55; // rax
  char *v56; // rbx
  __int64 v57; // r8
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rdx
  __int16 v63; // ax
  __int64 v64; // r13
  __int16 v65; // r8
  PWCH Buffer; // r12
  USHORT Length; // r14
  char IsFatNameValid; // al
  __int64 v70; // [rsp+20h] [rbp-60h]
  int v71; // [rsp+20h] [rbp-60h]
  int v72; // [rsp+20h] [rbp-60h]
  int v73; // [rsp+20h] [rbp-60h]
  __int64 v74; // [rsp+28h] [rbp-58h]
  unsigned int v75; // [rsp+28h] [rbp-58h]
  int v76; // [rsp+28h] [rbp-58h]
  unsigned int v77; // [rsp+28h] [rbp-58h]
  int v78; // [rsp+30h] [rbp-50h]
  unsigned int v79; // [rsp+30h] [rbp-50h]
  int v80; // [rsp+38h] [rbp-48h]
  __int64 v81; // [rsp+40h] [rbp-40h]
  __int64 v82; // [rsp+48h] [rbp-38h]
  __int64 v83; // [rsp+50h] [rbp-30h]
  char *v84; // [rsp+58h] [rbp-28h]
  __int64 v85; // [rsp+60h] [rbp-20h]
  UNICODE_STRING v86; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v87; // [rsp+C0h] [rbp+40h]
  char v88; // [rsp+C0h] [rbp+40h]
  __int64 v90; // [rsp+D0h] [rbp+50h] BYREF

  v5 = *(_QWORD *)(a1 + 96);
  v81 = v5;
  v86 = 0LL;
  v7 = a3[1];
  if ( (unsigned int)v7 < 0xE )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v78 = *((unsigned __int16 *)a3 + 7);
    v75 = *a3;
    v71 = 14;
LABEL_3:
    v8 = a3[1];
    v9 = 27118;
LABEL_4:
    NtfsRepairLogAddMsg(a4, v9, L"%x%x%x%x", v8, v71, v75, v78);
    return 0;
  }
  v10 = *((_BYTE *)a3 + 8);
  if ( v10 >= 2u )
  {
    *(_QWORD *)(a4 + 80) |= 0x8000000uLL;
    v11 = 27119;
    v12 = *((unsigned __int8 *)a3 + 8);
LABEL_7:
    v76 = *((unsigned __int16 *)a3 + 7);
    v72 = *a3;
    v13 = v11;
LABEL_8:
    NtfsRepairLogAddMsg(a4, v13, L"%x%x%x", v12, v72, v76);
    return 0;
  }
  if ( v10 )
  {
    v14 = (a3[3] & 0x80FF) != 0 ? 72 : 64;
    if ( (unsigned int)v7 < v14 )
    {
      *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
      v78 = *((unsigned __int16 *)a3 + 7);
      v75 = *a3;
      v71 = v14;
      goto LABEL_3;
    }
  }
  else if ( (unsigned int)v7 < 0x18 )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v78 = *((unsigned __int16 *)a3 + 7);
    v75 = *a3;
    v71 = 24;
    goto LABEL_3;
  }
  v15 = *a3;
  if ( *a3 > 0x70 )
  {
    if ( v15 == 160 )
    {
      if ( !v10 )
      {
        v26 = 27123;
        *(_QWORD *)(a4 + 88) |= 1uLL;
        goto LABEL_44;
      }
      goto LABEL_21;
    }
    if ( v15 != 192 && v15 != 208 && v15 != 224 )
      goto LABEL_21;
  }
  else if ( v15 != 112 )
  {
    if ( v15 == 16 )
    {
      if ( v10 || (v27 = a3[4], v27 != 72) && v27 != 48 )
      {
        v28 = *(_QWORD *)(a4 + 80);
        if ( !v10 )
        {
          v76 = 72;
          *(_QWORD *)(a4 + 80) = v28 | 0x40000000;
          v12 = a3[4];
          v13 = 27121;
          v72 = 48;
          goto LABEL_8;
        }
        *(_QWORD *)(a4 + 80) = v28 | 0x20000000;
        goto LABEL_36;
      }
    }
    else if ( v15 != 32 && v15 != 64 && v15 != 80 && v15 != 96 )
    {
      goto LABEL_21;
    }
  }
  if ( *((_BYTE *)a3 + 9) )
  {
    v26 = 27122;
    *(_QWORD *)(a4 + 80) |= 0x80000000uLL;
    goto LABEL_44;
  }
LABEL_21:
  v16 = *((unsigned __int16 *)a3 + 5);
  if ( (v16 & 1) != 0
    || (v17 = *((unsigned __int8 *)a3 + 9), v18 = v17 + v16, v87 = v17 + v16, v17 + (unsigned int)v16 > (unsigned int)v7) )
  {
    *(_QWORD *)(a4 + 88) |= 2uLL;
    v29 = 27124;
    goto LABEL_151;
  }
  v19 = (_WORD *)((char *)a3 + v16);
  v20 = 0;
  if ( *((_BYTE *)a3 + 9) )
  {
    while ( v19[v20] )
    {
      if ( ++v20 >= v17 )
        goto LABEL_26;
    }
    *(_QWORD *)(a4 + 88) |= 4uLL;
    v29 = 27125;
    goto LABEL_151;
  }
LABEL_26:
  if ( !v15 || !NtfsIsTypeCodeValid(v5, v15) )
  {
    *(_QWORD *)(a4 + 88) |= 8uLL;
    v26 = 27126;
    goto LABEL_44;
  }
  v24 = *(_QWORD *)(v81 + 4712) + 160LL * ((v21 >> 4) - 1);
  v25 = *(_DWORD *)(v24 + 140);
  if ( !v22 && (*((_BYTE *)a3 + 22) & ((v25 & 2) == 0)) != 0 )
    goto LABEL_30;
  if ( (v25 & 0x10) != 0 && (v22 || (*((_BYTE *)a3 + 22) & 1) == 0) )
  {
    *(_QWORD *)(a4 + 88) |= 0x20uLL;
    v26 = 27128;
    goto LABEL_44;
  }
  if ( (v25 & 2) != 0 && (_BYTE)v17 )
  {
LABEL_54:
    *(_QWORD *)(a4 + 88) |= 0x40uLL;
    v29 = 27129;
LABEL_151:
    NtfsRepairLogAddMsg(a4, v29, L"%x%x", *a3, *((unsigned __int16 *)a3 + 7));
    v42 = a3;
    v65 = *((unsigned __int8 *)a3 + 9) + 36;
    goto LABEL_152;
  }
  if ( (v25 & 0x20) != 0 && !(_BYTE)v17 )
  {
    *(_QWORD *)(a4 + 88) |= 0x80uLL;
    v26 = 27130;
    goto LABEL_44;
  }
  if ( (v25 & 0x40) != 0 )
  {
    if ( v22 )
    {
      *(_QWORD *)(a4 + 80) |= 0x20000000uLL;
LABEL_36:
      v26 = 27120;
      goto LABEL_44;
    }
    goto LABEL_62;
  }
  if ( !v22 )
  {
LABEL_62:
    v30 = a3[4];
    goto LABEL_66;
  }
  if ( *((_QWORD *)a3 + 2) )
    v30 = 0LL;
  else
    v30 = *((_QWORD *)a3 + 6);
LABEL_66:
  if ( v30 )
  {
    if ( v30 < *(_QWORD *)(v24 + 144) )
    {
      *(_QWORD *)(a4 + 88) |= 0x100uLL;
      v31 = 27131;
LABEL_69:
      NtfsRepairLogAddMsg(a4, v31, L"%I64x%I64x%x%x");
      return 0;
    }
    v32 = *(_QWORD *)(v24 + 152);
    if ( v32 != -1 && v30 > v32 && v21 != 16 )
    {
      *(_QWORD *)(a4 + 88) |= 0x200uLL;
      v31 = 27132;
      goto LABEL_69;
    }
  }
  if ( !v22 )
  {
    v33 = a3[4];
    if ( v33 > (unsigned int)v7 || (v34 = *((unsigned __int16 *)a3 + 10), v34 > (unsigned int)v7 - v33) )
    {
      *(_QWORD *)(a4 + 88) |= 0x400uLL;
      v38 = 27133;
      v37 = a3[4];
      v80 = *((unsigned __int16 *)a3 + 7);
      v79 = *a3;
      v77 = a3[1];
      v73 = *((unsigned __int16 *)a3 + 10);
      goto LABEL_81;
    }
    if ( v18 > v34 )
    {
      *(_QWORD *)(a4 + 88) |= 0x800uLL;
      v35 = 27134;
      v36 = *((unsigned __int16 *)a3 + 10);
LABEL_80:
      v37 = *((unsigned __int8 *)a3 + 9);
      v80 = *((unsigned __int16 *)a3 + 7);
      v79 = *a3;
      v77 = v36;
      v73 = *((unsigned __int16 *)a3 + 5);
      v38 = v35;
LABEL_81:
      NtfsRepairLogAddMsg(a4, v38, L"%x%x%x%x%x", v37, v73, v77, v79, v80);
      return 0;
    }
    if ( (*((_BYTE *)a3 + 22) & 1) != 0 && (_BYTE)v17 )
      goto LABEL_54;
LABEL_84:
    if ( *a3 == 48 )
    {
      if ( (*((_BYTE *)a3 + 22) & 1) == 0 )
      {
LABEL_30:
        *(_QWORD *)(a4 + 88) |= 0x10uLL;
        v26 = 27127;
LABEL_44:
        LODWORD(v70) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, v26, L"%x%x", *a3, v70);
        return 0;
      }
      v39 = (char *)a3 + *((unsigned __int16 *)a3 + 10);
      v40 = (unsigned __int8)v39[64];
      if ( !(_BYTE)v40 )
      {
        *(_QWORD *)(a4 + 88) |= 0x80000uLL;
        LODWORD(v70) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, 0x6A0Au, L"%x%x", *a3, v70);
        v41 = 100;
        v42 = (unsigned int *)v39;
LABEL_153:
        NtfsRepairLogAddData(a4, v42, v41);
        return 0;
      }
      if ( 2 * v40 + 66 != a3[4] )
      {
        *(_QWORD *)(a4 + 88) |= 0x100000uLL;
        LODWORD(v74) = *((unsigned __int16 *)a3 + 7);
        LODWORD(v70) = *a3;
        NtfsRepairLogAddMsg(a4, 0x6A09u, L"%x%x%x", a3[4], v70, v74);
LABEL_139:
        v65 = (unsigned __int8)v39[64];
        v42 = (unsigned int *)v39;
LABEL_152:
        v41 = 2 * v65;
        goto LABEL_153;
      }
      Buffer = (PWCH)(v39 + 66);
      Length = 2 * v40;
      v86.Buffer = (PWCH)(v39 + 66);
      v86.MaximumLength = 2 * v40;
      v86.Length = 2 * v40;
      if ( (v39[65] & 2) != 0 )
      {
        IsFatNameValid = NtfsIsFatNameValid(v81, &v86);
        Buffer = v86.Buffer;
        Length = v86.Length;
      }
      else
      {
        IsFatNameValid = NtfsIsFileNameValid(&v86.Length, 0);
      }
      if ( !IsFatNameValid && (*(_DWORD *)(a2 + 8) != 5 || Length != 2 || *Buffer != 46) )
      {
        *(_QWORD *)(a4 + 88) |= 0x200000uLL;
        LODWORD(v70) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, 0x6A0Bu, L"%x%x", *a3, v70);
        goto LABEL_139;
      }
    }
    return 1;
  }
  v43 = *((unsigned __int16 *)a3 + 16);
  v44 = 0LL;
  if ( (unsigned int)v43 >= (unsigned int)v7 )
  {
    *(_QWORD *)(a4 + 88) |= 0x1000uLL;
    v9 = 27135;
    v8 = *((unsigned __int16 *)a3 + 16);
    v78 = *((unsigned __int16 *)a3 + 7);
    v75 = *a3;
    v71 = a3[1];
    goto LABEL_4;
  }
  if ( (((_DWORD)v43 + 7) & 0xFFFFFFF8) != (_DWORD)v43 )
  {
    *(_QWORD *)(a4 + 88) |= 0x2000uLL;
    v11 = 27282;
    v12 = *((unsigned __int16 *)a3 + 16);
    goto LABEL_7;
  }
  v45 = *((_QWORD *)a3 + 2);
  v85 = v45;
  if ( !v45 && (unsigned int)v43 < v23 )
  {
    *(_QWORD *)(a4 + 88) |= 0x4000uLL;
    v9 = 27136;
    v8 = *((unsigned __int16 *)a3 + 16);
    v78 = *((unsigned __int16 *)a3 + 7);
    v75 = *a3;
    v71 = v23;
    goto LABEL_4;
  }
  if ( (_BYTE)v17 && v87 > (unsigned int)v43 )
  {
    *(_QWORD *)(a4 + 88) |= 0x8000uLL;
    v35 = 27137;
    v36 = *((unsigned __int16 *)a3 + 16);
    goto LABEL_80;
  }
  if ( (_BYTE)v17 == 4 && *v19 == 36 && v19[1] == 66 && v19[2] == 97 && v19[3] == 100
    || (v88 = 1, (a3[3] & 0x80FF) != 0) )
  {
    v88 = 0;
  }
  v46 = (char *)a3 + v43;
  v82 = 0LL;
  v47 = *((_BYTE *)a3 + v43);
  v48 = (unsigned __int64)a3 + v7;
  v84 = (char *)a3 + v7;
  v49 = *((_QWORD *)a3 + 2);
  if ( v47 )
  {
    while ( 1 )
    {
      v50 = v46 + 1;
      v83 = v49;
      v51 = v47 >> 4;
      v52 = v47 & 0xF;
      v53 = v51 & 0xF;
      if ( (unsigned int)v52 > 8 )
        return 0;
      if ( (unsigned int)v53 > 8 )
        return 0;
      if ( (unsigned __int64)&v50[(unsigned int)v53 + 1 + v52] > v48 )
        return 0;
      v54 = &v50[(unsigned int)v52];
      if ( *(v54 - 1) < 0 )
        return 0;
      v90 = 0LL;
      memmove(&v90, v50, (unsigned int)v52);
      v49 += v90;
      v46 = v54;
      if ( (_DWORD)v53 )
      {
        v55 = 0LL;
        v56 = &v54[v53];
        if ( *(v56 - 1) < 0 )
          v55 = -1LL;
        v90 = v55;
        memmove(&v90, v46, (unsigned int)v53);
        v57 = v90 + v82;
        v46 = v56;
        v58 = v83;
        v82 += v90;
        v44 += v49 - v83;
      }
      else
      {
        v58 = v83;
        v57 = v82;
      }
      if ( v88 && !(_DWORD)v53 || (_DWORD)v53 && v49 + v57 - v58 - 1 >= *(_QWORD *)(v81 + 296) )
        return 0;
      v47 = *v46;
      v48 = (unsigned __int64)v84;
      if ( !*v46 )
      {
        v45 = v85;
        break;
      }
    }
  }
  v59 = *((_QWORD *)a3 + 3) + 1LL;
  if ( v49 == v59 )
  {
    if ( !v45 )
    {
      v60 = *((_QWORD *)a3 + 7);
      if ( v60 < 0
        || (v61 = *((_QWORD *)a3 + 6), v60 > v61)
        || (v62 = *((_QWORD *)a3 + 5), v62 < 0)
        || v61 > v62
        || v62 != v59 << *(_BYTE *)(v81 + 488) )
      {
        *(_QWORD *)(a4 + 88) |= 0x10000uLL;
        NtfsRepairLogAddMsg(
          a4,
          0x6A05u,
          L"%I64x%I64x%I64x%x%x",
          *((_QWORD *)a3 + 7),
          *((_QWORD *)a3 + 6),
          *((_QWORD *)a3 + 5),
          *a3,
          *((unsigned __int16 *)a3 + 7));
        return 0;
      }
      v63 = *((_WORD *)a3 + 6);
      if ( (v63 & 0x80FF) != 0 )
      {
        v64 = *(unsigned int *)(v81 + 356) * v44;
        v63 = *((_WORD *)a3 + 6);
        if ( v64 )
        {
          if ( *((_QWORD *)a3 + 8) != v64 )
          {
            *(_QWORD *)(a4 + 88) |= 0x20000uLL;
            NtfsRepairLogAddMsg(
              a4,
              0x6A77u,
              L"%I64x%I64x%x%x",
              *((_QWORD *)a3 + 8),
              *((_QWORD *)a3 + 5),
              *a3,
              *((unsigned __int16 *)a3 + 7));
            v63 = *((_WORD *)a3 + 6);
            *((_QWORD *)a3 + 8) = v64;
          }
        }
      }
      if ( (v63 & 0xC0FF) != 0 && *((_QWORD *)a3 + 5) % (1LL << *((_BYTE *)a3 + 34)) )
      {
        *(_QWORD *)(a4 + 88) |= 0x40000uLL;
        NtfsRepairLogAddMsg(a4, 0x6A07u, L"%I64x%x%x%x");
        return 0;
      }
    }
    goto LABEL_84;
  }
  return 0;
}
