/*
 * XREFs of sub_1400794F0 @ 0x1400794F0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x14003961A (memset.c)
 *     sub_140079184 @ 0x140079184 (sub_140079184.c)
 */

NTSTATUS __fastcall sub_1400794F0(
        __int64 a1,
        void *a2,
        int a3,
        __int128 *a4,
        __int128 *a5,
        unsigned int a6,
        unsigned int a7,
        __int64 a8,
        unsigned int a9,
        unsigned int a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  _QWORD v32[6]; // [rsp+38h] [rbp-D0h] BYREF
  _OWORD v33[15]; // [rsp+68h] [rbp-A0h] BYREF

  memset(v33, 0, 0xE8uLL);
  memset(v32, 0, 0x28uLL);
  v20 = *a4;
  v21 = a4[1];
  LODWORD(v33[14]) = 2;
  *(_OWORD *)((char *)v33 + 8) = v20;
  LODWORD(v33[0]) = a3;
  v22 = a4[2];
  *(_OWORD *)((char *)&v33[1] + 8) = v21;
  v23 = a4[3];
  *(_OWORD *)((char *)&v33[2] + 8) = v22;
  v24 = a4[4];
  *(_OWORD *)((char *)&v33[3] + 8) = v23;
  v25 = a4[5];
  *(_OWORD *)((char *)&v33[4] + 8) = v24;
  *((_QWORD *)&v33[6] + 1) = *((_QWORD *)a4 + 12);
  v26 = *a5;
  *(_OWORD *)((char *)&v33[5] + 8) = v25;
  v27 = a5[1];
  v33[7] = v26;
  v28 = a5[2];
  v33[8] = v27;
  v29 = a5[3];
  v33[9] = v28;
  v30 = a5[4];
  *(_QWORD *)&v33[12] = __PAIR64__(a7, a6);
  *((_QWORD *)&v33[12] + 1) = a8;
  *(_QWORD *)&v33[13] = __PAIR64__(a10, a9);
  DWORD2(v33[13]) = a11;
  v32[0] = a12;
  v32[1] = a13;
  v32[2] = a14;
  v32[3] = a15;
  v32[4] = a16;
  v33[10] = v29;
  v33[11] = v30;
  return sub_140079184(a1, a2, (__int64)v33, 0, (__int64)v32);
}
