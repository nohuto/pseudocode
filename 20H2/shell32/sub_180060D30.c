/*
 * XREFs of sub_180060D30 @ 0x180060D30
 * Callers:
 *     sub_180060614 @ 0x180060614 (sub_180060614.c)
 *     sub_180060B60 @ 0x180060B60 (sub_180060B60.c)
 *     sub_180060C10 @ 0x180060C10 (sub_180060C10.c)
 * Callees:
 *     sub_1800462F0 @ 0x1800462F0 (sub_1800462F0.c)
 *     sub_1800608B4 @ 0x1800608B4 (sub_1800608B4.c)
 *     sub_180062180 @ 0x180062180 (sub_180062180.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _o__invalid_parameter_noinfo @ 0x18011298A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_1801C36E4 @ 0x1801C36E4 (sub_1801C36E4.c)
 *     sub_1801C3D8C @ 0x1801C3D8C (sub_1801C3D8C.c)
 */

char __fastcall sub_180060D30(__int64 a1, unsigned __int64 a2, size_t a3, void *a4, size_t a5, int a6)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  char *v8; // rbx
  char v9; // al
  unsigned int v10; // r14d
  unsigned __int64 v11; // r12
  char *v12; // r13
  char *v13; // rdi
  unsigned __int16 v14; // ax
  char *v15; // r15
  unsigned __int16 v16; // r12
  int v17; // ecx
  unsigned __int64 v18; // r12
  unsigned __int64 v19; // rax
  unsigned int v20; // edi
  unsigned __int16 v21; // cx
  unsigned int v22; // edi
  __int64 v23; // r8
  int v24; // r13d
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rdx
  unsigned __int16 v28; // r13
  unsigned __int64 v29; // r12
  unsigned __int16 v30; // r15
  char v31; // r12
  _WORD *v32; // rcx
  char *v33; // rax
  char *v34; // rdi
  int v35; // ecx
  char *v36; // rdi
  unsigned __int64 v37; // r15
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // r8
  const void *v40; // rdx
  __int64 v41; // r8
  char result; // al
  char v43; // cl
  unsigned __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v46; // r12
  char v47; // r15
  __int64 v48; // rcx
  unsigned __int64 v49; // r8
  unsigned __int64 v50; // rdi
  unsigned __int64 v51; // rcx
  size_t v52; // rcx
  size_t v53; // r8
  unsigned __int64 v54; // r8
  bool v55; // zf
  unsigned __int64 v56; // rdi
  void *v57; // r15
  size_t v58; // r14
  size_t v59; // rdi
  unsigned __int16 v60; // [rsp+20h] [rbp-99h] BYREF
  char *v61; // [rsp+28h] [rbp-91h] BYREF
  void *Src; // [rsp+30h] [rbp-89h]
  char *v63; // [rsp+38h] [rbp-81h] BYREF
  _WORD *v64; // [rsp+40h] [rbp-79h]
  size_t Size; // [rsp+48h] [rbp-71h]
  void *Buf1; // [rsp+50h] [rbp-69h]
  unsigned __int64 v67; // [rsp+58h] [rbp-61h]
  char *v68; // [rsp+60h] [rbp-59h] BYREF
  unsigned __int16 v69[2]; // [rsp+68h] [rbp-51h] BYREF
  unsigned __int16 v70; // [rsp+6Ch] [rbp-4Dh] BYREF
  unsigned __int16 v71; // [rsp+70h] [rbp-49h] BYREF
  char v72; // [rsp+72h] [rbp-47h]
  int v73; // [rsp+74h] [rbp-45h] BYREF
  unsigned __int16 v74; // [rsp+78h] [rbp-41h] BYREF
  __int128 v75; // [rsp+80h] [rbp-39h]
  unsigned __int16 v76; // [rsp+90h] [rbp-29h] BYREF
  char v77; // [rsp+92h] [rbp-27h]
  int v78; // [rsp+94h] [rbp-25h] BYREF
  unsigned __int16 v79; // [rsp+98h] [rbp-21h] BYREF
  void *Buf2[2]; // [rsp+A0h] [rbp-19h]
  unsigned __int16 v81; // [rsp+B0h] [rbp-9h] BYREF
  char v82; // [rsp+B2h] [rbp-7h]
  int v83; // [rsp+B4h] [rbp-5h] BYREF
  unsigned __int16 v84; // [rsp+B8h] [rbp-1h] BYREF
  __int128 v85; // [rsp+C0h] [rbp+7h]

  v6 = *(_QWORD *)(a1 + 24);
  v7 = a1;
  Src = a4;
  Size = a3;
  Buf1 = (void *)a2;
  if ( !v6 )
    return 0;
  v71 = *(_WORD *)(a1 + 2);
  v8 = (char *)(v6 + 10);
  v9 = *(_BYTE *)(a1 + 4);
  LOBYTE(a1) = 0;
  v72 = v9;
  LOBYTE(v69[0]) = 0;
  v10 = 0;
  v73 = 0;
  v74 = 0;
  v75 = 0LL;
  while ( 1 )
  {
    v11 = *(_QWORD *)(v7 + 32);
    v12 = v8;
    v61 = v8;
    if ( v72 == 1 )
    {
      v13 = v8 + 2;
      if ( (unsigned __int64)(v8 + 2) > v11 )
        goto LABEL_92;
      *(_QWORD *)&v75 = v8;
      if ( v8 )
      {
        v10 = *(unsigned __int16 *)v8;
        v73 = v10;
      }
      else
      {
        *(_DWORD *)o__errno(a1, a2, 0LL) = 22;
        o__invalid_parameter_noinfo();
        v10 = 0;
        v73 = 0;
      }
    }
    else
    {
      v13 = v8;
      if ( v72 == 2 )
      {
        v13 = v8 + 4;
        if ( (unsigned __int64)(v8 + 4) > v11 )
          goto LABEL_92;
        *(_QWORD *)&v75 = v8;
        sub_1800462F0(&v73, 4uLL, v8, 4uLL);
        v10 = v73;
      }
    }
    v14 = v71;
    v74 = v71;
    if ( !v71 )
    {
      if ( (unsigned __int64)(v13 + 2) > v11 )
        goto LABEL_92;
      sub_1800462F0(&v74, 2uLL, v13, 2uLL);
      v14 = v74;
      v13 += 2;
      v10 = v73;
    }
    v15 = &v13[v14];
    if ( (unsigned __int64)v15 > v11 )
    {
LABEL_92:
      *(_QWORD *)(v7 + 32) = v8;
      v43 = 0;
LABEL_93:
      v44 = 0LL;
      v45 = 0LL;
      if ( !v43 )
      {
        v16 = Size;
        goto LABEL_95;
      }
      goto LABEL_102;
    }
    v16 = Size;
    v8 = &v13[v14];
    *((_QWORD *)&v75 + 1) = v13;
    v17 = Size == v14 ? memcmp(Buf1, v13, Size) : Size - v14;
    if ( v17 < 0 )
      break;
    v18 = *(_QWORD *)(v7 + 16);
    if ( !v17 )
    {
      v21 = *(_WORD *)(v7 + 6);
      v22 = 0;
      v23 = *(unsigned __int8 *)(v7 + 8);
      v60 = v21;
      v24 = -1;
      v81 = v21;
      LOBYTE(v69[0]) = v23;
      v82 = v23;
      v83 = 0;
      v84 = 0;
      v85 = 0LL;
      if ( v18 )
      {
        v25 = *(_QWORD *)(v7 + 32) - (_QWORD)v15;
        v70 = v21;
        v26 = v25 / v18;
        if ( v10 > v26 )
        {
          sub_180062180(&v71, (unsigned int)v26);
          v23 = *(unsigned __int8 *)(v7 + 8);
          v18 = *(_QWORD *)(v7 + 16);
          v10 = v73;
          v70 = *(_WORD *)(v7 + 6);
          LOBYTE(v69[0]) = v23;
        }
        v27 = v10;
        *(_OWORD *)Buf2 = 0LL;
        v68 = (char *)v10;
        v28 = 0;
        v29 = (unsigned __int64)&v15[v10 * v18];
        v77 = v23;
        v30 = v70;
        v76 = v70;
        v67 = v29;
        v78 = 0;
        if ( v10 )
        {
          v31 = v69[0];
          v32 = v8;
          v63 = v8;
          while ( 1 )
          {
            v64 = (_WORD *)(v27 >> 1);
            v8 = (char *)v32 + *(_QWORD *)(v7 + 16) * (v27 >> 1);
            v33 = *(char **)(v7 + 32);
            v61 = v33;
            v34 = v8;
            if ( v31 == 1 )
            {
              v34 = v8 + 2;
              if ( v8 + 2 > v33 )
                goto LABEL_48;
              Buf2[0] = v8;
              sub_1800462F0(v69, 2uLL, v8, 2uLL);
              v78 = v69[0];
            }
            else
            {
              if ( v31 != 2 )
                goto LABEL_43;
              v34 = v8 + 4;
              if ( v8 + 4 > v33 )
                goto LABEL_48;
              Buf2[0] = v8;
              if ( v8 )
              {
                v78 = *(_DWORD *)v8;
              }
              else
              {
                v78 = 0;
                *(_DWORD *)o__errno(v32, v27, v23) = 22;
                o__invalid_parameter_noinfo();
              }
            }
            v33 = v61;
LABEL_43:
            v79 = v30;
            v28 = v30;
            if ( v30 )
              goto LABEL_46;
            if ( v34 + 2 <= v33 )
            {
              sub_1800462F0(&v79, 2uLL, v34, 2uLL);
              v34 += 2;
              v28 = v79;
              v31 = v77;
              v70 = v76;
LABEL_46:
              if ( &v34[v28] <= v61 )
              {
                Buf2[1] = v34;
                v8 = &v34[v28];
              }
            }
LABEL_48:
            if ( a5 == v28 )
              v35 = memcmp(Src, Buf2[1], a5);
            else
              v35 = a5 - v28;
            if ( v35 <= 0 )
              v27 = (unsigned __int64)v64;
            else
              v27 = (unsigned __int64)&v68[-1LL - (_QWORD)v64];
            v30 = v70;
            v68 = (char *)v27;
            if ( v35 <= 0 )
              v8 = v63;
            v63 = v8;
            v32 = v8;
            if ( !v27 )
            {
              v10 = v73;
              v29 = v67;
              break;
            }
          }
        }
        if ( (unsigned __int64)v8 < v29 )
        {
          v36 = v8;
          v37 = *(_QWORD *)(v7 + 32);
          if ( v82 == 1 )
          {
            v36 = v8 + 2;
            if ( (unsigned __int64)(v8 + 2) <= v37 )
            {
              *(_QWORD *)&v85 = v8;
              sub_1800462F0(&v70, 2uLL, v8, 2uLL);
              v83 = v70;
              goto LABEL_62;
            }
LABEL_74:
            v39 = v84;
LABEL_75:
            v40 = (const void *)*((_QWORD *)&v85 + 1);
          }
          else
          {
            if ( v82 == 2 )
            {
              v36 = v8 + 4;
              if ( (unsigned __int64)(v8 + 4) > v37 )
                goto LABEL_74;
              *(_QWORD *)&v85 = v8;
              sub_1800462F0(&v83, 4uLL, v8, 4uLL);
              v38 = v81;
            }
            else
            {
LABEL_62:
              v38 = v60;
            }
            v84 = v38;
            v39 = v38;
            if ( !v38 )
            {
              if ( (unsigned __int64)(v36 + 2) > v37 )
                goto LABEL_75;
              sub_1800462F0(&v84, 2uLL, v36, 2uLL);
              v39 = v84;
              v36 += 2;
            }
            v40 = (const void *)*((_QWORD *)&v85 + 1);
            if ( (unsigned __int64)&v36[v39] <= v37 )
              v40 = v36;
            *((_QWORD *)&v85 + 1) = v40;
          }
          if ( a5 == v39 )
            v24 = memcmp(Src, v40, a5);
          else
            v24 = a5 - v39;
LABEL_83:
          if ( !v24 )
          {
            if ( v82 )
            {
              sub_180062180(&v81, (unsigned int)(a6 + v83));
            }
            else if ( !*(_BYTE *)(v7 + 56) )
            {
              *(_BYTE *)(v7 + 56) = 0;
              return 1;
            }
            result = 1;
            *(_BYTE *)(v7 + 56) = 1;
            return result;
          }
        }
      }
      else if ( v10 )
      {
        while ( 1 )
        {
          v41 = *(_QWORD *)(v7 + 32);
          v63 = v8;
          if ( !(unsigned __int8)sub_1801C3D8C(&v81, &v63, v41) )
            break;
          v24 = sub_1801C36E4(&v81, Src, a5);
          if ( v24 > 0 )
          {
            v8 = v63;
            if ( ++v22 < v10 )
              continue;
          }
          goto LABEL_83;
        }
        sub_180062180(&v71, v22);
        v10 = v73;
        goto LABEL_83;
      }
      v61 = v8;
      if ( v8 )
      {
        v43 = 1;
        LOBYTE(v69[0]) = 1;
        goto LABEL_93;
      }
      return 1;
    }
    v68 = v15;
    if ( v18 )
    {
      v19 = (*(_QWORD *)(v7 + 32) - *(_QWORD *)(v7 + 24)) / v18;
      a2 = (*(_QWORD *)(v7 + 32) - *(_QWORD *)(v7 + 24)) % v18;
      a1 = v10;
      if ( v10 > v19 )
      {
        sub_180062180(&v71, (unsigned int)v19);
        v18 = *(_QWORD *)(v7 + 16);
        v10 = v73;
      }
      v8 = &v15[v18 * v10];
    }
    else
    {
      v76 = *(_WORD *)(v7 + 6);
      v20 = 0;
      v77 = *(_BYTE *)(v7 + 8);
      v78 = 0;
      v79 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( v10 )
      {
        do
        {
          if ( !(unsigned __int8)sub_1801C3D8C(&v76, &v68, *(_QWORD *)(v7 + 32)) )
            break;
          ++v20;
        }
        while ( v20 < v10 );
        v8 = v68;
      }
      sub_180062180(&v71, v20);
      v10 = v73;
    }
  }
  v8 = v12;
  v44 = 0LL;
  v61 = v12;
