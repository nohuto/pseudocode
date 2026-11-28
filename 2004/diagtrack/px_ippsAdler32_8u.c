/*
 * XREFs of px_ippsAdler32_8u @ 0x1802411F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall px_ippsAdler32_8u(unsigned __int8 *a1, int a2, unsigned __int16 *a3)
{
  unsigned __int8 *v5; // r9
  unsigned int v6; // edx
  unsigned int v7; // r8d
  int v8; // ecx
  unsigned __int64 v9; // r11
  unsigned int v10; // edx
  unsigned int v11; // r8d
  unsigned int v12; // edx
  unsigned int v13; // r8d
  unsigned int v14; // edx
  unsigned int v15; // r8d
  unsigned int v16; // edx
  unsigned int v17; // r8d
  unsigned int v18; // edx
  unsigned int v19; // r8d
  unsigned int v20; // edx
  unsigned int v21; // r8d
  unsigned int v22; // edx
  unsigned int v23; // r8d
  unsigned int v24; // edx
  unsigned int v25; // r8d
  unsigned int v26; // edx
  int v27; // r8d
  int v28; // edx
  int v29; // r8d
  int v30; // edx
  int v31; // r8d
  int v32; // edx
  int v33; // r8d
  int v34; // edx
  int v35; // r8d
  int v36; // edx
  int v37; // r8d
  int v38; // edx
  int v39; // eax
  int v40; // r8d
  int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // ecx
  unsigned int v44; // eax
  unsigned int v45; // ecx
  unsigned int v46; // eax
  unsigned int v47; // ecx
  unsigned int v48; // eax
  unsigned int v49; // ecx
  unsigned int v50; // eax
  unsigned int v51; // ecx
  unsigned int v52; // eax
  unsigned int v53; // ecx
  unsigned int v54; // eax
  unsigned int v55; // ecx
  unsigned int v56; // eax
  unsigned int v57; // ecx
  unsigned int v58; // eax
  unsigned int v59; // ecx
  unsigned int v60; // eax
  unsigned int v61; // ecx
  unsigned int v62; // eax
  unsigned int v63; // ecx
  unsigned int v64; // eax
  unsigned int v65; // ecx
  unsigned int v66; // eax
  unsigned int v67; // ecx
  unsigned int v68; // eax
  unsigned int v69; // ecx
  unsigned int v70; // eax
  unsigned int v71; // ecx
  unsigned int v72; // eax
  unsigned int v73; // ecx

  v5 = a1;
  if ( a1 )
  {
    v6 = *a3;
    v7 = a3[1];
    while ( a2 > 0 )
    {
      v8 = 5552;
      if ( a2 < 5552 )
        v8 = a2;
      a2 -= v8;
      if ( v8 >= 16 )
      {
        v9 = (unsigned __int64)(unsigned int)v8 >> 4;
        v8 += -16 * ((unsigned int)v8 >> 4);
        do
        {
          v10 = *v5 + v6;
          v11 = v10 + v7;
          v12 = v5[1] + v10;
          v13 = v12 + v11;
          v14 = v5[2] + v12;
          v15 = v14 + v13;
          v16 = v5[3] + v14;
          v17 = v16 + v15;
          v18 = v5[4] + v16;
          v19 = v18 + v17;
          v20 = v5[5] + v18;
          v21 = v20 + v19;
          v22 = v5[6] + v20;
          v23 = v22 + v21;
          v24 = v5[7] + v22;
          v25 = v24 + v23;
          v26 = v5[8] + v24;
          v27 = v26 + v25;
          v28 = v5[9] + v26;
          v29 = v28 + v27;
          v30 = v5[10] + v28;
          v31 = v30 + v29;
          v32 = v5[11] + v30;
          v33 = v32 + v31;
          v34 = v5[12] + v32;
          v35 = v34 + v33;
          v36 = v5[13] + v34;
          v37 = v36 + v35;
          v38 = v5[14] + v36;
          v39 = v5[15];
          v40 = v38 + v37;
          v5 += 16;
          v6 = v39 + v38;
          v7 = v6 + v40;
          --v9;
        }
        while ( v9 );
      }
      for ( ; v8; --v8 )
      {
        v41 = *v5++;
        v6 += v41;
        v7 += v6;
      }
      v42 = v6 + 983040;
      if ( v6 < 0xFFF10000 )
        v42 = v6;
      v43 = v42 - 2146992128;
      if ( v42 < 0x7FF88000 )
        v43 = v42;
      v44 = v43 - 1073496064;
      if ( v43 < 0x3FFC4000 )
        v44 = v43;
      v45 = v44 - 536748032;
      if ( v44 < 0x1FFE2000 )
        v45 = v44;
      v46 = v45 - 268374016;
      if ( v45 < 0xFFF1000 )
        v46 = v45;
      v47 = v46 - 134187008;
      if ( v46 < 0x7FF8800 )
        v47 = v46;
      v48 = v47 - 67093504;
      if ( v47 < 0x3FFC400 )
        v48 = v47;
      v49 = v48 - 33546752;
      if ( v48 < 0x1FFE200 )
        v49 = v48;
      v50 = v49 - 16773376;
      if ( v49 < 0xFFF100 )
        v50 = v49;
      v51 = v50 - 8386688;
      if ( v50 < 0x7FF880 )
        v51 = v50;
      v52 = v51 - 4193344;
      if ( v51 < 0x3FFC40 )
        v52 = v51;
      v53 = v52 - 2096672;
      if ( v52 < 0x1FFE20 )
        v53 = v52;
      v54 = v53 - 1048336;
      if ( v53 < 0xFFF10 )
        v54 = v53;
      v55 = v54 - 524168;
      if ( v54 < 0x7FF88 )
        v55 = v54;
      v56 = v55 - 262084;
      if ( v55 < 0x3FFC4 )
        v56 = v55;
      v57 = v56 - 131042;
      if ( v56 < 0x1FFE2 )
        v57 = v56;
      v58 = v7 + 983040;
      v6 = v57 - 65521;
      if ( v57 < 0xFFF1 )
        v6 = v57;
      if ( v7 < 0xFFF10000 )
        v58 = v7;
      v59 = v58 - 2146992128;
      if ( v58 < 0x7FF88000 )
        v59 = v58;
      v60 = v59 - 1073496064;
      if ( v59 < 0x3FFC4000 )
        v60 = v59;
      v61 = v60 - 536748032;
      if ( v60 < 0x1FFE2000 )
        v61 = v60;
      v62 = v61 - 268374016;
      if ( v61 < 0xFFF1000 )
        v62 = v61;
      v63 = v62 - 134187008;
      if ( v62 < 0x7FF8800 )
        v63 = v62;
      v64 = v63 - 67093504;
      if ( v63 < 0x3FFC400 )
        v64 = v63;
      v65 = v64 - 33546752;
      if ( v64 < 0x1FFE200 )
        v65 = v64;
      v66 = v65 - 16773376;
      if ( v65 < 0xFFF100 )
        v66 = v65;
      v67 = v66 - 8386688;
      if ( v66 < 0x7FF880 )
        v67 = v66;
      v68 = v67 - 4193344;
      if ( v67 < 0x3FFC40 )
        v68 = v67;
      v69 = v68 - 2096672;
      if ( v68 < 0x1FFE20 )
        v69 = v68;
      v70 = v69 - 1048336;
      if ( v69 < 0xFFF10 )
        v70 = v69;
      v71 = v70 - 524168;
      if ( v70 < 0x7FF88 )
        v71 = v70;
      v72 = v71 - 262084;
      if ( v71 < 0x3FFC4 )
        v72 = v71;
      v73 = v72 - 131042;
      if ( v72 < 0x1FFE2 )
        v73 = v72;
      v7 = v73 - 65521;
      if ( v73 < 0xFFF1 )
        v7 = v73;
    }
    *(_DWORD *)a3 = v6 | (v7 << 16);
  }
  else
  {
    *(_DWORD *)a3 = 1;
  }
  return 0LL;
}
