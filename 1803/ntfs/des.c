/*
 * XREFs of des @ 0x1C005997C
 * Callers:
 *     EfsDesDec @ 0x1C0056B20 (EfsDesDec.c)
 *     EfsDesEnc @ 0x1C0056BB0 (EfsDesEnc.c)
 *     desx @ 0x1C0058978 (desx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall des(_DWORD *a1, _DWORD *a2, __int64 a3, int a4)
{
  int v4; // r11d
  __int64 v5; // rsi
  unsigned int v6; // eax
  int v7; // r11d
  int v8; // r10d
  unsigned int v9; // ebx
  int v10; // r11d
  int v11; // ebx
  int v12; // eax
  int v13; // ebx
  int v14; // r11d
  int v15; // eax
  int v16; // ebx
  int v17; // eax
  unsigned int v18; // r10d
  int v19; // ebx
  unsigned int v20; // r10d
  unsigned int v21; // ebx
  int *v22; // r15
  unsigned int v23; // r9d
  unsigned __int64 v24; // r8
  int v25; // edx
  int v26; // r9d
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // r8
  unsigned int v29; // r9d
  int *v30; // r15
  unsigned int v31; // r9d
  unsigned __int64 v32; // r8
  int v33; // edx
  int v34; // r9d
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // r8
  unsigned int v37; // r9d
  int v38; // r10d
  unsigned int v39; // r8d
  int v40; // r10d
  int v41; // r8d
  int v42; // eax
  int v43; // r10d
  int v44; // r8d
  int v45; // edx
  int v46; // r8d
  int v47; // edx
  unsigned int v48; // eax
  int v49; // r8d
  int v50; // edx
  __int64 result; // rax

  v4 = __ROL4__(*a2, 4);
  v5 = 8LL;
  v6 = (v4 ^ a2[1]) & 0xF0F0F0F0;
  v7 = v6 ^ v4;
  v8 = __ROL4__(v6 ^ a2[1], 20);
  v9 = (v8 ^ v7) & 0xFFF0000F;
  v10 = v9 ^ v7;
  v11 = __ROL4__(v8 ^ v9, 14);
  v12 = (v10 ^ v11) & 0x33333333;
  v13 = v12 ^ v11;
  v14 = __ROL4__(v12 ^ v10, 22);
  v15 = (v13 ^ v14) & 0x3FC03FC;
  v16 = v15 ^ v13;
  v17 = __ROL4__(v14 ^ v15, 9);
  v18 = (v17 ^ v16) & 0xAAAAAAAA;
  v19 = v18 ^ v16;
  v20 = v17 ^ v18;
  v21 = __ROL4__(v19, 1);
  if ( a4 )
  {
    v30 = (int *)(a3 + 12);
    do
    {
      v31 = __ROR4__(v20 ^ *(v30 - 2), 4);
      v32 = v20 ^ (unsigned __int64)(unsigned int)*(v30 - 3);
      v33 = *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v31 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                          + ((unsigned __int8)v32 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v31 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v31 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v31 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + ((v32 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + ((v32 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v32 >> 24) & 0xFC) + 1536);
      v34 = *v30;
      v21 ^= v33;
      v35 = (unsigned int)*(v30 - 1);
      v30 += 4;
      v36 = v21 ^ v35;
      v37 = __ROR4__(v21 ^ v34, 4);
      v20 ^= *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v37 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                           + ((unsigned __int8)v36 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v37 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v37 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v37 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + ((v36 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + ((v36 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v36 >> 24) & 0xFC) + 1536);
      --v5;
    }
    while ( v5 );
  }
  else
  {
    v22 = (int *)(a3 + 116);
    do
    {
      v23 = __ROR4__(v20 ^ v22[2], 4);
      v24 = v20 ^ (unsigned __int64)(unsigned int)v22[1];
      v25 = *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v23 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                          + ((unsigned __int8)v24 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v23 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v23 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v23 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + ((v24 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + ((v24 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v24 >> 24) & 0xFC) + 1536);
      v26 = *v22;
      v21 ^= v25;
      v27 = (unsigned int)*(v22 - 1);
      v22 -= 4;
      v28 = v21 ^ v27;
      v29 = __ROR4__(v21 ^ v26, 4);
      v20 ^= *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v29 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                           + ((unsigned __int8)v28 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v29 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v29 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v29 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + ((v28 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + ((v28 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v28 >> 24) & 0xFC) + 1536);
      --v5;
    }
    while ( v5 );
  }
  v38 = __ROR4__(v20, 1);
  v39 = (v38 ^ v21) & 0xAAAAAAAA;
  v40 = v39 ^ v38;
  v41 = __ROR4__(v21 ^ v39, 9);
  v42 = (v40 ^ v41) & 0x3FC03FC;
  v43 = v42 ^ v40;
  v44 = __ROR4__(v42 ^ v41, 22);
  v45 = (v44 ^ v43) & 0x33333333;
  v46 = v45 ^ v44;
  v47 = __ROR4__(v43 ^ v45, 14);
  v48 = (v47 ^ v46) & 0xFFF0000F;
  v49 = v48 ^ v46;
  v50 = __ROR4__(v48 ^ v47, 20);
  result = (unsigned int)__ROR4__(v49 ^ (v49 ^ v50) & 0xF0F0F0F0, 4);
  *a1 = result;
  a1[1] = v50 ^ (v49 ^ v50) & 0xF0F0F0F0;
  return result;
}
