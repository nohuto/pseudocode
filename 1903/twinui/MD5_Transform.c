/*
 * XREFs of MD5_Transform @ 0x18043A994
 * Callers:
 *     MD5Final_DUP @ 0x18043A794 (MD5Final_DUP.c)
 *     MD5Update_DUP @ 0x18043A8A8 (MD5Update_DUP.c)
 * Callees:
 *     <none>
 */

void __fastcall MD5_Transform(unsigned int *buf, unsigned int *in)
{
  unsigned int v3; // r9d
  unsigned int v4; // edx
  unsigned int v5; // r8d
  unsigned int v6; // r9d
  unsigned int v7; // r10d
  unsigned int v8; // r11d
  unsigned int v9; // r15d
  unsigned int v10; // r12d
  unsigned int v11; // edx
  unsigned int v12; // r8d
  unsigned int v13; // r9d
  unsigned int v14; // r10d
  int v15; // edx
  int v16; // edi
  int v17; // r9d
  unsigned int v18; // r14d
  unsigned int v19; // r13d
  int v20; // r11d
  unsigned int v21; // ebp
  int v22; // r10d
  int v23; // r9d
  int v24; // r11d
  int v25; // ecx
  unsigned int v26; // edi
  int v27; // ebx
  int v28; // r10d
  int v29; // r9d
  int v30; // r11d
  int v31; // r8d
  int v32; // edx
  int v33; // r10d
  int v34; // r9d
  int v35; // r11d
  int v36; // r8d
  int v37; // edx
  int v38; // r10d
  int v39; // r9d
  int v40; // r11d
  int v41; // ebx
  int v42; // edx
  int v43; // r8d
  int v44; // r9d
  int v45; // r10d
  int v46; // edx
  int v47; // r8d
  int v48; // r9d
  int v49; // r10d
  int v50; // r11d
  int v51; // edx
  int v52; // r8d
  int v53; // r9d
  int v54; // r10d
  int v55; // r11d
  int v56; // r8d
  int v57; // edx
  int v58; // r9d
  int v59; // ecx
  int v60; // r10d
  int v61; // r8d
  int v62; // edx
  int v63; // r9d
  int v64; // ecx
  int v65; // r10d
  int v66; // r8d
  int v67; // edx
  int v68; // r9d
  int v69; // ecx
  int v70; // r10d
  int v71; // r11d
  int v72; // r9d
  int v73; // ebx
  int v74; // r8d
  int v75; // edx
  int v76; // ecx
  unsigned int v77; // [rsp+0h] [rbp-78h]
  unsigned int v78; // [rsp+4h] [rbp-74h]
  unsigned int v79; // [rsp+8h] [rbp-70h]
  unsigned int v80; // [rsp+Ch] [rbp-6Ch]
  unsigned int v81; // [rsp+10h] [rbp-68h]
  unsigned int v82; // [rsp+14h] [rbp-64h]
  unsigned int v83; // [rsp+18h] [rbp-60h]
  int v84; // [rsp+1Ch] [rbp-5Ch]
  unsigned int v85; // [rsp+20h] [rbp-58h]
  unsigned int v86; // [rsp+24h] [rbp-54h]
  unsigned int v87; // [rsp+28h] [rbp-50h]
  int v89; // [rsp+88h] [rbp+10h]
  unsigned int v90; // [rsp+90h] [rbp+18h]
  unsigned int v91; // [rsp+98h] [rbp+20h]

  v3 = buf[3];
  v89 = *in;
  v84 = *buf;
  v87 = v3;
  v86 = buf[2];
  v85 = buf[1];
  v91 = in[1];
  v4 = v85 + __ROL4__(*in + (v85 & v86 | v3 & ~v85) + *buf - 680876936, 7);
  v80 = in[2];
  v5 = v4 + __ROL4__(v91 + (v4 & v85 | v86 & ~v4) + v3 - 389564586, 12);
  v90 = in[3];
  v6 = v5 + __ROR4__(v80 + (v4 & v5 | v85 & ~v5) + v86 + 606105819, 15);
  v78 = in[4];
  v7 = v6 + __ROR4__(v90 + (v6 & v5 | v4 & ~v6) + v85 - 1044525330, 10);
  v8 = v7 + __ROL4__(v78 + (v7 & v6 | v5 & ~v7) + v4 - 176418897, 7);
  v83 = in[5];
  v9 = in[7];
  v10 = in[10];
  v77 = in[6];
  v11 = v8 + __ROL4__(v83 + (v8 & v7 | v6 & ~v8) + v5 + 1200080426, 12);
  v12 = v11 + __ROR4__(v77 + (v8 & v11 | v7 & ~v11) + v6 - 1473231341, 15);
  v82 = in[8];
  v13 = v12 + __ROR4__(v9 + (v12 & v11 | v8 & ~v12) + v7 - 45705983, 10);
  v14 = v13 + __ROL4__(v82 + (v13 & v12 | v11 & ~v13) + v8 + 1770035416, 7);
  v81 = in[9];
  v79 = in[11];
  v15 = v14 + __ROL4__(v81 + (v14 & v13 | v12 & ~v14) - 1958414417 + v11, 12);
  v16 = v15 + __ROR4__(v10 + (v14 & v15 | v13 & ~v15) + v12 - 42063, 15);
  v17 = __ROR4__(v79 - 1990404162 + (v16 & v15 | v14 & ~v16) + v13, 10);
  v18 = in[12];
  v19 = in[13];
  v20 = v14 + 1804603682;
  v21 = in[14];
  v22 = v16 - 1502002290;
  v23 = v16 + v17;
  v24 = v23 + __ROL4__(v18 + (v23 & v16 | v15 & ~v23) + v20, 7);
  v25 = v16 & ~v24;
  v26 = in[15];
  v27 = v24 + __ROL4__(v19 + (v24 & v23 | v25) + v15 - 40341101, 12);
  v28 = v27 + __ROR4__(v21 + (v24 & v27 | v23 & ~v27) + v22, 15);
  v29 = v28 + __ROR4__(v26 + (v28 & v27 | v24 & ~v28) + 1236535329 + v23, 10);
  v30 = v29 + __ROL4__(v91 + (v29 & v27 | v28 & ~v27) - 165796510 + v24, 5);
  v31 = v30 + __ROL4__(v27 + v77 + (v29 & ~v28 | v30 & v28) - 1069501632, 9);
  v32 = v31 + __ROL4__(v79 + (v29 & v31 | v30 & ~v29) + v28 + 643717713, 14);
  v33 = v32 + __ROR4__(v89 + (v30 & v32 | v31 & ~v30) + v29 - 373897302, 12);
  v34 = v33 + __ROL4__(v83 + (v33 & v31 | v32 & ~v31) + v30 - 701558691, 5);
  v35 = v34 + __ROL4__(v10 + (v34 & v32 | v33 & ~v32) + v31 + 38016083, 9);
  v36 = v35 + __ROL4__(v26 + (v33 & v35 | v34 & ~v33) + v32 - 660478335, 14);
  v37 = v36 + __ROR4__(v78 + (v34 & v36 | v35 & ~v34) + v33 - 405537848, 12);
  v38 = v37 + __ROL4__(v81 + (v37 & v35 | v36 & ~v35) + v34 + 568446438, 5);
  v39 = v38 + __ROL4__(v21 + (v38 & v36 | v37 & ~v36) + v35 - 1019803690, 9);
  v40 = v39 + __ROL4__(v36 + v90 + (v37 & v39 | v38 & ~v37) - 187363961, 14);
  v41 = v40 + __ROR4__(v82 + (v38 & v40 | v39 & ~v38) + v37 + 1163531501, 12);
  v42 = v41 + __ROL4__(v19 + (v41 & v39 | v40 & ~v39) + v38 - 1444681467, 5);
  v43 = v42 + __ROL4__(v80 + (v42 & v40 | v41 & ~v40) + v39 - 51403784, 9);
  v44 = v43 + __ROL4__(v9 + (v41 & v43 | v42 & ~v41) + v40 + 1735328473, 14);
  v45 = v44 + __ROR4__(v41 + v18 + (v42 & v44 | v43 & ~v42) - 1926607734, 12);
  v46 = v45 + __ROL4__(v83 + (v45 ^ v44 ^ v43) - 378558 + v42, 4);
  v47 = v46 + __ROL4__(v82 + (v46 ^ v45 ^ v44) - 2022574463 + v43, 11);
  v48 = v47 + __ROL4__(v79 + (v46 ^ v45 ^ v47) + 1839030562 + v44, 16);
  v49 = v48 + __ROR4__(v21 + (v46 ^ v48 ^ v47) - 35309556 + v45, 9);
  v50 = v49 + __ROL4__(v91 + (v49 ^ v48 ^ v47) + v46 - 1530992060, 4);
  v51 = v50 + __ROL4__(v78 + (v50 ^ v49 ^ v48) + v47 + 1272893353, 11);
  v52 = v51 + __ROL4__(v9 + (v50 ^ v49 ^ v51) + v48 - 155497632, 16);
  v53 = v52 + __ROR4__(v10 + (v50 ^ v52 ^ v51) + v49 - 1094730640, 9);
  v54 = v53 + __ROL4__(v19 + (v53 ^ v52 ^ v51) + v50 + 681279174, 4);
  v55 = v54 + __ROL4__(v89 + (v54 ^ v53 ^ v52) + v51 - 358537222, 11);
  v56 = v55 + __ROL4__(v90 + (v54 ^ v53 ^ v55) - 722521979 + v52, 16);
  v57 = v56 + __ROR4__(v77 + (v54 ^ v56 ^ v55) + v53 + 76029189, 9);
  v58 = v57 + __ROL4__(v81 + (v57 ^ v56 ^ v55) + v54 - 640364487, 4);
  v59 = v58 + __ROL4__(v55 + v18 + (v58 ^ v57 ^ v56) - 421815835, 11);
  v60 = v59 + __ROL4__(v26 + (v58 ^ v57 ^ v59) + v56 + 530742520, 16);
  v61 = v60 + __ROR4__(v80 + (v58 ^ v60 ^ v59) + v57 - 995338651, 9);
  v62 = v61 + __ROL4__(v89 + (v60 ^ (v61 | ~v59)) + v58 - 198630844, 6);
  v63 = v62 + __ROL4__(v9 + (v61 ^ (v62 | ~v60)) + v59 + 1126891415, 10);
  v64 = v63 + __ROL4__(v21 + (v62 ^ (v63 | ~v61)) + v60 - 1416354905, 15);
  v65 = v64 + __ROR4__(v83 + (v63 ^ (v64 | ~v62)) + v61 - 57434055, 11);
  v66 = v65 + __ROL4__(v18 + (v64 ^ (v65 | ~v63)) + v62 + 1700485571, 6);
  v67 = v66 + __ROL4__(v90 + (v65 ^ (v66 | ~v64)) + v63 - 1894986606, 10);
  v68 = v67 + __ROL4__(v10 + (v66 ^ (v67 | ~v65)) + v64 - 1051523, 15);
  v69 = v68 + __ROR4__(v91 + (v67 ^ (v68 | ~v66)) + v65 - 2054922799, 11);
  v70 = v69 + __ROL4__(v82 + (v68 ^ (v69 | ~v67)) + v66 + 1873313359, 6);
  v71 = v70 + __ROL4__(v26 + (v69 ^ (v70 | ~v68)) + v67 - 30611744, 10);
  v72 = v71 + __ROL4__(v77 + (v70 ^ (v71 | ~v69)) - 1560198380 + v68, 15);
  v73 = v72 + __ROR4__(v19 + (v71 ^ (v72 | ~v70)) + v69 + 1309151649, 11);
  v74 = v73 + __ROL4__(v70 + v78 + (v72 ^ (v73 | ~v71)) - 145523070, 6);
  v75 = v74 + __ROL4__(v71 + v79 + (v73 ^ (v74 | ~v72)) - 1120210379, 10);
  v76 = v75 + __ROL4__(v80 + (v74 ^ (v75 | ~v73)) + v72 + 718787259, 15);
  *buf = v74 + v84;
  buf[1] = v76 + v85 + __ROR4__(v81 + (v75 ^ (v76 | ~v74)) + v73 - 343485551, 11);
  buf[2] = v76 + v86;
  buf[3] = v75 + v87;
}