LABEL_95:
  v10 = 1;
  v73 = 1;
  *((_QWORD *)&v75 + 1) = Buf1;
  v74 = v16;
  *(_QWORD *)&v75 = 0LL;
  v45 = v71 ? v71 : v16 + 2LL;
  if ( v72 == 1 )
  {
    v45 += 2LL;
  }
  else if ( v72 == 2 )
  {
    v45 += 4LL;
  }
LABEL_102:
  v46 = *(unsigned __int16 *)(v7 + 6);
  v47 = *(_BYTE *)(v7 + 8);
  v76 = v46;
  v77 = v47;
  v78 = a6;
  v79 = a5;
  Buf2[0] = 0LL;
  Buf2[1] = Src;
  v48 = (_WORD)v46 ? v46 : (unsigned __int16)a5 + 2LL;
  if ( v47 == 1 )
  {
    v48 += 2LL;
  }
  else if ( v47 == 2 )
  {
    v48 += 4LL;
  }
  v49 = *(_QWORD *)(v7 + 32);
  v50 = v48 + v45;
  v51 = *(_QWORD *)(v7 + 40);
  if ( v49 < v51 )
    v44 = *(_QWORD *)(v7 + 40) - v49;
  if ( v44 < v50 )
    return 0;
  v52 = v51 - v50 - (_QWORD)v8;
  v53 = v49 - (_QWORD)v8;
  if ( v53 )
  {
    if ( &v8[v50] && v8 )
    {
      if ( v52 >= v53 )
      {
        memmove(&v8[v50], v8, v53);
      }
      else
      {
        *(_DWORD *)o__errno(v52, v44, v53) = 34;
        o__invalid_parameter_noinfo();
      }
    }
    else
    {
      *(_DWORD *)o__errno(v52, v44, v53) = 22;
      o__invalid_parameter_noinfo();
    }
  }
  v54 = v50 + *(_QWORD *)(v7 + 32);
  v55 = LOBYTE(v69[0]) == 0;
  *(_QWORD *)(v7 + 32) = v54;
  if ( v55 )
  {
    sub_1800608B4((__int64)&v71, (_WORD **)&v61, v54);
    v8 = v61;
  }
  else if ( v72 )
  {
    v52 = v10 + 1;
    v73 = v10 + 1;
    if ( v72 == 1 )
    {
      if ( (_QWORD)v75 )
      {
        *(_WORD *)v75 = v10 + 1;
      }
      else
      {
        *(_DWORD *)o__errno(v52, v44, v54) = 22;
        o__invalid_parameter_noinfo();
      }
    }
    else if ( v72 == 2 )
    {
      sub_1800462F0((void *)v75, 4uLL, &v73, 4uLL);
    }
  }
  v56 = *(_QWORD *)(v7 + 32);
  if ( v47 == 1 )
  {
    if ( (unsigned __int64)(v8 + 2) <= v56 )
    {
      v60 = a6;
      sub_1800462F0(v8, 2uLL, &v60, 2uLL);
      v8 += 2;
      goto LABEL_131;
    }
    goto LABEL_148;
  }
  if ( v47 == 2 )
  {
    if ( (unsigned __int64)(v8 + 4) > v56 )
      goto LABEL_148;
    sub_1800462F0(v8, 4uLL, &v78, 4uLL);
    v57 = Buf2[1];
    v8 += 4;
    LOWORD(v46) = v76;
  }
  else
  {
LABEL_131:
    v57 = Src;
  }
  if ( !(_WORD)v46 )
  {
    if ( (unsigned __int64)(v8 + 2) > v56 )
      goto LABEL_148;
    sub_1800462F0(v8, v56 - (_QWORD)v8, &v79, 2uLL);
    v57 = Buf2[1];
    v8 += 2;
  }
  v58 = v79;
  if ( (unsigned __int64)&v8[v79] > v56 || (v59 = v56 - (_QWORD)v8, !v79) )
  {
LABEL_148:
    *(_BYTE *)(v7 + 56) = 1;
    return 1;
  }
  if ( !v8 )
    goto LABEL_138;
  if ( v57 && v59 >= v79 )
  {
    memcpy(v8, v57, v79);
    result = 1;
    *(_BYTE *)(v7 + 56) = 1;
  }
  else
  {
    memset(v8, 0, v59);
    if ( v57 )
    {
      if ( v59 < v58 )
      {
        *(_DWORD *)o__errno(v52, v44, v54) = 34;
        o__invalid_parameter_noinfo();
      }
      goto LABEL_148;
    }
LABEL_138:
    *(_DWORD *)o__errno(v52, v44, v54) = 22;
    o__invalid_parameter_noinfo();
    result = 1;
    *(_BYTE *)(v7 + 56) = 1;
  }
  return result;
}
