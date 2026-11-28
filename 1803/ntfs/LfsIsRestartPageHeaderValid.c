/*
 * XREFs of LfsIsRestartPageHeaderValid @ 0x1C0161734
 * Callers:
 *     LfsReadRestart @ 0x1C0154F00 (LfsReadRestart.c)
 * Callees:
 *     <none>
 */

char __fastcall LfsIsRestartPageHeaderValid(__int64 a1, __int64 a2, _BYTE *a3, _BYTE *a4)
{
  unsigned int v7; // r10d
  unsigned int v8; // r9d
  int v9; // ecx
  int v10; // r8d
  int v11; // eax
  int v12; // r8d
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  __int16 v16; // ax
  __int64 v18; // rcx

  *a3 = 0;
  *a4 = 0;
  v7 = *(_DWORD *)(a2 + 16);
  if ( v7 < 0x200 )
    return 0;
  v8 = *(_DWORD *)(a2 + 20);
  if ( v8 < 0x200 )
    return 0;
  v9 = 0;
  v10 = 1;
  do
  {
    v11 = v9 + 1;
    if ( (v10 & v8) == 0 )
      v11 = v9;
    v9 = v11;
    v10 *= 2;
  }
  while ( v10 );
  if ( v11 != 1 )
    return 0;
  v12 = 1;
  v13 = 0;
  do
  {
    v14 = v13 + 1;
    if ( (v12 & v7) == 0 )
      v14 = v13;
    v13 = v14;
    v12 *= 2;
  }
  while ( v12 );
  if ( v14 != 1 || a1 && (_DWORD)a1 != v7 )
    return 0;
  v15 = *(unsigned __int16 *)(a2 + 24);
  if ( ((v15 + 7) & 0xFFFFFFF8) != v15
    || (unsigned __int16)v15 > (unsigned __int16)v7
    || (unsigned __int16)v15 < (unsigned __int16)(*(_WORD *)(a2 + 4) + 2 * ((v7 >> 9) + 1)) )
  {
    return 0;
  }
  v16 = *(_WORD *)(a2 + 28);
  if ( v16 >= 2 )
    goto LABEL_21;
  if ( v16 == 1 )
  {
    if ( *(__int16 *)(a2 + 26) <= 0 )
      return 1;
LABEL_21:
    *a3 = 1;
    v16 = *(_WORD *)(a2 + 28);
  }
  if ( v16 <= 2 )
    return 1;
  v18 = *(unsigned __int16 *)(a2 + 24);
  if ( (unsigned int)(v18 + 16) <= 0x200 && (*(_BYTE *)(v18 + a2 + 14) & 2) != 0 )
  {
    *a4 = 1;
    return 1;
  }
  return 0;
}
