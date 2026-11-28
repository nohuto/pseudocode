/*
 * XREFs of LedbatRttSampleCallback @ 0x1C01481C8
 * Callers:
 *     LedbatNotifyEvent @ 0x1C0148130 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0147ED4 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatRttSampleCallback(__int64 a1, __int64 a2)
{
  __int16 v2; // r12
  unsigned __int64 v4; // r15
  unsigned int v5; // eax
  __int64 v6; // r8
  unsigned int v7; // r11d
  __int64 v8; // rcx
  int v9; // r10d
  char v10; // bl
  unsigned __int8 v11; // dl
  unsigned __int8 v12; // r8
  unsigned __int8 v13; // r10
  __int16 v14; // di
  unsigned __int8 v15; // cl
  __int16 v16; // dx
  unsigned __int8 v17; // dl
  int v18; // ecx
  __int16 v19; // bx
  __int16 v20; // di
  int v21; // eax
  __int16 v22; // r8
  __int64 v23; // rax
  unsigned __int8 v24; // cl
  __int16 v25; // dx
  __int16 v26; // ax
  __int16 v27; // cx

  v2 = *(_WORD *)(a1 + 4);
  v4 = MEMORY[0xFFFFF78000000008];
  v5 = 0x7FFF;
  v6 = MEMORY[0xFFFFF78000000008] >> 28;
  v7 = *(_DWORD *)(a2 + 8) / 0x3E8u;
  if ( v7 < 0x7FFF )
    v5 = *(_DWORD *)(a2 + 8) / 0x3E8u;
  if ( v5 <= 1 )
  {
    LOWORD(v7) = 1;
  }
  else if ( v7 >= 0x7FFF )
  {
    LOWORD(v7) = 0x7FFF;
  }
  v8 = *(_QWORD *)(a1 + 32);
  if ( v8 != v6 )
  {
    v9 = 8;
    v10 = 0;
    if ( (unsigned int)(v6 - v8) < 8 )
      v9 = v6 - v8;
    for ( ; v9; --v9 )
    {
      v11 = *(_BYTE *)(a1 + 7) ^ (*(_BYTE *)(a1 + 7) ^ (*(_BYTE *)(a1 + 7) + 1)) & 7;
      *(_BYTE *)(a1 + 7) = v11;
      if ( ((v11 ^ (v11 >> 3)) & 7) == 0 )
        v10 = 1;
      *(_WORD *)(a1 + 2LL * (v11 & 7) + 40) = 0x7FFF;
    }
    *(_QWORD *)(a1 + 32) = v6;
    if ( v10 )
    {
      v12 = *(_BYTE *)(a1 + 7) & 7;
      v13 = (v12 - 1) & 7;
      v14 = *(_WORD *)(a1 + 2LL * v12 + 40);
      if ( v13 != v12 )
      {
        do
        {
          v15 = v13;
          v16 = *(_WORD *)(a1 + 2LL * v13 + 40);
          if ( v16 >= v14 )
            v15 = v12;
          v13 = (v13 - 1) & 7;
          v12 = v15;
          if ( v16 >= v14 )
            v16 = v14;
          v14 = v16;
        }
        while ( v13 != v15 );
      }
      *(_BYTE *)(a1 + 7) ^= (*(_BYTE *)(a1 + 7) ^ (8 * v12)) & 0x38;
    }
  }
  *(_WORD *)(a1 + 2 * ((unsigned __int64)*(unsigned __int8 *)(a1 + 7) >> 6) + 8) = v7;
  v17 = *(_BYTE *)(a1 + 7) + 64;
  *(_BYTE *)(a1 + 7) = v17;
  v18 = *(__int16 *)(a1 + 8);
  v19 = *(_WORD *)(a1 + 12);
  v20 = *(_WORD *)(a1 + 14);
  v21 = v19;
  if ( *(_WORD *)(a1 + 8) >= *(_WORD *)(a1 + 10) )
    v18 = *(__int16 *)(a1 + 10);
  v22 = *(_WORD *)(a1 + 8);
  if ( v19 >= v20 )
    v21 = *(__int16 *)(a1 + 14);
  if ( v18 >= v21 )
  {
    v22 = *(_WORD *)(a1 + 14);
    if ( v19 < v20 )
      v22 = *(_WORD *)(a1 + 12);
  }
  else if ( *(_WORD *)(a1 + 8) >= *(_WORD *)(a1 + 10) )
  {
    v22 = *(_WORD *)(a1 + 10);
  }
  v23 = v17 & 7;
  *(_WORD *)(a1 + 2) = v22;
  if ( v22 < *(__int16 *)(a1 + 2 * v23 + 40) )
  {
    *(_WORD *)(a1 + 2 * v23 + 40) = v22;
    v24 = *(_BYTE *)(a1 + 7);
    v17 = v24;
    if ( (v24 & 7) != ((v24 >> 3) & 7)
      && *(_WORD *)(a1 + 2) <= *(_WORD *)(a1 + 2 * (((unsigned __int64)v24 >> 3) & 7) + 40) )
    {
      v17 = v24 & 0xC7 | (8 * (v24 & 7));
      *(_BYTE *)(a1 + 7) = v17;
    }
  }
  v25 = *(_WORD *)(a1 + 2 * (((unsigned __int64)v17 >> 3) & 7) + 40);
  v26 = *(_WORD *)(a1 + 2);
  *(_WORD *)(a1 + 4) = v25;
  v27 = v26 - v25;
  if ( v26 <= v25 )
    v27 = 0;
  *(_WORD *)a1 = *(_WORD *)(a1 + 20) - v27;
  if ( v2 != v25 )
    LedbatEtwEvent((__int16 *)a1, 4, v4 / 0x2710);
  return 0LL;
}
