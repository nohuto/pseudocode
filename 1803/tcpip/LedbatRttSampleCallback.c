/*
 * XREFs of LedbatRttSampleCallback @ 0x1C00011C8
 * Callers:
 *     LedbatNotifyEvent @ 0x1C0001160 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C00015A4 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatRttSampleCallback(__int64 a1, __int64 a2)
{
  __int16 v2; // r12
  unsigned __int64 v4; // r15
  unsigned int v5; // eax
  __int64 v6; // r8
  unsigned int v7; // r11d
  __int64 v8; // rcx
  unsigned __int8 v9; // dl
  int v10; // ecx
  __int16 v11; // bx
  __int16 v12; // di
  int v13; // eax
  __int16 v14; // r8
  __int64 v15; // rax
  __int16 v16; // dx
  __int16 v17; // ax
  __int16 v18; // cx
  unsigned __int8 v20; // cl
  int v21; // r10d
  char v22; // bl
  unsigned __int8 v23; // dl
  unsigned __int8 v24; // r8
  unsigned __int8 v25; // r10
  __int16 v26; // di
  unsigned __int8 v27; // cl
  __int16 v28; // dx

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
    v21 = 8;
    v22 = 0;
    if ( (unsigned int)(v6 - v8) < 8 )
      v21 = v6 - v8;
    for ( ; v21; --v21 )
    {
      v23 = *(_BYTE *)(a1 + 7) ^ (*(_BYTE *)(a1 + 7) ^ (*(_BYTE *)(a1 + 7) + 1)) & 7;
      *(_BYTE *)(a1 + 7) = v23;
      if ( ((v23 ^ (v23 >> 3)) & 7) == 0 )
        v22 = 1;
      *(_WORD *)(a1 + 2LL * (v23 & 7) + 40) = 0x7FFF;
    }
    *(_QWORD *)(a1 + 32) = v6;
    if ( v22 )
    {
      v24 = *(_BYTE *)(a1 + 7) & 7;
      v25 = (v24 - 1) & 7;
      v26 = *(_WORD *)(a1 + 2LL * v24 + 40);
      if ( v25 != v24 )
      {
        do
        {
          v27 = v25;
          v28 = *(_WORD *)(a1 + 2LL * v25 + 40);
          if ( v28 >= v26 )
            v27 = v24;
          v25 = (v25 - 1) & 7;
          v24 = v27;
          if ( v28 >= v26 )
            v28 = v26;
          v26 = v28;
        }
        while ( v25 != v27 );
      }
      *(_BYTE *)(a1 + 7) ^= (*(_BYTE *)(a1 + 7) ^ (8 * v24)) & 0x38;
    }
  }
  *(_WORD *)(a1 + 2 * ((unsigned __int64)*(unsigned __int8 *)(a1 + 7) >> 6) + 8) = v7;
  v9 = *(_BYTE *)(a1 + 7) + 64;
  *(_BYTE *)(a1 + 7) = v9;
  v10 = *(__int16 *)(a1 + 8);
  v11 = *(_WORD *)(a1 + 12);
  v12 = *(_WORD *)(a1 + 14);
  v13 = v11;
  if ( *(_WORD *)(a1 + 8) >= *(_WORD *)(a1 + 10) )
    v10 = *(__int16 *)(a1 + 10);
  v14 = *(_WORD *)(a1 + 8);
  if ( v11 >= v12 )
    v13 = *(__int16 *)(a1 + 14);
  if ( v10 < v13 )
  {
    if ( *(_WORD *)(a1 + 8) >= *(_WORD *)(a1 + 10) )
      v14 = *(_WORD *)(a1 + 10);
  }
  else
  {
    v14 = *(_WORD *)(a1 + 14);
    if ( v11 < v12 )
      v14 = *(_WORD *)(a1 + 12);
  }
  v15 = v9 & 7;
  *(_WORD *)(a1 + 2) = v14;
  if ( v14 < *(__int16 *)(a1 + 2 * v15 + 40) )
  {
    *(_WORD *)(a1 + 2 * v15 + 40) = v14;
    v20 = *(_BYTE *)(a1 + 7);
    v9 = v20;
    if ( (v20 & 7) != ((v20 >> 3) & 7) )
    {
      v9 = *(_BYTE *)(a1 + 7);
      if ( *(_WORD *)(a1 + 2) <= *(_WORD *)(a1 + 2 * (((unsigned __int64)v20 >> 3) & 7) + 40) )
      {
        v9 = v20 & 0xC7 | (8 * (v20 & 7));
        *(_BYTE *)(a1 + 7) = v9;
      }
    }
  }
  v16 = *(_WORD *)(a1 + 2 * (((unsigned __int64)v9 >> 3) & 7) + 40);
  v17 = *(_WORD *)(a1 + 2);
  *(_WORD *)(a1 + 4) = v16;
  v18 = v17 - v16;
  if ( v17 <= v16 )
    v18 = 0;
  *(_WORD *)a1 = *(_WORD *)(a1 + 20) - v18;
  if ( v2 != v16 )
    LedbatEtwEvent(a1, 4LL, v4 / 0x2710);
  return 0LL;
}
