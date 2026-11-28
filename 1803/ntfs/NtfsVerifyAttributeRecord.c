/*
 * XREFs of NtfsVerifyAttributeRecord @ 0x1C01F5710
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F3DD0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsIsTypeCodeValid @ 0x1C0048DAC (NtfsIsTypeCodeValid.c)
 *     NtfsIsFileNameValid @ 0x1C00A98EC (NtfsIsFileNameValid.c)
 *     NtfsIsFatNameValid @ 0x1C0117714 (NtfsIsFatNameValid.c)
 *     NtfsRepairLogAddData @ 0x1C01F01B8 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C01F0310 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsVerifyAttributeRecord(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // r14
  __int64 v8; // r9
  __int16 v9; // cx
  unsigned __int8 v10; // r11
  __int16 v11; // cx
  __int64 v12; // r9
  __int16 v13; // dx
  unsigned int v14; // ebx
  unsigned int v15; // r10d
  unsigned __int16 v16; // cx
  unsigned int v17; // r12d
  __int64 v18; // r13
  unsigned int v19; // ecx
  _WORD *v20; // r13
  _WORD *v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // r10d
  char v24; // r11
  __int64 v25; // r8
  __int64 v26; // rdx
  int v27; // ecx
  __int16 v28; // cx
  unsigned int v29; // eax
  __int64 v30; // rax
  __int16 v31; // cx
  __int64 v32; // r9
  __int64 v33; // rax
  __int16 v34; // cx
  __int64 v35; // rcx
  unsigned int v36; // ecx
  __int16 v37; // r10
  unsigned int v38; // ecx
  __int64 v39; // r9
  __int16 v40; // dx
  __int64 v41; // rcx
  __int64 v42; // r8
  char *v43; // rdx
  char v44; // al
  unsigned __int64 v45; // r9
  __int64 v46; // r12
  char *v47; // rdx
  int v48; // r14d
  __int64 v49; // rax
  __int64 v50; // r14
  char *v51; // rbx
  __int64 v52; // rax
  char *v53; // rbx
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rdx
  __int16 v59; // ax
  char *v60; // rbx
  unsigned __int8 v61; // dl
  unsigned __int16 v62; // r8
  unsigned int *v63; // rdx
  __int16 v64; // r8
  PWCH Buffer; // r12
  USHORT Length; // r14
  char IsFatNameValid; // al
  __int64 v69; // [rsp+20h] [rbp-50h]
  int v70; // [rsp+20h] [rbp-50h]
  int v71; // [rsp+20h] [rbp-50h]
  int v72; // [rsp+20h] [rbp-50h]
  __int64 v73; // [rsp+28h] [rbp-48h]
  unsigned int v74; // [rsp+28h] [rbp-48h]
  int v75; // [rsp+28h] [rbp-48h]
  unsigned int v76; // [rsp+28h] [rbp-48h]
  int v77; // [rsp+30h] [rbp-40h]
  unsigned int v78; // [rsp+30h] [rbp-40h]
  int v79; // [rsp+38h] [rbp-38h]
  __int64 v80; // [rsp+40h] [rbp-30h] BYREF
  __int64 v81; // [rsp+48h] [rbp-28h]
  __int64 v82; // [rsp+50h] [rbp-20h]
  char *v83; // [rsp+58h] [rbp-18h]
  UNICODE_STRING v84; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v85; // [rsp+B0h] [rbp+40h]
  char v86; // [rsp+B0h] [rbp+40h]
  __int64 v88; // [rsp+C0h] [rbp+50h]

  v6 = *(_QWORD *)(a1 + 64);
  v88 = v6;
  v7 = a3[1];
  if ( (unsigned int)v7 < 0xE )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v77 = *((unsigned __int16 *)a3 + 7);
    v74 = *a3;
    v70 = 14;
LABEL_3:
    v8 = a3[1];
    v9 = 27118;
LABEL_4:
    NtfsRepairLogAddMsg(a4, v9, L"%x%x%x%x", v8, v70, v74, v77);
    return 0;
  }
  v10 = *((_BYTE *)a3 + 8);
  if ( v10 >= 2u )
  {
    *(_QWORD *)(a4 + 80) |= 0x8000000uLL;
    v11 = 27119;
    v12 = *((unsigned __int8 *)a3 + 8);
LABEL_7:
    v75 = *((unsigned __int16 *)a3 + 7);
    v71 = *a3;
    v13 = v11;
LABEL_8:
    NtfsRepairLogAddMsg(a4, v13, L"%x%x%x", v12, v71, v75);
    return 0;
  }
  v14 = 64;
  if ( v10 )
  {
    v14 = (a3[3] & 0x80FF) != 0 ? 72 : 64;
    if ( (unsigned int)v7 < v14 )
    {
      *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
      v77 = *((unsigned __int16 *)a3 + 7);
      v74 = *a3;
      v70 = v14;
      goto LABEL_3;
    }
  }
  else if ( (unsigned int)v7 < 0x18 )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v77 = *((unsigned __int16 *)a3 + 7);
    v74 = *a3;
    v70 = 24;
    goto LABEL_3;
  }
  v15 = *a3;
  if ( *a3 > 0x70 )
  {
    if ( v15 == 160 )
    {
      if ( !v10 )
      {
        v28 = 27123;
        *(_QWORD *)(a4 + 88) |= 1uLL;
        goto LABEL_38;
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
      if ( v10 || (v29 = a3[4], v29 != 72) && v29 != 48 )
      {
        v30 = *(_QWORD *)(a4 + 80);
        if ( !v10 )
        {
          v75 = 72;
          *(_QWORD *)(a4 + 80) = v30 | 0x40000000;
          v12 = a3[4];
          v13 = 27121;
          v71 = 48;
          goto LABEL_8;
        }
        *(_QWORD *)(a4 + 80) = v30 | 0x20000000;
        goto LABEL_37;
      }
    }
    else if ( v15 != 32 && v15 != 64 && v15 != 80 && v15 != 96 )
    {
      goto LABEL_21;
    }
  }
  if ( *((_BYTE *)a3 + 9) )
  {
    v28 = 27122;
    *(_QWORD *)(a4 + 80) |= 0x80000000uLL;
    goto LABEL_38;
  }
LABEL_21:
  v16 = *((_WORD *)a3 + 5);
  if ( (v16 & 1) != 0 || (v17 = *((unsigned __int8 *)a3 + 9), v85 = v17 + v16, v85 > (unsigned int)v7) )
  {
    *(_QWORD *)(a4 + 88) |= 2uLL;
    v31 = 27124;
    goto LABEL_154;
  }
  v18 = v16;
  v19 = 0;
  v20 = (_WORD *)((char *)a3 + v18);
  if ( *((_BYTE *)a3 + 9) )
  {
    v21 = v20;
    while ( *v21 )
    {
      ++v19;
      ++v21;
      if ( v19 >= v17 )
        goto LABEL_27;
    }
    *(_QWORD *)(a4 + 88) |= 4uLL;
    v31 = 27125;
    goto LABEL_154;
  }
LABEL_27:
  if ( !v15 || !NtfsIsTypeCodeValid(v6, v15) )
  {
    *(_QWORD *)(a4 + 88) |= 8uLL;
    v28 = 27126;
    goto LABEL_38;
  }
  v25 = v22;
  v26 = *(_QWORD *)(v22 + 4632) + 160LL * ((v23 >> 4) - 1);
  v27 = *(_DWORD *)(v26 + 140);
  if ( !v24 && (*((_BYTE *)a3 + 22) & ((v27 & 2) == 0)) != 0 )
    goto LABEL_31;
  if ( (v27 & 0x10) != 0 && (v24 || (*((_BYTE *)a3 + 22) & 1) == 0) )
  {
    *(_QWORD *)(a4 + 88) |= 0x20uLL;
    v28 = 27128;
    goto LABEL_38;
  }
  if ( (v27 & 2) != 0 && (_BYTE)v17 )
  {
LABEL_55:
    *(_QWORD *)(a4 + 88) |= 0x40uLL;
    v31 = 27129;
LABEL_154:
    NtfsRepairLogAddMsg(a4, v31, L"%x%x", *a3, *((unsigned __int16 *)a3 + 7));
    v63 = a3;
    v64 = *((unsigned __int8 *)a3 + 9) + 36;
    goto LABEL_155;
  }
  if ( (v27 & 0x20) != 0 && !(_BYTE)v17 )
  {
    *(_QWORD *)(a4 + 88) |= 0x80uLL;
    v28 = 27130;
    goto LABEL_38;
  }
  if ( (v27 & 0x40) != 0 )
  {
    if ( v24 )
    {
      *(_QWORD *)(a4 + 80) |= 0x20000000uLL;
LABEL_37:
      v28 = 27120;
      goto LABEL_38;
    }
    goto LABEL_63;
  }
  if ( !v24 )
  {
LABEL_63:
    v32 = a3[4];
    LODWORD(v33) = a3[4];
    goto LABEL_67;
  }
  v33 = *((_QWORD *)a3 + 2);
  if ( v33 )
    v32 = 0LL;
  else
    v32 = *((_QWORD *)a3 + 6);
LABEL_67:
  if ( v32 )
  {
    if ( v32 < *(_QWORD *)(v26 + 144) )
    {
      *(_QWORD *)(a4 + 88) |= 0x100uLL;
      v34 = 27131;
LABEL_70:
      NtfsRepairLogAddMsg(a4, v34, L"%I64x%I64x%x%x");
      return 0;
    }
    v35 = *(_QWORD *)(v26 + 152);
    if ( v35 != -1 && v32 > v35 && v23 != 16 )
    {
      *(_QWORD *)(a4 + 88) |= 0x200uLL;
      v34 = 27132;
      goto LABEL_70;
    }
  }
  if ( !v24 )
  {
    if ( (unsigned int)v33 > (unsigned int)v7 || (v36 = *((unsigned __int16 *)a3 + 10), v36 > (int)v7 - (int)v33) )
    {
      *(_QWORD *)(a4 + 88) |= 0x400uLL;
      v40 = 27133;
      v39 = a3[4];
      v79 = *((unsigned __int16 *)a3 + 7);
      v78 = *a3;
      v76 = a3[1];
      v72 = *((unsigned __int16 *)a3 + 10);
      goto LABEL_82;
    }
    if ( v85 > v36 )
    {
      *(_QWORD *)(a4 + 88) |= 0x800uLL;
      v37 = 27134;
      v38 = *((unsigned __int16 *)a3 + 10);
LABEL_81:
      v39 = *((unsigned __int8 *)a3 + 9);
      v79 = *((unsigned __int16 *)a3 + 7);
      v78 = *a3;
      v76 = v38;
      v72 = *((unsigned __int16 *)a3 + 5);
      v40 = v37;
LABEL_82:
      NtfsRepairLogAddMsg(a4, v40, L"%x%x%x%x%x", v39, v72, v76, v78, v79);
      return 0;
    }
    if ( (*((_BYTE *)a3 + 22) & 1) != 0 && (_BYTE)v17 )
      goto LABEL_55;
LABEL_136:
    if ( *a3 == 48 )
    {
      if ( (*((_BYTE *)a3 + 22) & 1) == 0 )
      {
LABEL_31:
        *(_QWORD *)(a4 + 88) |= 0x10uLL;
        v28 = 27127;
LABEL_38:
        LODWORD(v69) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, v28, L"%x%x", *a3, v69);
        return 0;
      }
      v60 = (char *)a3 + *((unsigned __int16 *)a3 + 10);
      v61 = v60[64];
      if ( !v61 )
      {
        *(_QWORD *)(a4 + 88) |= 0x80000uLL;
        LODWORD(v69) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, 27146, L"%x%x", *a3, v69);
        v62 = 100;
        v63 = (unsigned int *)v60;
LABEL_156:
        NtfsRepairLogAddData(a4, v63, v62);
        return 0;
      }
      if ( 2LL * v61 + 66 != a3[4] )
      {
        *(_QWORD *)(a4 + 88) |= 0x100000uLL;
        LODWORD(v73) = *((unsigned __int16 *)a3 + 7);
        LODWORD(v69) = *a3;
        NtfsRepairLogAddMsg(a4, 27145, L"%x%x%x", a3[4], v69, v73);
LABEL_142:
        v64 = (unsigned __int8)v60[64];
        v63 = (unsigned int *)v60;
LABEL_155:
        v62 = 2 * v64;
        goto LABEL_156;
      }
      Buffer = (PWCH)(v60 + 66);
      Length = 2 * v61;
      v84.Buffer = (PWCH)(v60 + 66);
      v84.MaximumLength = Length;
      v84.Length = Length;
      if ( (v60[65] & 2) != 0 )
      {
        IsFatNameValid = NtfsIsFatNameValid(v25, &v84);
        Buffer = v84.Buffer;
        Length = v84.Length;
      }
      else
      {
        IsFatNameValid = NtfsIsFileNameValid(&v84.Length, 0);
      }
      if ( !IsFatNameValid && (*(_DWORD *)(a2 + 8) != 5 || Length != 2 || *Buffer != 46) )
      {
        *(_QWORD *)(a4 + 88) |= 0x200000uLL;
        LODWORD(v69) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, 27147, L"%x%x", *a3, v69);
        goto LABEL_142;
      }
    }
    return 1;
  }
  v41 = *((unsigned __int16 *)a3 + 16);
  if ( (unsigned int)v41 >= (unsigned int)v7 )
  {
    *(_QWORD *)(a4 + 88) |= 0x1000uLL;
    v9 = 27135;
    v8 = *((unsigned __int16 *)a3 + 16);
    v77 = *((unsigned __int16 *)a3 + 7);
    v74 = *a3;
    v70 = a3[1];
    goto LABEL_4;
  }
  if ( (((_DWORD)v41 + 7) & 0xFFFFFFF8) != (_DWORD)v41 )
  {
    *(_QWORD *)(a4 + 88) |= 0x2000uLL;
    v11 = 27282;
    v12 = *((unsigned __int16 *)a3 + 16);
    goto LABEL_7;
  }
  v42 = *((_QWORD *)a3 + 2);
  *(_QWORD *)&v84.Length = v42;
  if ( !v42 && (unsigned int)v41 < v14 )
  {
    *(_QWORD *)(a4 + 88) |= 0x4000uLL;
    v9 = 27136;
    v8 = *((unsigned __int16 *)a3 + 16);
    v77 = *((unsigned __int16 *)a3 + 7);
    v74 = *a3;
    v70 = v14;
    goto LABEL_4;
  }
  if ( (_BYTE)v17 && v85 > (unsigned int)v41 )
  {
    *(_QWORD *)(a4 + 88) |= 0x8000uLL;
    v37 = 27137;
    v38 = *((unsigned __int16 *)a3 + 16);
    goto LABEL_81;
  }
  if ( (_BYTE)v17 == 4 && *v20 == 36 && v20[1] == 66 && v20[2] == 97 && v20[3] == 100
    || (v86 = 1, (a3[3] & 0x80FF) != 0) )
  {
    v86 = 0;
  }
  v43 = (char *)a3 + v41;
  v81 = 0LL;
  v44 = *((_BYTE *)a3 + v41);
  v45 = (unsigned __int64)a3 + v7;
  v83 = (char *)a3 + v7;
  v46 = v42;
  if ( v44 )
  {
    while ( 1 )
    {
      v47 = v43 + 1;
      v82 = v46;
      v48 = v44 >> 4;
      v49 = v44 & 0xF;
      v50 = v48 & 0xF;
      if ( (unsigned int)v49 > 8 )
        return 0;
      if ( (unsigned int)v50 > 8 )
        return 0;
      if ( (unsigned __int64)&v47[(unsigned int)v50 + 1 + v49] > v45 )
        return 0;
      v51 = &v47[(unsigned int)v49];
      if ( *(v51 - 1) < 0 )
        return 0;
      v80 = 0LL;
      memmove(&v80, v47, (unsigned int)v49);
      v46 += v80;
      v43 = v51;
      if ( (_DWORD)v50 )
      {
        v52 = 0LL;
        v53 = &v51[v50];
        if ( *(v53 - 1) < 0 )
          v52 = -1LL;
        v80 = v52;
        memmove(&v80, v43, (unsigned int)v50);
        v43 = v53;
        v54 = v80 + v81;
        v81 += v80;
      }
      else
      {
        v54 = v81;
      }
      if ( v86 && !(_DWORD)v50 || (_DWORD)v50 && v46 + v54 - v82 - 1 >= *(_QWORD *)(v88 + 288) )
        return 0;
      v44 = *v43;
      if ( !*v43 )
      {
        v42 = *(_QWORD *)&v84.Length;
        break;
      }
      v45 = (unsigned __int64)v83;
    }
  }
  v55 = *((_QWORD *)a3 + 3) + 1LL;
  if ( v46 == v55 )
  {
    if ( !v42 )
    {
      v56 = *((_QWORD *)a3 + 7);
      if ( v56 < 0
        || (v57 = *((_QWORD *)a3 + 6), v56 > v57)
        || (v58 = *((_QWORD *)a3 + 5), v58 < 0)
        || v57 > v58
        || (v25 = v88, v58 != v55 << *(_BYTE *)(v88 + 480)) )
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
      v59 = *((_WORD *)a3 + 6);
      if ( (v59 & 0x80FF) != 0 && *((_QWORD *)a3 + 8) > v58 )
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
        v59 = *((_WORD *)a3 + 6);
        v25 = v88;
      }
      if ( (v59 & 0xC0FF) == 0 )
        goto LABEL_136;
      if ( *((_QWORD *)a3 + 5) % (1LL << *((_BYTE *)a3 + 34)) )
      {
        *(_QWORD *)(a4 + 88) |= 0x40000uLL;
        NtfsRepairLogAddMsg(a4, 27143, L"%I64x%x%x%x");
        return 0;
      }
    }
    v25 = v88;
    goto LABEL_136;
  }
  return 0;
}
