/*
 * XREFs of sub_180069500 @ 0x180069500
 * Callers:
 *     sub_180067C8C @ 0x180067C8C (sub_180067C8C.c)
 *     sub_18056CE34 @ 0x18056CE34 (sub_18056CE34.c)
 * Callees:
 *     sub_180069434 @ 0x180069434 (sub_180069434.c)
 *     sub_180069960 @ 0x180069960 (sub_180069960.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18056CC78 @ 0x18056CC78 (sub_18056CC78.c)
 *     sub_180572A80 @ 0x180572A80 (sub_180572A80.c)
 *     sub_180572AA4 @ 0x180572AA4 (sub_180572AA4.c)
 */

__int64 __fastcall sub_180069500(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int **a4,
        int a5,
        int a6,
        char a7,
        _DWORD *a8,
        _DWORD *a9)
{
  unsigned int **v10; // r15
  int v11; // r12d
  int v12; // edi
  int v13; // r13d
  __int64 v14; // rsi
  int v15; // r15d
  int v16; // r14d
  signed int i; // esi
  unsigned int *v18; // rcx
  signed int v19; // eax
  int v20; // r14d
  signed int j; // ebx
  unsigned int *v22; // rcx
  signed int v23; // eax
  __int64 v24; // r15
  unsigned int k; // esi
  _DWORD *v26; // rcx
  int v27; // edx
  __int64 v28; // rax
  int *v29; // rax
  int v30; // r14d
  int v31; // ebx
  __int64 v32; // r15
  int *v33; // rax
  __int64 v34; // r12
  int v35; // r14d
  int v36; // ebx
  __int64 v37; // rax
  __int64 v38; // r12
  int *v39; // rax
  int v40; // r14d
  int v41; // ebx
  bool v42; // zf
  bool v43; // cl
  bool v44; // al
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rbx
  __int64 v48; // rcx
  int *v49; // rax
  int v50; // ecx
  _DWORD *v51; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // r8
  _DWORD *v57; // rcx
  _QWORD *v58; // rdx
  __int64 v62; // [rsp+48h] [rbp-91h] BYREF
  __int128 v63; // [rsp+50h] [rbp-89h]
  __int64 v64; // [rsp+60h] [rbp-79h]
  __int128 v65; // [rsp+68h] [rbp-71h] BYREF
  __int64 v66; // [rsp+78h] [rbp-61h]
  _DWORD v67[20]; // [rsp+80h] [rbp-59h] BYREF

  v10 = a4;
  v11 = a3;
  v12 = 0;
  sub_180069434(a4, 0);
  v13 = 0;
  v14 = a1 + 36;
  while ( v13 < v11 )
  {
    v64 = 0LL;
    v62 = *(_QWORD *)(v14 - 36);
    v29 = (int *)*v10;
    v63 = 0LL;
    if ( v29 )
      v30 = *v29;
    else
      v30 = 0;
    v31 = 0;
    if ( v30 <= 0 )
      goto LABEL_31;
    while ( 1 )
    {
      v53 = sub_1800A0920(*v10, (unsigned int)v31);
      if ( !(unsigned int)sub_18056CC78(&v62, v53, 0LL) )
        break;
      if ( ++v31 >= v30 )
        goto LABEL_31;
    }
    if ( v31 < 0 )
    {
LABEL_31:
      *(_QWORD *)&v63 = sub_180069C30(72LL);
      if ( !(_QWORD)v63
        || (*((_QWORD *)&v63 + 1) = sub_180069C30(24LL)) == 0LL
        || (v31 = sub_1800A25B0(*v10, 0x7FFFFFFFLL, &v62), v31 == -1) )
      {
        v12 = -2147024882;
        goto LABEL_59;
      }
      v12 = 0;
      v63 = 0LL;
    }
    v32 = sub_1800A0920(*v10, (unsigned int)v31);
    memset(v67, 0, 0x48uLL);
    v33 = *(int **)(v32 + 8);
    v34 = *(int *)(v14 - 28);
    v67[0] = *(_DWORD *)(v14 - 28);
    if ( v33 )
      v35 = *v33;
    else
      v35 = 0;
    v36 = 0;
    if ( v35 <= 0 )
      goto LABEL_38;
    while ( 1 )
    {
      v54 = sub_1800A0920(*(_QWORD *)(v32 + 8), (unsigned int)v36);
      if ( !(unsigned int)sub_180572A80(0LL, v54, v34) )
        break;
      if ( ++v36 >= v35 )
        goto LABEL_38;
    }
    if ( v36 < 0 )
    {
LABEL_38:
      v36 = sub_1800A25B0(*(_QWORD *)(v32 + 8), 0x7FFFFFFFLL, v67);
      if ( v36 != -1 )
      {
        v12 = 0;
LABEL_40:
        v37 = sub_1800A0920(*(_QWORD *)(v32 + 8), (unsigned int)v36);
        if ( (*(_BYTE *)(v14 + 32) & 1) != 0 )
          *(_DWORD *)(v37 + 4LL * (int)(*(_DWORD *)(v37 + 4))++ + 8) = v13;
        v38 = *(unsigned int *)(v14 - 8);
        v66 = 0LL;
        v39 = *(int **)(v32 + 16);
        v65 = 0LL;
        LODWORD(v65) = v38;
        if ( v39 )
          v40 = *v39;
        else
          v40 = 0;
        v41 = 0;
        if ( v40 > 0 )
        {
          while ( 1 )
          {
            v55 = sub_1800A0920(*(_QWORD *)(v32 + 16), (unsigned int)v41);
            if ( !(unsigned int)sub_180572AA4(0LL, v55, v38) )
              break;
            if ( ++v41 >= v40 )
              goto LABEL_45;
          }
          if ( v41 >= 0 )
            goto LABEL_51;
        }
LABEL_45:
        v42 = *(_DWORD *)(v14 + 24) == 0;
        HIDWORD(v66) = *(_DWORD *)v14;
        v43 = !v42;
        v44 = (*(_BYTE *)(v14 + 28) & 2) != 0;
        LOBYTE(v66) = !v42;
        v42 = (*(_BYTE *)(v14 + 32) & 1) == 0;
        BYTE1(v66) = v44;
        if ( v42 || v43 )
        {
          v11 = a3;
        }
        else
        {
          v11 = a3;
          if ( a3 > 0 )
          {
            v56 = (unsigned int)a3;
            v57 = (_DWORD *)(a1 + 60);
            v58 = (_QWORD *)(a1 + 20);
            do
            {
              if ( *v58 == *(_QWORD *)(a1 + 72LL * v13 + 20) && *(v57 - 8) == *(_DWORD *)(v14 - 8) )
                *v57 = 1;
              v58 += 9;
              v57 += 18;
              --v56;
            }
            while ( v56 );
          }
          LOBYTE(v66) = 1;
        }
        v41 = sub_1800A25B0(*(_QWORD *)(v32 + 16), 0x7FFFFFFFLL, &v65);
        if ( v41 != -1 )
        {
          v12 = 0;
          if ( *(_DWORD *)(v14 + 24) )
            ++*(_DWORD *)(v32 + 24);
LABEL_51:
          v45 = sub_1800A0920(*(_QWORD *)(v32 + 16), (unsigned int)v41);
          if ( !*(_BYTE *)(v45 + 8) && (*(_BYTE *)(v14 + 32) & 1) != 0 )
          {
            *(_BYTE *)(v45 + 8) = 1;
            *(_DWORD *)(v45 + 12) = v13;
          }
          if ( *(_DWORD *)(v45 + 20) == 0x80000000 || *(_DWORD *)(v45 + 20) == 11 || *(_DWORD *)(v45 + 20) == 13 )
            *(_BYTE *)(v32 + 28) = 1;
          v10 = a4;
          v11 = a3;
          if ( (*(_BYTE *)(v14 + 32) & 8) != 0 )
            *(_BYTE *)(v45 + 18) = 1;
          goto LABEL_59;
        }
        v12 = -2147024882;
        goto LABEL_89;
      }
      v12 = -2147024882;
    }
    if ( v12 >= 0 )
      goto LABEL_40;
    v11 = a3;
LABEL_89:
    v10 = a4;
LABEL_59:
    ++v13;
    v14 += 72LL;
    if ( v12 < 0 )
      break;
  }
  if ( v12 >= 0 )
  {
    v15 = 0;
    v16 = 0;
    for ( i = 0; ; ++i )
    {
      v18 = *a4;
      v19 = *a4 ? *v18 : 0;
      if ( i >= v19 )
        break;
      v46 = sub_1800A0920(v18, (unsigned int)i);
      v47 = v46;
      if ( v46 )
      {
        if ( a7 )
        {
          v48 = *(_QWORD *)(v46 + 16);
          if ( v48 )
            sub_180069960(v48, sub_180572AD0, 0LL);
        }
        v49 = *(int **)(v47 + 8);
        if ( v49 )
          v50 = *v49;
        else
          v50 = 0;
        v51 = *(_DWORD **)(v47 + 16);
        v15 += v50;
        if ( v51 )
          LODWORD(v51) = *v51;
        v16 += (int)v51;
      }
    }
    if ( a8 )
      *a8 = v15;
    if ( a9 )
      *a9 = v16;
    if ( a7 )
    {
      if ( *a4 )
        sub_180069960(*a4, sub_18056CC90, 0LL);
      v20 = 0;
      for ( j = 0; ; ++j )
      {
        v22 = *a4;
        v23 = *a4 ? *v22 : 0;
        if ( j >= v23 )
          break;
        v24 = sub_1800A0920(v22, (unsigned int)j);
        if ( v24 )
        {
          for ( k = 0; ; ++k )
          {
            v26 = *(_DWORD **)(v24 + 16);
            v27 = v26 ? *v26 : 0;
            if ( (int)k >= v27 )
              break;
            v28 = sub_1800A0920(v26, k);
            if ( v28 )
            {
              if ( *(_BYTE *)(v28 + 16) )
                *(_DWORD *)(v28 + 4) = v20++;
              else
                *(_DWORD *)(v28 + 4) = -1;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v12;
}
