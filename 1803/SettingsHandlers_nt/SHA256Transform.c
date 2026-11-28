/*
 * XREFs of SHA256Transform @ 0x18007C180
 * Callers:
 *     SHA256Update @ 0x18007CCE0 (SHA256Update.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 */

__int64 __fastcall SHA256Transform(int *a1, __int64 a2)
{
  __int64 v2; // rdx
  _BYTE *v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rax
  int v6; // edi
  int v7; // esi
  int v8; // r15d
  __int64 v9; // r14
  int v10; // r12d
  int v11; // r13d
  int v12; // ebx
  int v13; // r10d
  __int64 result; // rax
  __int64 v15; // r8
  __int64 v16; // r14
  int v17; // r9d
  int v18; // r12d
  __int64 v19; // r8
  __int64 v20; // r14
  int v21; // r9d
  int v22; // r15d
  __int64 v23; // r8
  int v24; // ebx
  __int64 v25; // r14
  int v26; // r9d
  __int64 v27; // r8
  int v28; // r9d
  int v29; // edi
  __int64 v30; // r14
  int v31; // eax
  int v32; // r9d
  __int64 v33; // r8
  int v34; // r9d
  int v35; // esi
  int v36; // r13d
  __int64 v37; // r14
  int v38; // r9d
  __int64 v39; // r8
  int v40; // r9d
  __int64 v41; // r14
  int v42; // r9d
  int v43; // r9d
  __int64 v44; // r14
  int v45; // r9d
  __int64 v46; // r8
  int v47; // r9d
  unsigned int v48; // r14d
  _DWORD *v49; // r10
  int v50; // r8d
  int v51; // r12d
  __int64 v52; // r10
  unsigned int v53; // ecx
  int v54; // r8d
  __int64 v55; // rbx
  int v56; // r9d
  int v57; // r15d
  unsigned int v58; // r9d
  unsigned int v59; // edx
  int v60; // r8d
  int v61; // r14d
  __int64 v62; // rdi
  int v63; // eax
  int v64; // r8d
  __int64 v65; // rbx
  int v66; // r8d
  int v67; // esi
  int v68; // r13d
  int v69; // r8d
  __int64 v70; // rdi
  int v71; // r8d
  int v72; // r8d
  __int64 v73; // r11
  int v74; // r8d
  _DWORD *v75; // r10
  unsigned int v76; // ecx
  int v77; // r8d
  unsigned int v78; // ecx
  unsigned int v79; // r9d
  int v80; // edx
  int v81; // r8d
  int v82; // [rsp+0h] [rbp-80h]
  int v83; // [rsp+0h] [rbp-80h]
  int v84; // [rsp+0h] [rbp-80h]
  int v85; // [rsp+4h] [rbp-7Ch]
  int v86; // [rsp+4h] [rbp-7Ch]
  int v87; // [rsp+8h] [rbp-78h]
  int v88; // [rsp+Ch] [rbp-74h]
  unsigned int v89; // [rsp+10h] [rbp-70h]
  int v90; // [rsp+18h] [rbp-68h]
  _DWORD v92[4]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v93[48]; // [rsp+40h] [rbp-40h] BYREF

  v2 = a2 - (_QWORD)v93;
  v3 = v93;
  v4 = 2LL;
  do
  {
    v5 = *(_QWORD *)&v3[v2];
    v3 += 32;
    *((_QWORD *)v3 - 6) = __ROR8__(_byteswap_uint64(v5), 32);
    *((_QWORD *)v3 - 5) = __ROR8__(_byteswap_uint64(*(_QWORD *)&v3[v2 - 24]), 32);
    *((_QWORD *)v3 - 4) = __ROR8__(_byteswap_uint64(*(_QWORD *)&v3[v2 - 16]), 32);
    *((_QWORD *)v3 - 3) = __ROR8__(_byteswap_uint64(*(_QWORD *)&v3[v2 - 8]), 32);
    --v4;
  }
  while ( v4 );
  v6 = a1[1];
  v7 = *a1;
  v8 = a1[2];
  v9 = 0LL;
  v10 = a1[3];
  v11 = a1[4];
  v12 = a1[6];
  v13 = a1[7];
  v90 = *a1;
  LODWORD(result) = a1[5];
  do
  {
    v15 = v9;
    v16 = (unsigned int)(v9 + 1);
    v17 = v13
        + v92[v15]
        + SHA256Magic[v15]
        + (v11 & result ^ v12 & ~v11)
        + (__ROR4__(v11, 6) ^ __ROR4__(v11, 11) ^ __ROR4__(v11, 25));
    v18 = v17 + v10;
    v82 = v17 + (__ROR4__(v7, 13) ^ __ROR4__(v7, 22) ^ __ROR4__(v7, 2)) + (v7 & v6 ^ v8 & (v7 ^ v6));
    v19 = v16;
    v20 = (unsigned int)(v16 + 1);
    v21 = v12
        + v92[v19]
        + SHA256Magic[v19]
        + (v18 & v11 ^ result & ~v18)
        + (__ROR4__(v18, 6) ^ __ROR4__(v18, 11) ^ __ROR4__(v18, 25));
    v22 = v21 + v8;
    v23 = v20;
    v24 = v21 + (__ROR4__(v82, 13) ^ __ROR4__(v82, 22) ^ __ROR4__(v82, 2)) + (v7 & v6 ^ v82 & (v7 ^ v6));
    v25 = (unsigned int)(v20 + 1);
    v26 = v92[v23]
        + SHA256Magic[v23]
        + (v22 & v18 ^ v11 & ~v22)
        + (__ROR4__(v22, 6) ^ __ROR4__(v22, 11) ^ __ROR4__(v22, 25));
    v27 = v25;
    v28 = result + v26;
    v29 = v28 + v6;
    v30 = (unsigned int)(v25 + 1);
    v31 = v28 + (__ROR4__(v24, 2) ^ __ROR4__(v24, 13) ^ __ROR4__(v24, 22)) + (v7 & v24 ^ v82 & (v7 ^ v24));
    v32 = v92[v27]
        + SHA256Magic[v27]
        + (v29 & v22 ^ v18 & ~v29)
        + (__ROR4__(v29, 6) ^ __ROR4__(v29, 11) ^ __ROR4__(v29, 25));
    v33 = v30;
    v34 = v11 + v32;
    v35 = v34 + v7;
    v36 = v34 + (__ROR4__(v31, 2) ^ __ROR4__(v31, 13) ^ __ROR4__(v31, 22)) + (v31 & v24 ^ v82 & (v31 ^ v24));
    v37 = (unsigned int)(v30 + 1);
    v38 = v92[v33]
        + SHA256Magic[v33]
        + (v35 & v29 ^ v22 & ~v35)
        + (__ROR4__(v35, 6) ^ __ROR4__(v35, 11) ^ __ROR4__(v35, 25));
    v39 = v37;
    v40 = v18 + v38;
    v13 = v40 + v82;
    v83 = v13;
    v41 = (unsigned int)(v37 + 1);
    v10 = v40 + (__ROR4__(v36, 2) ^ __ROR4__(v36, 13) ^ __ROR4__(v36, 22)) + (v36 & v31 ^ v24 & (v36 ^ v31));
    v42 = v22
        + v92[v39]
        + SHA256Magic[v39]
        + (v35 & v13 ^ v29 & ~v13)
        + (__ROR4__(v13, 6) ^ __ROR4__(v13, 11) ^ __ROR4__(v13, 25));
    v12 = v42 + v24;
    v8 = v42 + (__ROR4__(v10, 2) ^ __ROR4__(v10, 13) ^ __ROR4__(v10, 22)) + (v10 & v36 ^ v31 & (v10 ^ v36));
    v43 = v92[v41]
        + SHA256Magic[v41]
        + (v12 & v13 ^ v35 & ~v12)
        + (__ROR4__(v12, 6) ^ __ROR4__(v12, 11) ^ __ROR4__(v12, 25));
    v44 = (unsigned int)(v41 + 1);
    v45 = v29 + v43;
    result = (unsigned int)(v45 + v31);
    v46 = v44;
    v9 = (unsigned int)(v44 + 1);
    v6 = v45 + (__ROR4__(v8, 2) ^ __ROR4__(v8, 13) ^ __ROR4__(v8, 22)) + (v8 & v10 ^ v36 & (v8 ^ v10));
    v47 = v35
        + v92[v46]
        + SHA256Magic[v46]
        + (result & v12 ^ v13 & ~(_DWORD)result)
        + (__ROR4__(result, 6) ^ __ROR4__(result, 11) ^ __ROR4__(result, 25));
    v11 = v47 + v36;
    v7 = v47 + (__ROR4__(v6, 2) ^ __ROR4__(v6, 13) ^ __ROR4__(v6, 22)) + (v6 & v8 ^ v10 & (v6 ^ v8));
  }
  while ( (unsigned int)v9 < 0x10 );
  v89 = v9;
  v85 = v12;
  v87 = v6;
  v88 = v7;
  if ( (unsigned int)v9 < 0x40 )
  {
    do
    {
      v48 = v9 + 1;
      v49 = &v92[v89 & 0xF];
      *v49 += v92[((_BYTE)v89 - 7) & 0xF]
            + ((v92[v48 & 0xF] >> 3) ^ __ROR4__(v92[v48 & 0xF], 7) ^ __ROR4__(v92[v48 & 0xF], 18))
            + ((v92[((_BYTE)v89 - 2) & 0xF] >> 10) ^ __ROR4__(v92[((_BYTE)v89 - 2) & 0xF], 17) ^ __ROR4__(
                                                                                                   v92[((_BYTE)v89 - 2) & 0xF],
                                                                                                   19));
      v50 = v83
          + *v49
          + SHA256Magic[v89]
          + (v11 & result ^ v12 & ~v11)
          + (__ROR4__(v11, 6) ^ __ROR4__(v11, 11) ^ __ROR4__(v11, 25));
      v51 = v50 + v10;
      v52 = ((_BYTE)v48 + 1) & 0xF;
      v84 = v50 + (__ROR4__(v7, 13) ^ __ROR4__(v7, 22) ^ __ROR4__(v7, 2)) + (v7 & v87 ^ v8 & (v7 ^ v87));
      v53 = v92[((_BYTE)v48 - 2) & 0xF];
      v54 = v92[v48 & 0xF]
          + v92[((_BYTE)v48 - 7) & 0xF]
          + ((v53 >> 10) ^ __ROR4__(v53, 17) ^ __ROR4__(v53, 19))
          + (__ROR4__(v92[v52], 7) ^ __ROR4__(v92[v52], 18) ^ (v92[v52] >> 3));
      v92[v48 & 0xF] = v54;
      v55 = v48 + 2;
      v56 = v85
          + v54
          + SHA256Magic[v48]
          + (v51 & v11 ^ result & ~v51)
          + (__ROR4__(v51, 6) ^ __ROR4__(v51, 11) ^ __ROR4__(v51, 25));
      v57 = v56 + v8;
      v86 = v56 + (__ROR4__(v84, 13) ^ __ROR4__(v84, 22) ^ __ROR4__(v84, 2)) + (v7 & v87 ^ v84 & (v7 ^ v87));
      v58 = v92[((_BYTE)v48 - 1) & 0xF];
      v59 = v92[((_BYTE)v48 + 2) & 0xF];
      v92[v52] += v92[((_BYTE)v48 - 6) & 0xF]
                + ((v59 >> 3) ^ __ROR4__(v59, 7) ^ __ROR4__(v59, 18))
                + ((v58 >> 10) ^ __ROR4__(v58, 17) ^ __ROR4__(v58, 19));
      v60 = result
          + v92[v52]
          + SHA256Magic[v48 + 1]
          + (v57 & v51 ^ v11 & ~v57)
          + (__ROR4__(v57, 6) ^ __ROR4__(v57, 11) ^ __ROR4__(v57, 25));
      v61 = v60 + v87;
      v62 = (unsigned int)(v55 + 1);
      v63 = v60 + (__ROR4__(v86, 2) ^ __ROR4__(v86, 13) ^ __ROR4__(v86, 22)) + (v88 & v86 ^ v84 & (v88 ^ v86));
      v92[v55 & 0xF] += v92[((_BYTE)v55 - 7) & 0xF]
                      + ((v92[((_BYTE)v55 + 1) & 0xF] >> 3) ^ __ROR4__(v92[((_BYTE)v55 + 1) & 0xF], 7) ^ __ROR4__(v92[((_BYTE)v55 + 1) & 0xF], 18))
                      + ((v92[((_BYTE)v55 - 2) & 0xF] >> 10) ^ __ROR4__(v92[((_BYTE)v55 - 2) & 0xF], 17) ^ __ROR4__(v92[((_BYTE)v55 - 2) & 0xF], 19));
      v64 = v92[v55 & 0xF]
          + SHA256Magic[v55]
          + (v61 & v57 ^ v51 & ~v61)
          + (__ROR4__(v61, 6) ^ __ROR4__(v60 + v87, 11) ^ __ROR4__(v60 + v87, 25));
      v65 = (unsigned int)(v55 + 2);
      v66 = v11 + v64;
      v67 = v66 + v88;
      v68 = v66 + (__ROR4__(v63, 2) ^ __ROR4__(v63, 13) ^ __ROR4__(v63, 22)) + (v63 & v86 ^ v84 & (v63 ^ v86));
      v92[v62 & 0xF] += v92[((_BYTE)v62 - 7) & 0xF]
                      + ((v92[v65 & 0xF] >> 3) ^ __ROR4__(v92[v65 & 0xF], 7) ^ __ROR4__(v92[v65 & 0xF], 18))
                      + ((v92[((_BYTE)v62 - 2) & 0xF] >> 10) ^ __ROR4__(v92[((_BYTE)v62 - 2) & 0xF], 17) ^ __ROR4__(v92[((_BYTE)v62 - 2) & 0xF], 19));
      v69 = v51
          + v92[v62 & 0xF]
          + SHA256Magic[v62]
          + (v67 & v61 ^ v57 & ~v67)
          + (__ROR4__(v67, 6) ^ __ROR4__(v66 + v88, 11) ^ __ROR4__(v66 + v88, 25));
      v83 = v69 + v84;
      v70 = (unsigned int)(v65 + 1);
      v10 = v69 + (__ROR4__(v68, 2) ^ __ROR4__(v68, 13) ^ __ROR4__(v68, 22)) + (v68 & v63 ^ v86 & (v68 ^ v63));
      v92[v65 & 0xF] += v92[((_BYTE)v65 - 7) & 0xF]
                      + ((v92[((_BYTE)v65 + 1) & 0xF] >> 3) ^ __ROR4__(v92[((_BYTE)v65 + 1) & 0xF], 7) ^ __ROR4__(v92[((_BYTE)v65 + 1) & 0xF], 18))
                      + ((v92[((_BYTE)v65 - 2) & 0xF] >> 10) ^ __ROR4__(v92[((_BYTE)v65 - 2) & 0xF], 17) ^ __ROR4__(v92[((_BYTE)v65 - 2) & 0xF], 19));
      v71 = v92[v65 & 0xF]
          + SHA256Magic[v65]
          + (v67 & v83 ^ v61 & ~v83)
          + (__ROR4__(v83, 6) ^ __ROR4__(v83, 11) ^ __ROR4__(v83, 25));
      LODWORD(v65) = v65 + 2;
      v72 = v57 + v71;
      v85 = v72 + v86;
      v8 = v72 + (__ROR4__(v10, 2) ^ __ROR4__(v10, 13) ^ __ROR4__(v10, 22)) + (v10 & v68 ^ v63 & (v10 ^ v68));
      v73 = (unsigned int)v65;
      v92[v70 & 0xF] += v92[((_BYTE)v70 - 7) & 0xF]
                      + ((v92[v65 & 0xF] >> 3) ^ __ROR4__(v92[v65 & 0xF], 7) ^ __ROR4__(v92[v65 & 0xF], 18))
                      + ((v92[((_BYTE)v70 - 2) & 0xF] >> 10) ^ __ROR4__(v92[((_BYTE)v70 - 2) & 0xF], 17) ^ __ROR4__(v92[((_BYTE)v70 - 2) & 0xF], 19));
      v74 = v61
          + v92[v70 & 0xF]
          + SHA256Magic[v70]
          + (v85 & v83 ^ v67 & ~v85)
          + (__ROR4__(v85, 6) ^ __ROR4__(v85, 11) ^ __ROR4__(v85, 25));
      LODWORD(v9) = v65 + 1;
      result = (unsigned int)(v74 + v63);
      v89 = v65 + 1;
      v6 = v74 + (__ROR4__(v8, 2) ^ __ROR4__(v8, 13) ^ __ROR4__(v8, 22)) + (v8 & v10 ^ v68 & (v8 ^ v10));
      v87 = v6;
      v75 = &v92[v65 & 0xF];
      v76 = v92[((_BYTE)v65 - 2) & 0xF];
      v77 = (v76 >> 10) ^ __ROR4__(v76, 17) ^ __ROR4__(v76, 19);
      v78 = v92[((_BYTE)v65 + 1) & 0xF];
      v79 = v78 >> 3;
      v80 = __ROR4__(v78, 7) ^ __ROR4__(v78, 18);
      LOBYTE(v78) = v65 - 7;
      v12 = v85;
      *v75 += v92[v78 & 0xF] + (v79 ^ v80) + v77;
      v81 = v67
          + *v75
          + SHA256Magic[v73]
          + (result & v85 ^ v83 & ~(_DWORD)result)
          + (__ROR4__(result, 6) ^ __ROR4__(result, 11) ^ __ROR4__(result, 25));
      v11 = v81 + v68;
      v7 = v81 + (__ROR4__(v6, 2) ^ __ROR4__(v6, 13) ^ __ROR4__(v6, 22)) + (v6 & v8 ^ v10 & (v6 ^ v8));
      v88 = v7;
    }
    while ( (unsigned int)v9 < 0x40 );
    v13 = v83;
  }
  a1[1] += v6;
  a1[2] += v8;
  a1[3] += v10;
  a1[4] += v11;
  a1[5] += result;
  a1[6] += v12;
  a1[7] += v13;
  *a1 = v7 + v90;
  return result;
}
