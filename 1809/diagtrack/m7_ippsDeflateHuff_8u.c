/*
 * XREFs of m7_ippsDeflateHuff_8u @ 0x1801E6870
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     m7_ownsDeflateHuff_8u @ 0x18000DFD0 (m7_ownsDeflateHuff_8u.c)
 *     _alloca_probe @ 0x18002C360 (_alloca_probe.c)
 */

__int64 __fastcall m7_ippsDeflateHuff_8u(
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
  unsigned int *v9; // r13
  _WORD *v10; // rbx
  __int64 v11; // rsi
  __int16 *v12; // r14
  __int64 v13; // r11
  unsigned __int8 *v14; // rdi
  __int64 v15; // r10
  unsigned int v16; // r8d
  unsigned int v17; // r9d
  unsigned int *v18; // rdx
  unsigned int v19; // ecx
  unsigned __int8 *v20; // r9
  __int64 v21; // r8
  __int64 v22; // rbx
  __int64 v23; // rax
  int v24; // edx
  int v25; // ecx
  int v26; // edx
  int v27; // edx
  __int64 v28; // rax
  int v29; // ecx
  int v30; // edx
  unsigned int v31; // r10d
  __int16 v32; // bx
  unsigned __int8 v33; // r14
  unsigned int v34; // edx
  __int64 v35; // rax
  unsigned int v36; // edi
  unsigned int v37; // ebx
  int v38; // eax
  __int64 v39; // r15
  __int64 v40; // rax
  unsigned int v41; // edi
  unsigned int v42; // esi
  int v43; // eax
  int v44; // r8d
  int v45; // ecx
  unsigned int v46; // edi
  unsigned int v47; // r10d
  unsigned int v48; // eax
  int v49; // ebx
  __int64 v50; // rax
  __int64 v51; // rsi
  unsigned int v52; // edi
  unsigned int v53; // r10d
  int v54; // eax
  bool v55; // zf
  __int64 result; // rax
  unsigned int v57; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v58; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v59; // [rsp+78h] [rbp-88h] BYREF
  __int64 v60; // [rsp+80h] [rbp-80h]
  __int16 *v61; // [rsp+88h] [rbp-78h]
  unsigned __int8 *v62; // [rsp+90h] [rbp-70h]
  __int64 v63; // [rsp+98h] [rbp-68h]
  _WORD *v64; // [rsp+A0h] [rbp-60h]
  unsigned int *v65; // [rsp+A8h] [rbp-58h]
  unsigned int *v66; // [rsp+B0h] [rbp-50h]
  __int64 v67; // [rsp+B8h] [rbp-48h]
  _BYTE v68[2048]; // [rsp+C0h] [rbp-40h] BYREF
  char v69[2048]; // [rsp+8C0h] [rbp+7C0h] BYREF

  v9 = a9;
  v10 = a4;
  v11 = a6;
  v12 = a2;
  v13 = 0LL;
  v14 = a1;
  v15 = a3;
  v16 = *a4;
  v17 = *a9;
  v61 = a2;
  v18 = a5;
  v62 = a1;
  v64 = v10;
  v65 = a5;
  v19 = *a5;
  v57 = *a5;
  v60 = a6;
  v67 = a7;
  v66 = a9;
  v59 = v16;
  v58 = v17;
  if ( (unsigned int)v15 < 0x800 )
  {
    if ( !(_DWORD)v15 )
      goto LABEL_46;
    v63 = v15;
    v31 = v19;
    while ( 1 )
    {
      v32 = *v12;
      v33 = *v14;
      v34 = 32 - v31;
      v35 = *v14;
      if ( v32 )
        break;
      v36 = *(unsigned __int16 *)(v11 + 4 * v35 + 2);
      v37 = *(unsigned __int16 *)(v11 + 4 * v35);
      if ( v36 > v34 )
      {
        if ( v31 == 32 )
          v38 = 0;
        else
          v38 = v37 << v31;
LABEL_39:
        *(_DWORD *)(v17 + a8) = v38 | v16;
        v16 = v37 >> (32 - v57);
        v17 = v58 + 4;
        v58 += 4;
        v19 = v36 + v57 - 32;
        goto LABEL_40;
      }
      v19 = v31 + v36;
      v16 |= v37 << v31;
LABEL_40:
      v59 = v16;
      v31 = v19;
      v57 = v19;
LABEL_43:
      v12 = v61 + 1;
      v14 = v62 + 1;
      ++v61;
      v55 = v63-- == 1;
      ++v62;
      if ( v55 )
        goto LABEL_44;
    }
    v39 = litCodeTable[v35];
    v40 = (unsigned int)(v39 + 257);
    v41 = *(unsigned __int16 *)(v11 + 4 * v40);
    v42 = *(unsigned __int16 *)(v11 + 4 * v40 + 2);
    if ( v42 <= v34 )
    {
      v45 = v31 + v42;
      v44 = (v41 << v31) | v16;
    }
    else
    {
      if ( v31 == 32 )
        v43 = 0;
      else
        v43 = v41 << v31;
      *(_DWORD *)(v17 + a8) = v43 | v16;
      v44 = v41 >> (32 - v57);
      v17 = v58 + 4;
      v58 += 4;
      v45 = v42 + v57 - 32;
    }
    v46 = litExtraTable[v39];
    v57 = v45;
    if ( v46 )
    {
      v47 = v33 - litBaseTable[v39];
      if ( v46 <= 32 - v45 )
      {
        v44 |= v47 << v45;
      }
      else
      {
        v48 = 0;
        if ( v45 != 32 )
          v48 = v47 << v45;
        *(_DWORD *)(v17 + a8) = v48 | v44;
        v17 = v58 + 4;
        v58 += 4;
        v44 = v47 >> (32 - v57);
        v45 = v57 - 32;
      }
      v45 += v46;
      v57 = v45;
    }
    v49 = (unsigned __int16)(v32 - 1);
    if ( (unsigned __int16)v49 >= 0x100u )
      v50 = ((unsigned __int16)v49 >> 7) + 256;
    else
      v50 = (unsigned __int16)v49;
    v51 = byte_1802D0310[v50];
    v52 = *(unsigned __int16 *)(v67 + 4 * v51 + 2);
    v53 = *(unsigned __int16 *)(v67 + 4 * v51);
    if ( v52 <= 32 - v45 )
    {
      v16 = (v53 << v45) | v44;
    }
    else
    {
      if ( v45 == 32 )
        v54 = 0;
      else
        v54 = v53 << v45;
      *(_DWORD *)(v17 + a8) = v54 | v44;
      v17 = v58 + 4;
      v58 += 4;
      v16 = v53 >> (32 - v57);
      v45 = v57 - 32;
    }
    v19 = v52 + v45;
    v59 = v16;
    v57 = v19;
    v36 = distExtraTable[v51];
    v31 = v19;
    if ( !v36 )
    {
      v11 = v60;
      goto LABEL_43;
    }
    v37 = v49 - distBaseTable[v51];
    v11 = v60;
    if ( v36 <= 32 - v19 )
    {
      v31 = v19 + v36;
      v16 |= v37 << v19;
      v19 += v36;
      v59 = v16;
      v57 = v19;
      goto LABEL_43;
    }
    v38 = 0;
    if ( v19 != 32 )
      v38 = v37 << v19;
    goto LABEL_39;
  }
  v20 = byte_1802D0310;
  v21 = 0LL;
  v22 = 256LL;
  do
  {
    v23 = *(v20 - 256);
    v21 += 8LL;
    v24 = litExtTable[v13];
    v13 += 2LL;
    v25 = *(unsigned __int16 *)(a6 + 4 * v23 + 1030);
    v26 = *(unsigned __int16 *)(a6 + 4 * v23 + 1028) | (v24 << v25);
    LODWORD(v23) = v25 + *((unsigned __int8 *)&unk_1802CFF8F + v13);
    *(_DWORD *)&v68[v21 + 2040] = v26;
    v27 = byte_1802D058E[v13];
    *(_DWORD *)&v68[v21 + 2044] = v23;
    v28 = *v20++;
    v29 = *(unsigned __int16 *)(a7 + 4 * v28 + 2);
    v30 = *(unsigned __int16 *)(a7 + 4 * v28) | (v27 << v29);
    LODWORD(v28) = v29 + byte_1802D058E[v13 + 1];
    *(_DWORD *)&v68[v21 - 8] = v30;
    *(_DWORD *)&v68[v21 - 4] = v28;
    --v22;
  }
  while ( v22 );
  m7_ownsDeflateHuff_8u(
    (__int64)v14,
    (__int64)v12,
    (__int64)v69,
    (__int64)v68,
    (__int64)distExtraTable,
    a6,
    a7,
    (__int64)byte_1802D0310,
    (__int64)distBaseTable,
    a8,
    &v59,
    (int *)&v57,
    v15,
    &v58);
  LOWORD(v16) = v59;
  v19 = v57;
  v17 = v58;
LABEL_44:
  v9 = v66;
  v18 = v65;
  v10 = v64;
LABEL_46:
  while ( v19 >= 8 )
  {
    *(_BYTE *)(v17 + a8) = v16;
    v17 = v58 + 1;
    v19 = v57 - 8;
    v16 = v59 >> 8;
    v59 >>= 8;
    ++v58;
    v57 -= 8;
  }
  *v10 = v16;
  result = 0LL;
  *v18 = v19;
  *v9 = v17;
  return result;
}
