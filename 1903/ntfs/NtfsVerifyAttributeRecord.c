/*
 * XREFs of NtfsVerifyAttributeRecord @ 0x1C02278BC
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C0225F98 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     NtfsIsTypeCodeValid @ 0x1C004CFD4 (NtfsIsTypeCodeValid.c)
 *     NtfsIsFileNameValid @ 0x1C0112DB0 (NtfsIsFileNameValid.c)
 *     NtfsIsFatNameValid @ 0x1C0144E6C (NtfsIsFatNameValid.c)
 *     NtfsRepairLogAddData @ 0x1C02221E4 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C0222344 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsVerifyAttributeRecord(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  __int64 v5; // r8
  __int64 v7; // rbx
  __int64 v8; // r9
  __int16 v9; // cx
  unsigned __int8 v10; // r10
  __int16 v11; // cx
  __int64 v12; // r9
  __int16 v13; // dx
  unsigned int v14; // r11d
  unsigned int v15; // edx
  unsigned __int16 v16; // cx
  unsigned int v17; // r14d
  unsigned int v18; // r13d
  __int64 v19; // r12
  int v20; // ecx
  _WORD *v21; // r12
  unsigned int v22; // edx
  char v23; // r10
  unsigned int v24; // r11d
  __int64 v25; // rcx
  int v26; // r8d
  __int16 v27; // cx
  unsigned int v28; // eax
  __int64 v29; // rax
  __int16 v30; // cx
  __int64 v31; // r9
  __int16 v32; // dx
  __int64 v33; // rax
  unsigned int v34; // eax
  unsigned int v35; // ecx
  __int16 v36; // r10
  unsigned int v37; // ecx
  __int64 v38; // r9
  __int16 v39; // dx
  char *v40; // rbx
  unsigned __int8 v41; // dl
  unsigned __int16 v42; // r8
  unsigned int *v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r13
  __int64 v46; // r8
  char *v47; // rdx
  char v48; // al
  unsigned __int64 v49; // r9
  __int64 v50; // r12
  char *v51; // rdx
  int v52; // r14d
  __int64 v53; // rax
  __int64 v54; // r14
  char *v55; // rbx
  __int64 v56; // rax
  char *v57; // rbx
  __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rdx
  __int16 v64; // ax
  __int64 v65; // r13
  __int16 v66; // r8
  PWCH Buffer; // r12
  USHORT Length; // r14
  char IsFatNameValid; // al
  __int64 v71; // [rsp+20h] [rbp-60h]
  int v72; // [rsp+20h] [rbp-60h]
  int v73; // [rsp+20h] [rbp-60h]
  int v74; // [rsp+20h] [rbp-60h]
  __int64 v75; // [rsp+28h] [rbp-58h]
  unsigned int v76; // [rsp+28h] [rbp-58h]
  int v77; // [rsp+28h] [rbp-58h]
  unsigned int v78; // [rsp+28h] [rbp-58h]
  int v79; // [rsp+30h] [rbp-50h]
  unsigned int v80; // [rsp+30h] [rbp-50h]
  int v81; // [rsp+38h] [rbp-48h]
  __int64 v82; // [rsp+40h] [rbp-40h]
  __int64 v83; // [rsp+48h] [rbp-38h]
  __int64 v84; // [rsp+50h] [rbp-30h]
  char *v85; // [rsp+58h] [rbp-28h]
  __int64 v86; // [rsp+60h] [rbp-20h]
  UNICODE_STRING v87; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v88; // [rsp+C0h] [rbp+40h]
  char v89; // [rsp+C0h] [rbp+40h]
  __int64 v91; // [rsp+D0h] [rbp+50h] BYREF

  v5 = *(_QWORD *)(a1 + 96);
  v82 = v5;
  *(_QWORD *)&v87.Length = 0LL;
  v7 = a3[1];
  v87.Buffer = 0LL;
  if ( (unsigned int)v7 < 0xE )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v79 = *((unsigned __int16 *)a3 + 7);
    v76 = *a3;
    v72 = 14;
LABEL_3:
    v8 = a3[1];
    v9 = 27118;
LABEL_4:
    NtfsRepairLogAddMsg(a4, v9, L"%x%x%x%x", v8, v72, v76, v79);
    return 0;
  }
  v10 = *((_BYTE *)a3 + 8);
  if ( v10 >= 2u )
  {
    *(_QWORD *)(a4 + 80) |= 0x8000000uLL;
    v11 = 27119;
    v12 = *((unsigned __int8 *)a3 + 8);
LABEL_7:
    v77 = *((unsigned __int16 *)a3 + 7);
    v73 = *a3;
    v13 = v11;
LABEL_8:
    NtfsRepairLogAddMsg(a4, v13, L"%x%x%x", v12, v73, v77);
    return 0;
  }
  if ( v10 )
  {
    v14 = (a3[3] & 0x80FF) != 0 ? 72 : 64;
    if ( (unsigned int)v7 < v14 )
    {
      *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
      v79 = *((unsigned __int16 *)a3 + 7);
      v76 = *a3;
      v72 = v14;
      goto LABEL_3;
    }
  }
  else if ( (unsigned int)v7 < 0x18 )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v79 = *((unsigned __int16 *)a3 + 7);
    v76 = *a3;
    v72 = 24;
    goto LABEL_3;
  }
  v15 = *a3;
  if ( *a3 > 0x70 )
  {
    if ( v15 == 160 )
    {
      if ( !v10 )
      {
        v27 = 27123;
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
      if ( v10 || (v28 = a3[4], v28 != 72) && v28 != 48 )
      {
        v29 = *(_QWORD *)(a4 + 80);
        if ( !v10 )
        {
          v77 = 72;
          *(_QWORD *)(a4 + 80) = v29 | 0x40000000;
          v12 = a3[4];
          v13 = 27121;
          v73 = 48;
          goto LABEL_8;
        }
        *(_QWORD *)(a4 + 80) = v29 | 0x20000000;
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
    v27 = 27122;
    *(_QWORD *)(a4 + 80) |= 0x80000000uLL;
    goto LABEL_44;
  }
LABEL_21:
  v16 = *((_WORD *)a3 + 5);
  if ( (v16 & 1) != 0 || (v17 = *((unsigned __int8 *)a3 + 9), v18 = v17 + v16, v88 = v18, v18 > (unsigned int)v7) )
  {
    *(_QWORD *)(a4 + 88) |= 2uLL;
    v30 = 27124;
    goto LABEL_151;
  }
  v19 = v16;
  v20 = 0;
  v21 = (_WORD *)((char *)a3 + v19);
  if ( *((_BYTE *)a3 + 9) )
  {
    while ( v21[v20] )
    {
      if ( ++v20 >= v17 )
        goto LABEL_26;
    }
    *(_QWORD *)(a4 + 88) |= 4uLL;
    v30 = 27125;
    goto LABEL_151;
  }
LABEL_26:
  if ( !v15 || !NtfsIsTypeCodeValid(v5, v15) )
  {
    *(_QWORD *)(a4 + 88) |= 8uLL;
    v27 = 27126;
    goto LABEL_44;
  }
  v25 = *(_QWORD *)(v82 + 4640) + 160LL * ((v22 >> 4) - 1);
  v26 = *(_DWORD *)(v25 + 140);
  if ( !v23 && (*((_BYTE *)a3 + 22) & ((v26 & 2) == 0)) != 0 )
    goto LABEL_30;
  if ( (v26 & 0x10) != 0 && (v23 || (*((_BYTE *)a3 + 22) & 1) == 0) )
  {
    *(_QWORD *)(a4 + 88) |= 0x20uLL;
    v27 = 27128;
    goto LABEL_44;
  }
  if ( (v26 & 2) != 0 && (_BYTE)v17 )
  {
LABEL_54:
    *(_QWORD *)(a4 + 88) |= 0x40uLL;
    v30 = 27129;
LABEL_151:
    NtfsRepairLogAddMsg(a4, v30, L"%x%x", *a3, *((unsigned __int16 *)a3 + 7));
    v43 = a3;
    v66 = *((unsigned __int8 *)a3 + 9) + 36;
    goto LABEL_152;
  }
  if ( (v26 & 0x20) != 0 && !(_BYTE)v17 )
  {
    *(_QWORD *)(a4 + 88) |= 0x80uLL;
    v27 = 27130;
    goto LABEL_44;
  }
  if ( (v26 & 0x40) != 0 )
  {
    if ( v23 )
    {
      *(_QWORD *)(a4 + 80) |= 0x20000000uLL;
LABEL_36:
      v27 = 27120;
      goto LABEL_44;
    }
    goto LABEL_62;
  }
  if ( !v23 )
  {
LABEL_62:
    v31 = a3[4];
    goto LABEL_66;
  }
  if ( *((_QWORD *)a3 + 2) )
    v31 = 0LL;
  else
    v31 = *((_QWORD *)a3 + 6);
LABEL_66:
  if ( v31 )
  {
    if ( v31 < *(_QWORD *)(v25 + 144) )
    {
      *(_QWORD *)(a4 + 88) |= 0x100uLL;
      v32 = 27131;
LABEL_69:
      NtfsRepairLogAddMsg(a4, v32, L"%I64x%I64x%x%x");
      return 0;
    }
    v33 = *(_QWORD *)(v25 + 152);
    if ( v33 != -1 && v31 > v33 && v22 != 16 )
    {
      *(_QWORD *)(a4 + 88) |= 0x200uLL;
      v32 = 27132;
      goto LABEL_69;
    }
  }
  if ( !v23 )
  {
    v34 = a3[4];
    if ( v34 > (unsigned int)v7 || (v35 = *((unsigned __int16 *)a3 + 10), v35 > (unsigned int)v7 - v34) )
    {
      *(_QWORD *)(a4 + 88) |= 0x400uLL;
      v39 = 27133;
      v38 = a3[4];
      v81 = *((unsigned __int16 *)a3 + 7);
      v80 = *a3;
      v78 = a3[1];
      v74 = *((unsigned __int16 *)a3 + 10);
      goto LABEL_81;
    }
    if ( v18 > v35 )
    {
      *(_QWORD *)(a4 + 88) |= 0x800uLL;
      v36 = 27134;
      v37 = *((unsigned __int16 *)a3 + 10);
LABEL_80:
      v38 = *((unsigned __int8 *)a3 + 9);
      v81 = *((unsigned __int16 *)a3 + 7);
      v80 = *a3;
      v78 = v37;
      v74 = *((unsigned __int16 *)a3 + 5);
      v39 = v36;
LABEL_81:
      NtfsRepairLogAddMsg(a4, v39, L"%x%x%x%x%x", v38, v74, v78, v80, v81);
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
        v27 = 27127;
LABEL_44:
        LODWORD(v71) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, v27, L"%x%x", *a3, v71);
        return 0;
      }
      v40 = (char *)a3 + *((unsigned __int16 *)a3 + 10);
      v41 = v40[64];
      if ( !v41 )
      {
        *(_QWORD *)(a4 + 88) |= 0x80000uLL;
        LODWORD(v71) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, 27146, L"%x%x", *a3, v71);
        v42 = 100;
        v43 = (unsigned int *)v40;
LABEL_153:
        NtfsRepairLogAddData(a4, v43, v42);
        return 0;
      }
      if ( 2LL * v41 + 66 != a3[4] )
      {
        *(_QWORD *)(a4 + 88) |= 0x100000uLL;
        LODWORD(v75) = *((unsigned __int16 *)a3 + 7);
        LODWORD(v71) = *a3;
        NtfsRepairLogAddMsg(a4, 27145, L"%x%x%x", a3[4], v71, v75);
LABEL_139:
        v66 = (unsigned __int8)v40[64];
        v43 = (unsigned int *)v40;
LABEL_152:
        v42 = 2 * v66;
        goto LABEL_153;
      }
      Buffer = (PWCH)(v40 + 66);
      Length = 2 * v41;
      v87.Buffer = (PWCH)(v40 + 66);
      v87.MaximumLength = Length;
      v87.Length = Length;
      if ( (v40[65] & 2) != 0 )
      {
        IsFatNameValid = NtfsIsFatNameValid(v82, &v87);
        Buffer = v87.Buffer;
        Length = v87.Length;
      }
      else
      {
        IsFatNameValid = NtfsIsFileNameValid(&v87.Length, 0);
      }
      if ( !IsFatNameValid && (*(_DWORD *)(a2 + 8) != 5 || Length != 2 || *Buffer != 46) )
      {
        *(_QWORD *)(a4 + 88) |= 0x200000uLL;
        LODWORD(v71) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, 27147, L"%x%x", *a3, v71);
        goto LABEL_139;
      }
    }
    return 1;
  }
  v44 = *((unsigned __int16 *)a3 + 16);
  v45 = 0LL;
  if ( (unsigned int)v44 >= (unsigned int)v7 )
  {
    *(_QWORD *)(a4 + 88) |= 0x1000uLL;
    v9 = 27135;
    v8 = *((unsigned __int16 *)a3 + 16);
    v79 = *((unsigned __int16 *)a3 + 7);
    v76 = *a3;
    v72 = a3[1];
    goto LABEL_4;
  }
  if ( (((_DWORD)v44 + 7) & 0xFFFFFFF8) != (_DWORD)v44 )
  {
    *(_QWORD *)(a4 + 88) |= 0x2000uLL;
    v11 = 27282;
    v12 = *((unsigned __int16 *)a3 + 16);
    goto LABEL_7;
  }
  v46 = *((_QWORD *)a3 + 2);
  v86 = v46;
  if ( !v46 && (unsigned int)v44 < v24 )
  {
    *(_QWORD *)(a4 + 88) |= 0x4000uLL;
    v9 = 27136;
    v8 = *((unsigned __int16 *)a3 + 16);
    v79 = *((unsigned __int16 *)a3 + 7);
    v76 = *a3;
    v72 = v24;
    goto LABEL_4;
  }
  if ( (_BYTE)v17 && v88 > (unsigned int)v44 )
  {
    *(_QWORD *)(a4 + 88) |= 0x8000uLL;
    v36 = 27137;
    v37 = *((unsigned __int16 *)a3 + 16);
    goto LABEL_80;
  }
  if ( (_BYTE)v17 == 4 && *v21 == 36 && v21[1] == 66 && v21[2] == 97 && v21[3] == 100
    || (v89 = 1, (a3[3] & 0x80FF) != 0) )
  {
    v89 = 0;
  }
  v47 = (char *)a3 + v44;
  v83 = 0LL;
  v48 = *((_BYTE *)a3 + v44);
  v49 = (unsigned __int64)a3 + v7;
  v85 = (char *)a3 + v7;
  v50 = *((_QWORD *)a3 + 2);
  if ( v48 )
  {
    while ( 1 )
    {
      v51 = v47 + 1;
      v84 = v50;
      v52 = v48 >> 4;
      v53 = v48 & 0xF;
      v54 = v52 & 0xF;
      if ( (unsigned int)v53 > 8 )
        return 0;
      if ( (unsigned int)v54 > 8 )
        return 0;
      if ( (unsigned __int64)&v51[(unsigned int)v54 + 1 + v53] > v49 )
        return 0;
      v55 = &v51[(unsigned int)v53];
      if ( *(v55 - 1) < 0 )
        return 0;
      v91 = 0LL;
      memmove(&v91, v51, (unsigned int)v53);
      v50 += v91;
      v47 = v55;
      if ( (_DWORD)v54 )
      {
        v56 = 0LL;
        v57 = &v55[v54];
        if ( *(v57 - 1) < 0 )
          v56 = -1LL;
        v91 = v56;
        memmove(&v91, v47, (unsigned int)v54);
        v58 = v91 + v83;
        v47 = v57;
        v59 = v84;
        v83 += v91;
        v45 += v50 - v84;
      }
      else
      {
        v59 = v84;
        v58 = v83;
      }
      if ( v89 && !(_DWORD)v54 || (_DWORD)v54 && v50 + v58 - v59 - 1 >= *(_QWORD *)(v82 + 296) )
        return 0;
      v48 = *v47;
      v49 = (unsigned __int64)v85;
      if ( !*v47 )
      {
        v46 = v86;
        break;
      }
    }
  }
  v60 = *((_QWORD *)a3 + 3) + 1LL;
  if ( v50 == v60 )
  {
    if ( !v46 )
    {
      v61 = *((_QWORD *)a3 + 7);
      if ( v61 < 0
        || (v62 = *((_QWORD *)a3 + 6), v61 > v62)
        || (v63 = *((_QWORD *)a3 + 5), v63 < 0)
        || v62 > v63
        || v63 != v60 << *(_BYTE *)(v82 + 488) )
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
      v64 = *((_WORD *)a3 + 6);
      if ( (v64 & 0x80FF) != 0 )
      {
        v65 = *(unsigned int *)(v82 + 356) * v45;
        v64 = *((_WORD *)a3 + 6);
        if ( v65 )
        {
          if ( *((_QWORD *)a3 + 8) != v65 )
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
            v64 = *((_WORD *)a3 + 6);
            *((_QWORD *)a3 + 8) = v65;
          }
        }
      }
      if ( (v64 & 0xC0FF) != 0 && *((_QWORD *)a3 + 5) % (1LL << *((_BYTE *)a3 + 34)) )
      {
        *(_QWORD *)(a4 + 88) |= 0x40000uLL;
        NtfsRepairLogAddMsg(a4, 27143, L"%I64x%x%x%x");
        return 0;
      }
    }
    goto LABEL_84;
  }
  return 0;
}
