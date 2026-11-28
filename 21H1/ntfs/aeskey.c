/*
 * XREFs of aeskey @ 0x1C00645AC
 * Callers:
 *     SetKeyTable @ 0x1C02849D4 (SetKeyTable.c)
 * Callees:
 *     rijndaelKeyEncToDec @ 0x1C0064F50 (rijndaelKeyEncToDec.c)
 *     rijndaelKeySched @ 0x1C006506C (rijndaelKeySched.c)
 */

__int64 __fastcall aeskey(__int64 a1, void *a2, unsigned int a3)
{
  __int128 *v3; // rbx
  __int128 v6; // xmm0
  __int64 v7; // rdx
  __int128 v8; // xmm1
  __int64 v9; // rcx
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm0
  _OWORD *v24; // rbx
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm0
  _OWORD *v35; // rbx
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1

  *(_DWORD *)a1 = a3;
  v3 = (__int128 *)(a1 + 4);
  rijndaelKeySched(a2);
  v6 = *v3;
  v7 = 10LL;
  v8 = v3[1];
  if ( a3 == 10 )
  {
    v9 = a1 + 180;
    *(_OWORD *)(a1 + 180) = v6;
    v10 = v3[2];
    *(_OWORD *)(a1 + 196) = v8;
    v11 = v3[3];
    *(_OWORD *)(a1 + 212) = v10;
    v12 = v3[4];
    *(_OWORD *)(a1 + 228) = v11;
    v13 = v3[5];
    *(_OWORD *)(a1 + 244) = v12;
    v14 = v3[6];
    *(_OWORD *)(a1 + 260) = v13;
    v15 = v3[8];
    *(_OWORD *)(a1 + 276) = v14;
    *(_OWORD *)(a1 + 292) = v3[7];
    v16 = v3[9];
    *(_OWORD *)(a1 + 308) = v15;
    v17 = v3[10];
    *(_OWORD *)(a1 + 324) = v16;
    *(_OWORD *)(a1 + 340) = v17;
  }
  else
  {
    v7 = 12LL;
    if ( a3 == 12 )
    {
      v9 = a1 + 212;
      *(_OWORD *)(a1 + 212) = v6;
      v18 = v3[2];
      *(_OWORD *)(a1 + 228) = v8;
      v19 = v3[3];
      *(_OWORD *)(a1 + 244) = v18;
      v20 = v3[4];
      *(_OWORD *)(a1 + 260) = v19;
      v21 = v3[5];
      *(_OWORD *)(a1 + 276) = v20;
      v22 = v3[6];
      *(_OWORD *)(a1 + 292) = v21;
      *(_OWORD *)(a1 + 308) = v22;
      v23 = v3[7];
      v24 = v3 + 8;
      *(_OWORD *)(a1 + 324) = v23;
      v25 = v24[1];
      *(_OWORD *)(a1 + 340) = *v24;
      v26 = v24[2];
      *(_OWORD *)(a1 + 356) = v25;
      v27 = v24[3];
      *(_OWORD *)(a1 + 372) = v26;
      v28 = v24[4];
      *(_OWORD *)(a1 + 388) = v27;
      *(_OWORD *)(a1 + 404) = v28;
    }
    else
    {
      v9 = a1 + 244;
      v7 = 14LL;
      *(_OWORD *)(a1 + 244) = v6;
      v29 = v3[2];
      *(_OWORD *)(a1 + 260) = v8;
      v30 = v3[3];
      *(_OWORD *)(a1 + 276) = v29;
      v31 = v3[4];
      *(_OWORD *)(a1 + 292) = v30;
      v32 = v3[5];
      *(_OWORD *)(a1 + 308) = v31;
      v33 = v3[6];
      *(_OWORD *)(a1 + 324) = v32;
      *(_OWORD *)(a1 + 340) = v33;
      v34 = v3[7];
      v35 = v3 + 8;
      *(_OWORD *)(a1 + 356) = v34;
      v36 = v35[1];
      *(_OWORD *)(a1 + 372) = *v35;
      v37 = v35[2];
      *(_OWORD *)(a1 + 388) = v36;
      v38 = v35[3];
      *(_OWORD *)(a1 + 404) = v37;
      v39 = v35[4];
      *(_OWORD *)(a1 + 420) = v38;
      v40 = v35[5];
      *(_OWORD *)(a1 + 436) = v39;
      v41 = v35[6];
      *(_OWORD *)(a1 + 452) = v40;
      *(_OWORD *)(a1 + 468) = v41;
      if ( a3 != 14 )
        v7 = a3;
    }
  }
  return rijndaelKeyEncToDec(v9, v7, 128LL);
}
