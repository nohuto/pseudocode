/*
 * XREFs of px_ippsDeflateHuff_8u @ 0x1801E4010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18002C360 (_alloca_probe.c)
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
  _WORD *v10; // rsi
  unsigned int *v11; // r15
  __int16 *v12; // rax
  unsigned int v13; // r10d
  __int64 v14; // rdi
  unsigned int v15; // r11d
  unsigned int v16; // ebx
  unsigned __int8 *v17; // rdx
  __int64 v18; // r13
  unsigned __int8 *v19; // r15
  __int64 v20; // rsi
  __int64 v21; // rbp
  __int64 v22; // r12
  __int64 v23; // rax
  int v24; // edx
  int v25; // ecx
  int v26; // edx
  int v27; // edx
  __int64 v28; // rax
  int v29; // ecx
  int v30; // edx
  unsigned __int8 *v31; // rcx
  __int64 v32; // rbp
  __int64 v33; // r14
  __int64 v34; // r15
  unsigned __int16 *v35; // rax
  unsigned __int16 v36; // dx
  __int64 v37; // rax
  unsigned int v38; // r12d
  unsigned int v39; // edx
  unsigned int v40; // r13d
  int v41; // edx
  int v42; // eax
  int v43; // r10d
  char v44; // edx^2
  unsigned int v45; // r10d
  unsigned int v46; // r13d
  unsigned int v47; // eax
  int v48; // r13d
  int v49; // eax
  int v50; // r10d
  __int64 v51; // rax
  unsigned __int16 v52; // ax
  int v53; // edx
  unsigned int v54; // r13d
  int v55; // eax
  int v56; // r10d
  __int64 v57; // rax
  int v58; // eax
  int v59; // r10d
  int v60; // eax
  int v61; // r10d
  bool v62; // zf
  __int64 v63; // r15
  __int64 v64; // r12
  __int64 v65; // r13
  __int16 v66; // bp
  __int64 v67; // rax
  unsigned int v68; // r14d
  unsigned int v69; // ebp
  int v70; // eax
  int v71; // r10d
  __int64 v72; // rax
  __int64 v73; // rcx
  unsigned int v74; // eax
  int v75; // eax
  int v76; // r10d
  __int64 v77; // rax
  int v78; // r10d
  unsigned int v79; // r11d
  unsigned int v80; // r14d
  unsigned int v81; // eax
  int v82; // r10d
  __int64 v83; // rax
  int v84; // ebp
  __int64 v85; // rax
  __int64 v86; // rax
  unsigned int v87; // r14d
  int v88; // eax
  int v89; // r10d
  __int64 v90; // rax
  unsigned int v91; // r14d
  unsigned int v92; // ebp
  int v93; // eax
  int v94; // r10d
  __int64 v95; // rax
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
  __int64 v112; // [rsp+18h] [rbp-1070h]
  __int64 v113; // [rsp+18h] [rbp-1070h]
  unsigned __int16 *v114; // [rsp+20h] [rbp-1068h]
  unsigned __int8 *v115; // [rsp+28h] [rbp-1060h]
  _QWORD v116[513]; // [rsp+48h] [rbp-1040h]

  v9 = a5;
  v10 = a4;
  v11 = a9;
  v12 = a2;
  v13 = *a4;
  v14 = a8;
  v15 = *a5;
  v16 = *a9;
  v114 = (unsigned __int16 *)a2;
  v17 = a1;
  v115 = a1;
  if ( a3 >= 0x800 )
  {
    v18 = a6;
    v19 = byte_1802D0310;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 256LL;
    do
    {
      v23 = *(v19 - 256);
      ++v21;
      v24 = litExtTable[v20];
      v20 += 2LL;
      v25 = *(unsigned __int16 *)(a6 + 4 * v23 + 1030);
      v26 = *(unsigned __int16 *)(a6 + 4 * v23 + 1028) | (v24 << v25);
      LODWORD(v23) = v25 + *((unsigned __int8 *)&unk_1802CFF8F + v20);
      LODWORD(v116[v21]) = v26;
      v27 = byte_1802D058E[v20];
      HIDWORD(v116[v21]) = v23;
      v28 = *v19++;
      v29 = *(unsigned __int16 *)(a7 + 4 * v28 + 2);
      v30 = *(unsigned __int16 *)(a7 + 4 * v28) | (v27 << v29);
      LODWORD(v28) = v29 + byte_1802D058E[v20 + 1];
      LODWORD(v116[v21 + 256]) = v30;
      HIDWORD(v116[v21 + 256]) = v28;
      --v22;
    }
    while ( v22 );
    v14 = a8;
    v31 = v115;
    v32 = v16 + 3;
    v33 = v16 + 2;
    v112 = a3;
    v34 = v16 + 1;
    v35 = v114;
    while ( 1 )
    {
      v36 = *v35;
      v37 = *v31;
      v38 = 32 - v15;
      if ( v36 )
      {
        v46 = v116[v37 + 1];
        v47 = HIDWORD(v116[v37 + 1]);
        v108 = v46;
        v48 = v46 << v15;
        v99 = v47;
        if ( v47 <= v38 )
        {
          v13 |= v48;
        }
        else
        {
          v49 = 0;
          if ( v15 != 32 )
            v49 = v48;
          v50 = v49 | v13;
          v51 = v16;
          v16 += 4;
          *(_BYTE *)(v34 + a8) = BYTE1(v50);
          *(_BYTE *)(v51 + a8) = v50;
          v34 = (unsigned int)(v34 + 4);
          *(_BYTE *)(v32 + a8) = HIBYTE(v50);
          v32 = (unsigned int)(v32 + 4);
          *(_BYTE *)(v33 + a8) = BYTE2(v50);
          v13 = v108 >> v38;
          v33 = (unsigned int)(v33 + 4);
          v47 = v99 - 32;
        }
        v15 += v47;
        v52 = v36;
        LOWORD(v53) = v36 - 1;
        if ( v52 <= 0x100u )
        {
          LOBYTE(v38) = 32 - v15;
          v40 = HIDWORD(v116[(unsigned __int16)v53 + 257]);
          v101 = v116[(unsigned __int16)v53 + 257];
          v41 = v101 << v15;
          if ( v40 <= 32 - v15 )
            goto LABEL_30;
          v60 = 0;
          if ( v15 != 32 )
            v60 = v101 << v15;
          v61 = v60 | v13;
          *(_BYTE *)(v34 + a8) = BYTE1(v61);
          v44 = BYTE2(v61);
          *(_BYTE *)(v16 + a8) = v61;
          *(_BYTE *)(v32 + a8) = HIBYTE(v61);
          v45 = v101;
        }
        else
        {
          v53 = (unsigned __int16)v53;
          v116[0] = byte_1802D0310[((unsigned __int64)(unsigned __int16)v53 >> 7) + 256];
          v54 = *(unsigned __int16 *)(a7 + 4LL * v116[0] + 2);
          v100 = *(unsigned __int16 *)(a7 + 4LL * v116[0]);
          if ( v54 <= 32 - v15 )
          {
            v13 |= v100 << v15;
          }
          else
          {
            v55 = 0;
            if ( v15 != 32 )
              v55 = v100 << v15;
            v56 = v55 | v13;
            v57 = v16;
            v16 += 4;
            *(_BYTE *)(v34 + a8) = BYTE1(v56);
            *(_BYTE *)(v57 + a8) = v56;
            v34 = (unsigned int)(v34 + 4);
            *(_BYTE *)(v32 + a8) = HIBYTE(v56);
            v32 = (unsigned int)(v32 + 4);
            *(_BYTE *)(v33 + a8) = BYTE2(v56);
            v33 = (unsigned int)(v33 + 4);
            v53 = (unsigned __int16)v53;
            v13 = v100 >> (32 - v15);
            v15 -= 32;
          }
          v15 += v54;
          LOBYTE(v38) = 32 - v15;
          v40 = distExtraTable[v116[0]];
          v110 = v53 - distBaseTable[v116[0]];
          v41 = v110 << v15;
          if ( v40 <= 32 - v15 )
          {
LABEL_30:
            v13 |= v41;
            goto LABEL_31;
          }
          v58 = 0;
          if ( v15 != 32 )
            v58 = v110 << v15;
          v59 = v58 | v13;
          *(_BYTE *)(v34 + a8) = BYTE1(v59);
          v44 = BYTE2(v59);
          *(_BYTE *)(v16 + a8) = v59;
          *(_BYTE *)(v32 + a8) = HIBYTE(v59);
          v45 = v110;
        }
      }
      else
      {
        v39 = *(unsigned __int16 *)(v18 + 4 * v37);
        v40 = *(unsigned __int16 *)(v18 + 4 * v37 + 2);
        v107 = v39;
        v41 = v39 << v15;
        if ( v40 <= v38 )
          goto LABEL_30;
        v42 = 0;
        if ( v15 != 32 )
          v42 = v41;
        v43 = v42 | v13;
        *(_BYTE *)(v34 + a8) = BYTE1(v43);
        v44 = BYTE2(v43);
        *(_BYTE *)(v16 + a8) = v43;
        *(_BYTE *)(v32 + a8) = HIBYTE(v43);
        v45 = v107;
      }
      *(_BYTE *)(v33 + a8) = v44;
      v16 += 4;
      v33 = (unsigned int)(v33 + 4);
      v13 = v45 >> v38;
      v34 = (unsigned int)(v34 + 4);
      v32 = (unsigned int)(v32 + 4);
      v15 -= 32;
LABEL_31:
      v15 += v40;
      v35 = v114 + 1;
      v18 = a6;
      v31 = v115 + 1;
      v62 = v112-- == 1;
      ++v114;
      ++v115;
      if ( v62 )
        goto LABEL_70;
    }
  }
  if ( a3 )
  {
    v63 = v16 + 3;
    v113 = a3;
    v64 = v16 + 2;
    v65 = v16 + 1;
    do
    {
      v66 = *v12;
      v67 = *v17;
      v68 = 32 - v15;
      v106 = *v17;
      if ( v66 )
      {
        v111 = litCodeTable[v67];
        v73 = (unsigned int)(v111 + 257);
        v74 = *(unsigned __int16 *)(a6 + 4 * v73 + 2);
        v103 = *(unsigned __int16 *)(a6 + 4 * v73);
        v109 = v74;
        if ( v74 <= v68 )
        {
          v78 = (v103 << v15) | v13;
        }
        else
        {
          v75 = 0;
          if ( v15 != 32 )
            v75 = v103 << v15;
          v76 = v75 | v13;
          v77 = v16;
          v16 += 4;
          *(_BYTE *)(v65 + a8) = BYTE1(v76);
          *(_BYTE *)(v77 + a8) = v76;
          v65 = (unsigned int)(v65 + 4);
          *(_BYTE *)(v63 + a8) = HIBYTE(v76);
          v63 = (unsigned int)(v63 + 4);
          *(_BYTE *)(v64 + a8) = BYTE2(v76);
          v78 = v103 >> v68;
          v64 = (unsigned int)(v64 + 4);
          v74 = v109 - 32;
        }
        v79 = v74 + v15;
        v80 = litExtraTable[v111];
        if ( v80 )
        {
          v104 = v106 - litBaseTable[v111];
          if ( v80 <= 32 - v79 )
          {
            v78 |= v104 << v79;
          }
          else
          {
            v81 = 0;
            if ( v79 != 32 )
              v81 = v104 << v79;
            v82 = v81 | v78;
            v83 = v16;
            v16 += 4;
            *(_BYTE *)(v65 + a8) = BYTE1(v82);
            *(_BYTE *)(v83 + a8) = v82;
            v65 = (unsigned int)(v65 + 4);
            *(_BYTE *)(v63 + a8) = HIBYTE(v82);
            v63 = (unsigned int)(v63 + 4);
            *(_BYTE *)(v64 + a8) = BYTE2(v82);
            v64 = (unsigned int)(v64 + 4);
            v78 = v104 >> (32 - v79);
            v79 -= 32;
          }
          v79 += v80;
        }
        v84 = (unsigned __int16)(v66 - 1);
        if ( (unsigned __int16)v84 >= 0x100u )
          v85 = ((unsigned __int16)v84 >> 7) + 256;
        else
          v85 = (unsigned __int16)v84;
        v86 = byte_1802D0310[v85];
        v116[0] = v86;
        v87 = *(unsigned __int16 *)(a7 + 4 * v86 + 2);
        v105 = *(unsigned __int16 *)(a7 + 4 * v86);
        if ( v87 <= 32 - v79 )
        {
          v13 = (v105 << v79) | v78;
        }
        else
        {
          v88 = 0;
          if ( v79 != 32 )
            v88 = v105 << v79;
          v89 = v88 | v78;
          v90 = v16;
          v16 += 4;
          *(_BYTE *)(v65 + a8) = BYTE1(v89);
          *(_BYTE *)(v90 + a8) = v89;
          v65 = (unsigned int)(v65 + 4);
          v86 = v116[0];
          *(_BYTE *)(v63 + a8) = HIBYTE(v89);
          v63 = (unsigned int)(v63 + 4);
          *(_BYTE *)(v64 + a8) = BYTE2(v89);
          v64 = (unsigned int)(v64 + 4);
          v13 = v105 >> (32 - v79);
          v79 -= 32;
        }
        v15 = v87 + v79;
        v91 = distExtraTable[v86];
        if ( v91 )
        {
          v92 = v84 - distBaseTable[v86];
          if ( v91 <= 32 - v15 )
          {
            v13 |= v92 << v15;
          }
          else
          {
            v93 = 0;
            if ( v15 != 32 )
              v93 = v92 << v15;
            v94 = v93 | v13;
            v95 = v16;
            v16 += 4;
            *(_BYTE *)(v65 + a8) = BYTE1(v94);
            *(_BYTE *)(v95 + a8) = v94;
            v65 = (unsigned int)(v65 + 4);
            *(_BYTE *)(v63 + a8) = HIBYTE(v94);
            v63 = (unsigned int)(v63 + 4);
            *(_BYTE *)(v64 + a8) = BYTE2(v94);
            v64 = (unsigned int)(v64 + 4);
            v13 = v92 >> (32 - v15);
            v15 -= 32;
          }
          v15 += v91;
        }
      }
      else
      {
        v69 = *(unsigned __int16 *)(a6 + 4 * v67 + 2);
        v102 = *(unsigned __int16 *)(a6 + 4 * v67);
        if ( v69 <= v68 )
        {
          v13 |= v102 << v15;
        }
        else
        {
          v70 = 0;
          if ( v15 != 32 )
            v70 = v102 << v15;
          v71 = v70 | v13;
          v72 = v16;
          v16 += 4;
          *(_BYTE *)(v65 + a8) = BYTE1(v71);
          *(_BYTE *)(v72 + a8) = v71;
          v65 = (unsigned int)(v65 + 4);
          *(_BYTE *)(v63 + a8) = HIBYTE(v71);
          v63 = (unsigned int)(v63 + 4);
          *(_BYTE *)(v64 + a8) = BYTE2(v71);
          v64 = (unsigned int)(v64 + 4);
          v13 = v102 >> v68;
          v15 -= 32;
        }
        v15 += v69;
      }
      v12 = (__int16 *)(v114 + 1);
      v17 = v115 + 1;
      ++v114;
      v62 = v113-- == 1;
      ++v115;
    }
    while ( !v62 );
LABEL_70:
    v10 = a4;
    v9 = a5;
    v11 = a9;
  }
  if ( v15 >= 8 )
  {
    v96 = (unsigned __int64)v15 >> 3;
    do
    {
      v97 = v16;
      v15 -= 8;
      ++v16;
      *(_BYTE *)(v97 + v14) = v13;
      v13 >>= 8;
      --v96;
    }
    while ( v96 );
  }
  *v10 = v13;
  result = 0LL;
  *v9 = v15;
  *v11 = v16;
  return result;
}
