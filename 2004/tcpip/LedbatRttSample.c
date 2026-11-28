/*
 * XREFs of LedbatRttSample @ 0x1C0115E74
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C006AEC0 (TcpDequeueTcbSend.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0115C88 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatRttSample(__int64 a1, unsigned int a2)
{
  __int16 v2; // r12
  unsigned __int64 v3; // r15
  unsigned int v4; // eax
  unsigned int v5; // r11d
  __int64 v6; // r8
  int v8; // r10d
  char v9; // bl
  unsigned __int8 v10; // dl
  unsigned __int8 v11; // r8
  unsigned __int8 v12; // r10
  __int16 v13; // di
  unsigned __int8 v14; // cl
  __int16 v15; // dx
  unsigned __int8 v16; // dl
  int v17; // ecx
  __int16 v18; // bx
  __int16 v19; // di
  int v20; // eax
  __int16 v21; // r8
  __int64 v22; // rax
  unsigned int v23; // ecx
  char v24; // r8
  __int16 v25; // dx
  __int16 v26; // ax
  __int16 v27; // cx

  v2 = *(_WORD *)(a1 + 4);
  v3 = MEMORY[0xFFFFF78000000008];
  v4 = 0x7FFF;
  v5 = a2 / 0x3E8;
  v6 = MEMORY[0xFFFFF78000000008] >> 28;
  if ( a2 / 0x3E8 < 0x7FFF )
    v4 = a2 / 0x3E8;
  if ( v4 <= 1 )
  {
    LOWORD(v5) = 1;
  }
  else if ( v5 >= 0x7FFF )
  {
    LOWORD(v5) = 0x7FFF;
  }
  if ( *(_QWORD *)(a1 + 32) != v6 )
  {
    v8 = 8;
    v9 = 0;
    if ( (unsigned int)(v6 - *(_DWORD *)(a1 + 32)) < 8 )
      v8 = v6 - *(_DWORD *)(a1 + 32);
    for ( ; v8; --v8 )
    {
      v10 = *(_BYTE *)(a1 + 7) ^ (*(_BYTE *)(a1 + 7) ^ (*(_BYTE *)(a1 + 7) + 1)) & 7;
      *(_BYTE *)(a1 + 7) = v10;
      if ( ((v10 ^ (v10 >> 3)) & 7) == 0 )
        v9 = 1;
      *(_WORD *)(a1 + 2LL * (v10 & 7) + 40) = 0x7FFF;
    }
    *(_QWORD *)(a1 + 32) = v6;
    if ( v9 )
    {
      v11 = *(_BYTE *)(a1 + 7) & 7;
      v12 = (v11 - 1) & 7;
      v13 = *(_WORD *)(a1 + 2LL * v11 + 40);
      if ( v12 != v11 )
      {
        do
        {
          v14 = v12;
          v15 = *(_WORD *)(a1 + 2LL * v12 + 40);
          if ( v15 >= v13 )
            v14 = v11;
          v12 = (v12 - 1) & 7;
          v11 = v14;
          if ( v15 >= v13 )
            v15 = v13;
          v13 = v15;
        }
        while ( v12 != v14 );
      }
      *(_BYTE *)(a1 + 7) ^= (*(_BYTE *)(a1 + 7) ^ (8 * v11)) & 0x38;
    }
  }
  *(_WORD *)(a1 + 2 * ((unsigned __int64)*(unsigned __int8 *)(a1 + 7) >> 6) + 8) = v5;
  v16 = *(_BYTE *)(a1 + 7) + 64;
  *(_BYTE *)(a1 + 7) = v16;
  v17 = *(__int16 *)(a1 + 8);
  v18 = *(_WORD *)(a1 + 12);
  v19 = *(_WORD *)(a1 + 14);
  v20 = v18;
  if ( *(_WORD *)(a1 + 8) >= *(_WORD *)(a1 + 10) )
    v17 = *(__int16 *)(a1 + 10);
  v21 = *(_WORD *)(a1 + 8);
  if ( v18 >= v19 )
    v20 = *(__int16 *)(a1 + 14);
  if ( v17 >= v20 )
  {
    v21 = *(_WORD *)(a1 + 14);
    if ( v18 < v19 )
      v21 = *(_WORD *)(a1 + 12);
  }
  else if ( *(_WORD *)(a1 + 8) >= *(_WORD *)(a1 + 10) )
  {
    v21 = *(_WORD *)(a1 + 10);
  }
  v22 = v16 & 7;
  *(_WORD *)(a1 + 2) = v21;
  if ( v21 < *(__int16 *)(a1 + 2 * v22 + 40) )
  {
    *(_WORD *)(a1 + 2 * v22 + 40) = v21;
    v23 = *(unsigned __int8 *)(a1 + 7);
    v24 = *(_BYTE *)(a1 + 7) & 7;
    v16 = *(_BYTE *)(a1 + 7);
    if ( v24 != (((unsigned __int8)v23 >> 3) & 7) && *(_WORD *)(a1 + 2) <= *(_WORD *)(a1 + 2LL * ((v23 >> 3) & 7) + 40) )
    {
      v16 = v23 & 0xC7 | (8 * v24);
      *(_BYTE *)(a1 + 7) = v16;
    }
  }
  v25 = *(_WORD *)(a1 + 2 * (((unsigned __int64)v16 >> 3) & 7) + 40);
  v26 = *(_WORD *)(a1 + 2);
  *(_WORD *)(a1 + 4) = v25;
  v27 = v26 - v25;
  if ( v26 <= v25 )
    v27 = 0;
  *(_WORD *)a1 = *(_WORD *)(a1 + 20) - v27;
  if ( v2 != v25 )
    LedbatEtwEvent((__int16 *)a1, 4, v3 / 0x2710);
  return 0LL;
}
