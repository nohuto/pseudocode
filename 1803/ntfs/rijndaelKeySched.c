/*
 * XREFs of rijndaelKeySched @ 0x1C0059744
 * Callers:
 *     aeskey @ 0x1C0058C80 (aeskey.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 */

char __fastcall rijndaelKeySched(void *Src, __int64 a2, int a3)
{
  int v3; // r14d
  __int64 v6; // rax
  int v7; // edi
  int v8; // r11d
  __int64 v9; // r10
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  int v16; // esi
  __int64 v17; // r10
  __int64 v18; // r9
  _BYTE *v19; // r15
  char v20; // cl
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 i; // r8
  int v24; // eax
  int v25; // eax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rax
  _BYTE v30[4]; // [rsp+1Ch] [rbp-34h]
  _BYTE v31[3]; // [rsp+20h] [rbp-30h] BYREF
  char v32; // [rsp+21h] [rbp-2Fh]
  char v33; // [rsp+22h] [rbp-2Eh]
  char v34; // [rsp+23h] [rbp-2Dh]
  unsigned __int8 v35; // [rsp+2Ch] [rbp-24h]
  unsigned __int8 v36; // [rsp+2Dh] [rbp-23h]
  unsigned __int8 v37; // [rsp+2Eh] [rbp-22h]
  unsigned __int8 v38; // [rsp+2Fh] [rbp-21h]
  char v39; // [rsp+30h] [rbp-20h]
  char v40; // [rsp+31h] [rbp-1Fh]
  char v41; // [rsp+32h] [rbp-1Eh]
  char v42; // [rsp+33h] [rbp-1Dh]

  v3 = a3 - 6;
  LOBYTE(v6) = (unsigned __int8)memmove(v31, Src, 4 * (a3 - 6));
  v7 = 0;
  v8 = 0;
  if ( v3 > 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    do
    {
      if ( v7 >= a3 + 1 )
        break;
      while ( v11 < v3 && v10 < 4 )
      {
        v12 = *(_DWORD *)&v31[4 * v11++];
        *(_DWORD *)(a2 + 4 * (v10 + 4 * v9)) = v12;
        ++v8;
        ++v10;
      }
      v13 = v9 + 1;
      if ( v10 != 4 )
        v13 = v9;
      v9 = v13;
      v14 = v7 + 1;
      if ( v10 != 4 )
        v14 = v7;
      v7 = v14;
      v15 = 0;
      if ( v10 != 4 )
        v15 = v8;
      v8 = v15;
      v6 = 0LL;
      if ( v10 != 4 )
        v6 = v10;
      v10 = v6;
    }
    while ( v11 < v3 );
  }
  v16 = a3 + 1;
  v17 = v7;
  if ( v7 < (__int64)(a3 + 1) )
  {
    v18 = v8;
    v19 = &rcon;
    do
    {
      v31[0] ^= S[(unsigned __int8)v30[4 * v3 + 1]];
      v20 = *v19 ^ v31[0];
      v19 += 4;
      v32 ^= S[(unsigned __int8)v30[4 * v3 + 2]];
      v33 ^= S[(unsigned __int8)v30[4 * v3 + 3]];
      v6 = (unsigned __int8)v30[4 * v3];
      v31[0] = v20;
      v21 = 1LL;
      LOBYTE(v6) = S[v6];
      v34 ^= v6;
      if ( v3 == 8 )
      {
        do
        {
          *(_DWORD *)&v31[4 * v21] ^= *(_DWORD *)&v30[4 * v21];
          ++v21;
        }
        while ( v21 < 4 );
        v22 = 5LL;
        v39 ^= S[v35];
        v40 ^= S[v36];
        v41 ^= S[v37];
        LOBYTE(v6) = S[v38];
        v42 ^= v6;
        while ( v22 < v3 )
        {
          LODWORD(v6) = *(_DWORD *)&v30[4 * v22];
          *(_DWORD *)&v31[4 * v22++] ^= v6;
        }
      }
      else if ( v3 > 1LL )
      {
        do
        {
          LODWORD(v6) = *(_DWORD *)&v30[4 * v21];
          *(_DWORD *)&v31[4 * v21++] ^= v6;
        }
        while ( v21 < v3 );
      }
      for ( i = 0LL; i < v3; v17 = v6 )
      {
        if ( v7 >= v16 )
          break;
        while ( i < v3 && v18 < 4 )
        {
          v24 = *(_DWORD *)&v31[4 * i++];
          *(_DWORD *)(a2 + 4 * (v18 + 4 * v17)) = v24;
          ++v8;
          ++v18;
        }
        v25 = v7 + 1;
        v26 = v18;
        if ( v18 != 4 )
          v25 = v7;
        v7 = v25;
        v27 = 0;
        if ( v18 != 4 )
          v27 = v8;
        v8 = v27;
        v28 = 0LL;
        if ( v18 != 4 )
          v28 = v18;
        v18 = v28;
        v6 = v17 + 1;
        if ( v26 != 4 )
          v6 = v17;
      }
    }
    while ( v17 < v16 );
  }
  return v6;
}
