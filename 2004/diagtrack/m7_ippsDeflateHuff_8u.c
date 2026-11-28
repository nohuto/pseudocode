/*
 * XREFs of m7_ippsDeflateHuff_8u @ 0x1801177A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     m7_ownsDeflateHuff_8u @ 0x180162200 (m7_ownsDeflateHuff_8u.c)
 *     _alloca_probe @ 0x1802A7490 (_alloca_probe.c)
 */

__int64 __fastcall m7_ippsDeflateHuff_8u(
        unsigned __int8 *a1,
        __int16 *a2,
        unsigned int a3,
        _WORD *a4,
        unsigned int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        unsigned int *a9)
{
  _DWORD *v9; // rbx
  __int64 v10; // r15
  unsigned int *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r12
  __int64 v15; // r11
  unsigned int v16; // r8d
  unsigned int v18; // edx
  __int64 v19; // rbx
  char *v20; // r9
  __int64 v21; // r8
  __int64 v22; // r13
  __int64 v23; // rax
  int v24; // edx
  int v25; // ecx
  int v26; // edx
  int v27; // edx
  __int64 v28; // rax
  int v29; // ecx
  int v30; // edx
  __int64 v32; // r15
  unsigned int v33; // ecx
  __int16 v34; // r9
  __int64 v35; // r11
  unsigned int v36; // r10d
  unsigned int v37; // r9d
  unsigned int v38; // r11d
  unsigned int v39; // r12d
  unsigned int v40; // eax
  unsigned int v41; // r8d
  unsigned int v42; // ecx
  unsigned int v43; // r10d
  unsigned __int16 v44; // r9
  int v45; // r10d
  __int64 v46; // rax
  __int64 v47; // r11
  unsigned int v48; // r12d
  unsigned int v49; // r9d
  unsigned int v50; // r9d
  unsigned int v51; // r10d
  int v52; // r10d
  int v53; // eax
  unsigned int v54; // r11d
  int v55; // eax
  int v56; // eax
  int v57; // eax
  int v58; // edx
  int v59; // eax
  unsigned int v60; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v61; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v62; // [rsp+78h] [rbp-88h]
  unsigned int v63; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v64; // [rsp+80h] [rbp-80h]
  __int64 v65; // [rsp+88h] [rbp-78h]
  unsigned int v66; // [rsp+90h] [rbp-70h]
  int v67; // [rsp+94h] [rbp-6Ch]
  _WORD *v68; // [rsp+98h] [rbp-68h]
  unsigned int *v69; // [rsp+A0h] [rbp-60h]
  unsigned int *v70; // [rsp+A8h] [rbp-58h]
  __int64 v71; // [rsp+B0h] [rbp-50h]
  _DWORD v72[2]; // [rsp+B8h] [rbp-48h]
  _BYTE v73[2048]; // [rsp+C0h] [rbp-40h] BYREF
  char v74; // [rsp+8C0h] [rbp+7C0h] BYREF

  v9 = a9;
  v10 = a8;
  v12 = a5;
  v13 = *a9;
  v14 = a6;
  v15 = a3;
  v16 = (unsigned __int16)*a4;
  v18 = *a5;
  v60 = *a5;
  v68 = a4;
  v69 = a5;
  v65 = a6;
  v71 = a7;
  v64 = a8;
  v70 = a9;
  v63 = v16;
  v62 = v13;
  v61 = v13;
  if ( (unsigned int)v15 < 0x800 )
  {
    if ( !(_DWORD)v15 )
      goto LABEL_6;
    v32 = v15;
    v33 = v18;
    while ( 1 )
    {
      v34 = *a2;
      v35 = *a1;
      v36 = 32 - v33;
      if ( *a2 )
      {
        v67 = litCodeTable[v35];
        v39 = *(unsigned __int16 *)(v14 + 4LL * (unsigned int)(v67 + 257));
        v40 = *(unsigned __int16 *)(v65 + 4LL * (unsigned int)(v67 + 257) + 2);
        v66 = v40;
        if ( v40 > v36 )
        {
          if ( v33 == 32 )
            v55 = 0;
          else
            v55 = v39 << v33;
          *(_DWORD *)(v62 + v64) = v55 | v16;
          v41 = v39 >> (32 - v60);
          v62 = v61 + 4;
          v61 += 4;
          v42 = v66 + v60 - 32;
        }
        else
        {
          v41 = (v39 << v33) | v16;
          v42 = v40 + v33;
        }
        v60 = v42;
        v43 = litExtraTable[v67];
        if ( v43 )
        {
          v54 = v35 - litBaseTable[v67];
          if ( v43 > 32 - v42 )
          {
            v59 = 0;
            if ( v42 != 32 )
              v59 = v54 << v42;
            *(_DWORD *)(v62 + v64) = v59 | v41;
            v41 = v54 >> (32 - v60);
            v62 = v61 + 4;
            v61 += 4;
            v42 = v43 + v60 - 32;
            v60 = v42;
          }
          else
          {
            v41 |= v54 << v42;
            v42 += v43;
            v60 = v42;
          }
        }
        v44 = v34 - 1;
        v45 = v44;
        if ( v44 < 0x100u )
          v46 = v44;
        else
          v46 = (v44 >> 7) + 256;
        v47 = byte_1802F0DE0[v46];
        v48 = *(unsigned __int16 *)(v47 * 4 + v71 + 2);
        v49 = *(unsigned __int16 *)(v47 * 4 + v71);
        if ( v48 > 32 - v42 )
        {
          if ( v42 == 32 )
            v56 = 0;
          else
            v56 = v49 << v42;
          *(_DWORD *)(v62 + v64) = v56 | v41;
          v16 = v49 >> (32 - v60);
          v62 = v61 + 4;
          v18 = v48 + v60 - 32;
          v61 += 4;
        }
        else
        {
          v18 = v42 + v48;
          v16 = (v49 << v42) | v41;
        }
        v14 = v65;
        v50 = distExtraTable[v47];
        v33 = v18;
        v63 = v16;
        v60 = v18;
        if ( !v50 )
          goto LABEL_15;
        v51 = v45 - distBaseTable[v47];
        if ( v50 > 32 - v18 )
        {
          v57 = 0;
          v58 = v51 << v18;
          if ( v33 != 32 )
            v57 = v58;
          *(_DWORD *)(v62 + v64) = v57 | v16;
          v16 = v51 >> (32 - v60);
          v62 = v61 + 4;
          v18 = v50 + v60 - 32;
          v61 += 4;
          v60 = v18;
          v33 = v18;
        }
        else
        {
          v52 = v51 << v18;
          v33 = v18 + v50;
          v18 = v33;
          v60 = v33;
          v16 |= v52;
        }
      }
      else
      {
        v37 = *(unsigned __int16 *)(v14 + 4 * v35);
        v38 = *(unsigned __int16 *)(v14 + 4 * v35 + 2);
        if ( v38 > v36 )
        {
          if ( v33 == 32 )
            v53 = 0;
          else
            v53 = v37 << v33;
          *(_DWORD *)(v62 + v64) = v53 | v16;
          v16 = v37 >> (32 - v60);
          v62 = v61 + 4;
          v18 = v38 + v60 - 32;
          v61 += 4;
        }
        else
        {
          v18 = v33 + v38;
          v16 |= v37 << v33;
        }
        v60 = v18;
        v33 = v18;
      }
      v63 = v16;
LABEL_15:
      ++a2;
      ++a1;
      if ( !--v32 )
      {
        v13 = v62;
        v10 = v64;
        goto LABEL_5;
      }
    }
  }
  v19 = 0LL;
  v20 = (char *)byte_1802F0DE0;
  v21 = 0LL;
  v22 = 256LL;
  do
  {
    v23 = (unsigned __int8)*(v20 - 256);
    v21 += 2LL;
    v24 = litExtTable[v19];
    ++v20;
    v19 += 2LL;
    v25 = *(unsigned __int16 *)(a6 + 4 * v23 + 1030);
    v26 = *(unsigned __int16 *)(a6 + 4 * v23 + 1028) | (v24 << v25);
    LODWORD(v23) = v25 + *((unsigned __int8 *)&unk_1803104AF + v19);
    *(_DWORD *)&v73[v21 * 4 + 2040] = v26;
    v27 = litExtTable[v19 + 510];
    *(_DWORD *)&v73[v21 * 4 + 2044] = v23;
    v28 = (unsigned __int8)*(v20 - 1);
    v29 = *(unsigned __int16 *)(a7 + 4 * v28 + 2);
    v30 = *(unsigned __int16 *)(a7 + 4 * v28) | (v27 << v29);
    LODWORD(v28) = v29 + litExtTable[v19 + 511];
    v72[v21] = v30;
    v72[v21 + 1] = v28;
    --v22;
  }
  while ( v22 );
  m7_ownsDeflateHuff_8u(
    (_DWORD)a1,
    (_DWORD)a2,
    (unsigned int)&v74,
    (unsigned int)v73,
    (__int64)distExtraTable,
    a6,
    a7,
    (__int64)byte_1802F0DE0,
    (__int64)distBaseTable,
    a8,
    (__int64)&v63,
    (__int64)&v60,
    v15,
    (__int64)&v61);
  LOWORD(v16) = v63;
  v18 = v60;
  v13 = v61;
LABEL_5:
  v9 = v70;
  v12 = v69;
  a4 = v68;
LABEL_6:
  while ( v18 >= 8 )
  {
    *(_BYTE *)(v13 + v10) = v16;
    v13 = v61 + 1;
    v18 = v60 - 8;
    v16 = v63 >> 8;
    ++v61;
    v60 = v18;
    v63 >>= 8;
  }
  *a4 = v16;
  *v12 = v18;
  *v9 = v13;
  return 0LL;
}
