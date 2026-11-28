/*
 * XREFs of px_ippsDeflateHuff_8u @ 0x180241570
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1802A7490 (_alloca_probe.c)
 */

__int64 __fastcall px_ippsDeflateHuff_8u(
        unsigned __int8 *a1,
        __int16 *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        unsigned int *a9)
{
  unsigned int *v9; // r14
  __int16 *v10; // r13
  unsigned int v11; // r10d
  _WORD *v12; // rsi
  __int64 v13; // rdi
  unsigned __int8 *v14; // rax
  unsigned int *v15; // rdx
  unsigned int v16; // ebx
  unsigned int v17; // r11d
  unsigned __int8 *v18; // r15
  __int64 v19; // rsi
  __int64 v20; // rbp
  __int64 v21; // r12
  __int64 v22; // rax
  int v23; // edx
  int v24; // ecx
  int v25; // edx
  int v26; // edx
  __int64 v27; // rax
  int v28; // ecx
  int v29; // edx
  __int64 v30; // rbp
  unsigned __int16 *v31; // r13
  __int64 v32; // r14
  __int64 v33; // r15
  unsigned __int8 *v34; // rax
  unsigned __int16 v35; // dx
  __int64 v36; // rax
  unsigned int v37; // r12d
  unsigned int v38; // r13d
  int v39; // edx
  int v40; // eax
  int v41; // r10d
  char v42; // edx^2
  unsigned int v43; // r10d
  unsigned int v44; // r13d
  unsigned int v45; // eax
  int v46; // r13d
  int v47; // eax
  int v48; // r10d
  __int64 v49; // rax
  unsigned __int16 v50; // ax
  int v51; // edx
  unsigned int v52; // r13d
  int v53; // eax
  int v54; // r10d
  __int64 v55; // rax
  int v56; // eax
  int v57; // r10d
  int v58; // eax
  int v59; // r10d
  bool v60; // zf
  __int64 v61; // r14
  __int64 v62; // r15
  __int64 v63; // r12
  __int16 v64; // r13
  __int64 v65; // rax
  unsigned int v66; // ebp
  unsigned int v67; // r13d
  int v68; // edx
  int v69; // eax
  char v70; // cl
  int v71; // r10d
  char v72; // edx^2
  unsigned int v73; // r10d
  __int64 v74; // rcx
  unsigned int v75; // eax
  int v76; // eax
  int v77; // r10d
  __int64 v78; // rax
  int v79; // r10d
  unsigned int v80; // r11d
  unsigned int v81; // ebp
  unsigned int v82; // eax
  int v83; // r10d
  __int64 v84; // rax
  unsigned __int16 v85; // r13
  int v86; // ebp
  __int64 v87; // rax
  __int64 v88; // rax
  unsigned int v89; // r13d
  int v90; // eax
  int v91; // r10d
  __int64 v92; // rax
  unsigned int v93; // ebp
  int v94; // eax
  int v95; // r10d
  unsigned __int64 v96; // rcx
  __int64 v97; // rax
  __int64 result; // rax
  unsigned int v99; // [rsp+0h] [rbp-1088h]
  unsigned int v100; // [rsp+0h] [rbp-1088h]
  unsigned int v101; // [rsp+0h] [rbp-1088h]
  unsigned int v102; // [rsp+0h] [rbp-1088h]
  unsigned int v103; // [rsp+0h] [rbp-1088h]
  unsigned int v104; // [rsp+0h] [rbp-1088h]
  unsigned int v105; // [rsp+0h] [rbp-1088h]
  unsigned __int8 v106; // [rsp+4h] [rbp-1084h]
  unsigned int v107; // [rsp+8h] [rbp-1080h]
  unsigned int v108; // [rsp+8h] [rbp-1080h]
  unsigned int v109; // [rsp+8h] [rbp-1080h]
  unsigned int v110; // [rsp+10h] [rbp-1078h]
  int v111; // [rsp+10h] [rbp-1078h]
  unsigned __int16 *v112; // [rsp+18h] [rbp-1070h]
  unsigned __int8 *v113; // [rsp+20h] [rbp-1068h]
  __int64 v114; // [rsp+28h] [rbp-1060h]
  __int64 v115; // [rsp+28h] [rbp-1060h]
  __int64 v116; // [rsp+30h] [rbp-1058h]
  __int64 v117; // [rsp+30h] [rbp-1058h]
  _QWORD v118[513]; // [rsp+48h] [rbp-1040h]

  v9 = a9;
  v10 = a2;
  v11 = *a4;
  v12 = a4;
  v13 = a8;
  v14 = a1;
  v112 = (unsigned __int16 *)a2;
  v15 = a5;
  v16 = *a9;
  v113 = a1;
  v17 = *a5;
  v118[0] = a9;
  if ( a3 >= 0x800 )
  {
    v18 = byte_1802F0DE0;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 256LL;
    do
    {
      v22 = *(v18 - 256);
      ++v20;
      v23 = litExtTable[v19];
      v19 += 2LL;
      v24 = *(unsigned __int16 *)(a6 + 4 * v22 + 1030);
      v25 = *(unsigned __int16 *)(a6 + 4 * v22 + 1028) | (v23 << v24);
      LODWORD(v22) = v24 + *((unsigned __int8 *)&unk_1803104AF + v19);
      LODWORD(v118[v20]) = v25;
      v26 = litExtTable[v19 + 510];
      HIDWORD(v118[v20]) = v22;
      v27 = *v18++;
      v28 = *(unsigned __int16 *)(a7 + 4 * v27 + 2);
      v29 = *(unsigned __int16 *)(a7 + 4 * v27) | (v26 << v28);
      LODWORD(v27) = v28 + litExtTable[v19 + 511];
      LODWORD(v118[v20 + 256]) = v29;
      HIDWORD(v118[v20 + 256]) = v27;
      --v21;
    }
    while ( v21 );
    v13 = a8;
    v30 = v16 + 3;
    v31 = v112;
    v32 = v16 + 2;
    v33 = v16 + 1;
    v114 = a3;
    v34 = v113;
    while ( 1 )
    {
      v35 = *v31;
      v36 = *v34;
      v37 = 32 - v17;
      if ( *v31 )
      {
        v44 = v118[v36 + 1];
        v45 = HIDWORD(v118[v36 + 1]);
        v108 = v44;
        v46 = v44 << v17;
        v99 = v45;
        if ( v45 <= v37 )
        {
          v11 |= v46;
        }
        else
        {
          v47 = 0;
          if ( v17 != 32 )
            v47 = v46;
          v48 = v47 | v11;
          v49 = v16;
          v16 += 4;
          *(_BYTE *)(v33 + a8) = BYTE1(v48);
          *(_BYTE *)(v49 + a8) = v48;
          v33 = (unsigned int)(v33 + 4);
          *(_BYTE *)(v30 + a8) = HIBYTE(v48);
          v30 = (unsigned int)(v30 + 4);
          *(_BYTE *)(v32 + a8) = BYTE2(v48);
          v11 = v108 >> v37;
          v32 = (unsigned int)(v32 + 4);
          v45 = v99 - 32;
        }
        v17 += v45;
        v50 = v35;
        LOWORD(v51) = v35 - 1;
        if ( v50 <= 0x100u )
        {
          LOBYTE(v37) = 32 - v17;
          v38 = HIDWORD(v118[(unsigned __int16)v51 + 257]);
          v101 = v118[(unsigned __int16)v51 + 257];
          v39 = v101 << v17;
          if ( v38 <= 32 - v17 )
            goto LABEL_30;
          v58 = 0;
          if ( v17 != 32 )
            v58 = v101 << v17;
          v59 = v58 | v11;
          *(_BYTE *)(v33 + a8) = BYTE1(v59);
          v42 = BYTE2(v59);
          *(_BYTE *)(v16 + a8) = v59;
          *(_BYTE *)(v30 + a8) = HIBYTE(v59);
          v43 = v101;
        }
        else
        {
          v51 = (unsigned __int16)v51;
          v116 = byte_1802F0DE0[((unsigned __int64)(unsigned __int16)v51 >> 7) + 256];
          v52 = *(unsigned __int16 *)(a7 + 4 * v116 + 2);
          v100 = *(unsigned __int16 *)(a7 + 4 * v116);
          if ( v52 <= 32 - v17 )
          {
            v11 |= v100 << v17;
          }
          else
          {
            v53 = 0;
            if ( v17 != 32 )
              v53 = v100 << v17;
            v54 = v53 | v11;
            v55 = v16;
            v16 += 4;
            *(_BYTE *)(v33 + a8) = BYTE1(v54);
            *(_BYTE *)(v55 + a8) = v54;
            v33 = (unsigned int)(v33 + 4);
            *(_BYTE *)(v30 + a8) = HIBYTE(v54);
            v30 = (unsigned int)(v30 + 4);
            *(_BYTE *)(v32 + a8) = BYTE2(v54);
            v32 = (unsigned int)(v32 + 4);
            v51 = (unsigned __int16)v51;
            v11 = v100 >> (32 - v17);
            v17 -= 32;
          }
          v17 += v52;
          LOBYTE(v37) = 32 - v17;
          v38 = distExtraTable[v116];
          v110 = v51 - distBaseTable[v116];
          v39 = v110 << v17;
          if ( v38 <= 32 - v17 )
          {
LABEL_30:
            v11 |= v39;
            goto LABEL_31;
          }
          v56 = 0;
          if ( v17 != 32 )
            v56 = v110 << v17;
          v57 = v56 | v11;
          *(_BYTE *)(v33 + a8) = BYTE1(v57);
          v42 = BYTE2(v57);
          *(_BYTE *)(v16 + a8) = v57;
          *(_BYTE *)(v30 + a8) = HIBYTE(v57);
          v43 = v110;
        }
      }
      else
      {
        v38 = *(unsigned __int16 *)(a6 + 4 * v36 + 2);
        v107 = *(unsigned __int16 *)(a6 + 4 * v36);
        v39 = v107 << v17;
        if ( v38 <= v37 )
          goto LABEL_30;
        v40 = 0;
        if ( v17 != 32 )
          v40 = v107 << v17;
        v41 = v40 | v11;
        *(_BYTE *)(v33 + a8) = BYTE1(v41);
        v42 = BYTE2(v41);
        *(_BYTE *)(v16 + a8) = v41;
        *(_BYTE *)(v30 + a8) = HIBYTE(v41);
        v43 = v107;
      }
      *(_BYTE *)(v32 + a8) = v42;
      v16 += 4;
      v32 = (unsigned int)(v32 + 4);
      v11 = v43 >> v37;
      v33 = (unsigned int)(v33 + 4);
      v30 = (unsigned int)(v30 + 4);
      v17 -= 32;
LABEL_31:
      v17 += v38;
      v34 = v113 + 1;
      v31 = v112 + 1;
      ++v113;
      v60 = v114-- == 1;
      ++v112;
      if ( v60 )
        goto LABEL_69;
    }
  }
  if ( !a3 )
    goto LABEL_70;
  v61 = v16 + 3;
  v115 = a3;
  v62 = v16 + 2;
  v63 = v16 + 1;
  do
  {
    v64 = *v10;
    v65 = *v14;
    v66 = 32 - v17;
    v106 = v65;
    if ( !v64 )
    {
      v67 = *(unsigned __int16 *)(a6 + 4 * v65 + 2);
      v102 = *(unsigned __int16 *)(a6 + 4 * v65);
      v68 = v102 << v17;
      if ( v67 > v66 )
      {
        v69 = 0;
        v70 = 32 - v17;
        if ( v17 != 32 )
          v69 = v102 << v17;
        v71 = v69 | v11;
        *(_BYTE *)(v63 + a8) = BYTE1(v71);
        v72 = BYTE2(v71);
        *(_BYTE *)(v16 + a8) = v71;
        *(_BYTE *)(v61 + a8) = HIBYTE(v71);
        v73 = v102;
        goto LABEL_40;
      }
      goto LABEL_66;
    }
    v111 = litCodeTable[v65];
    v74 = (unsigned int)(v111 + 257);
    v75 = *(unsigned __int16 *)(a6 + 4 * v74 + 2);
    v103 = *(unsigned __int16 *)(a6 + 4 * v74);
    v109 = v75;
    if ( v75 <= v66 )
    {
      v79 = (v103 << v17) | v11;
    }
    else
    {
      v76 = 0;
      if ( v17 != 32 )
        v76 = v103 << v17;
      v77 = v76 | v11;
      v78 = v16;
      v16 += 4;
      *(_BYTE *)(v63 + a8) = BYTE1(v77);
      *(_BYTE *)(v78 + a8) = v77;
      v63 = (unsigned int)(v63 + 4);
      *(_BYTE *)(v61 + a8) = HIBYTE(v77);
      v61 = (unsigned int)(v61 + 4);
      *(_BYTE *)(v62 + a8) = BYTE2(v77);
      v79 = v103 >> v66;
      v62 = (unsigned int)(v62 + 4);
      v75 = v109 - 32;
    }
    v80 = v75 + v17;
    v81 = litExtraTable[v111];
    if ( v81 )
    {
      v104 = v106 - litBaseTable[v111];
      if ( v81 <= 32 - v80 )
      {
        v79 |= v104 << v80;
      }
      else
      {
        v82 = 0;
        if ( v80 != 32 )
          v82 = v104 << v80;
        v83 = v82 | v79;
        v84 = v16;
        v16 += 4;
        *(_BYTE *)(v63 + a8) = BYTE1(v83);
        *(_BYTE *)(v84 + a8) = v83;
        v63 = (unsigned int)(v63 + 4);
        *(_BYTE *)(v61 + a8) = HIBYTE(v83);
        v61 = (unsigned int)(v61 + 4);
        *(_BYTE *)(v62 + a8) = BYTE2(v83);
        v62 = (unsigned int)(v62 + 4);
        v79 = v104 >> (32 - v80);
        v80 -= 32;
      }
      v80 += v81;
    }
    v85 = v64 - 1;
    v86 = v85;
    if ( v85 >= 0x100u )
      v87 = (v85 >> 7) + 256;
    else
      v87 = v85;
    v88 = byte_1802F0DE0[v87];
    v117 = v88;
    v89 = *(unsigned __int16 *)(a7 + 4 * v88 + 2);
    v105 = *(unsigned __int16 *)(a7 + 4 * v88);
    if ( v89 <= 32 - v80 )
    {
      v11 = (v105 << v80) | v79;
    }
    else
    {
      v90 = 0;
      if ( v80 != 32 )
        v90 = v105 << v80;
      v91 = v90 | v79;
      v92 = v16;
      v16 += 4;
      *(_BYTE *)(v63 + a8) = BYTE1(v91);
      *(_BYTE *)(v92 + a8) = v91;
      v63 = (unsigned int)(v63 + 4);
      v88 = v117;
      *(_BYTE *)(v61 + a8) = HIBYTE(v91);
      v61 = (unsigned int)(v61 + 4);
      *(_BYTE *)(v62 + a8) = BYTE2(v91);
      v62 = (unsigned int)(v62 + 4);
      v11 = v105 >> (32 - v80);
      v80 -= 32;
    }
    v17 = v89 + v80;
    v67 = distExtraTable[v88];
    if ( v67 )
    {
      v93 = v86 - distBaseTable[v88];
      v68 = v93 << v17;
      if ( v67 > 32 - v17 )
      {
        v70 = 32 - v17;
        v94 = 0;
        if ( v17 != 32 )
          v94 = v93 << v17;
        v95 = v94 | v11;
        *(_BYTE *)(v63 + a8) = BYTE1(v95);
        v72 = BYTE2(v95);
        *(_BYTE *)(v16 + a8) = v95;
        *(_BYTE *)(v61 + a8) = HIBYTE(v95);
        v73 = v93;
LABEL_40:
        v16 += 4;
        *(_BYTE *)(v62 + a8) = v72;
        v63 = (unsigned int)(v63 + 4);
        v62 = (unsigned int)(v62 + 4);
        v11 = v73 >> v70;
        v61 = (unsigned int)(v61 + 4);
        v17 -= 32;
LABEL_67:
        v17 += v67;
        goto LABEL_68;
      }
LABEL_66:
      v11 |= v68;
      goto LABEL_67;
    }
LABEL_68:
    v10 = (__int16 *)(v112 + 1);
    v14 = v113 + 1;
    ++v112;
    v60 = v115-- == 1;
    ++v113;
  }
  while ( !v60 );
LABEL_69:
  v9 = (unsigned int *)v118[0];
  v15 = a5;
  v12 = a4;
LABEL_70:
  if ( v17 >= 8 )
  {
    v96 = (unsigned __int64)v17 >> 3;
    do
    {
      v97 = v16;
      v17 -= 8;
      ++v16;
      *(_BYTE *)(v97 + v13) = v11;
      v11 >>= 8;
      --v96;
    }
    while ( v96 );
  }
  *v12 = v11;
  result = 0LL;
  *v15 = v17;
  *v9 = v16;
  return result;
}
